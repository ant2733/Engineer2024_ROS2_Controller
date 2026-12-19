#include "engineer_arm_sim/sim.hpp"
#include "engineer_arm_sim/ROS2_controller_thread.hpp"
//include multi-threading library
#include <thread>


// MuJoCo data structures
mjModel* m = NULL;                  // MuJoCo model
mjData* d = NULL;                   // MuJoCo data
std::mutex sim_mutex;
std::atomic<bool> sim_running(true);
mjvCamera cam;                      // abstract camera
mjvOption opt;                      // visualization options
mjvScene scn;                       // abstract scene
mjrContext con;                     // custom GPU context

// mouse interaction
bool button_left = false;
bool button_middle = false;
bool button_right =  false;
double lastx = 0;
double lasty = 0;


// keyboard callback
void keyboard(GLFWwindow* window, int key, int scancode, int act, int mods)
{
    // backspace: reset simulation
    if( act==GLFW_PRESS && key==GLFW_KEY_BACKSPACE )
    {
        mj_resetData(m, d);
        mj_forward(m, d);
    }
}


// mouse button callback
void mouse_button(GLFWwindow* window, int button, int act, int mods)
{
    // update button state
    button_left =   (glfwGetMouseButton(window, GLFW_MOUSE_BUTTON_LEFT)==GLFW_PRESS);
    button_middle = (glfwGetMouseButton(window, GLFW_MOUSE_BUTTON_MIDDLE)==GLFW_PRESS);
    button_right =  (glfwGetMouseButton(window, GLFW_MOUSE_BUTTON_RIGHT)==GLFW_PRESS);

    // update mouse position
    glfwGetCursorPos(window, &lastx, &lasty);
}


// mouse move callback
void mouse_move(GLFWwindow* window, double xpos, double ypos)
{
    // no buttons down: nothing to do
    if( !button_left && !button_middle && !button_right )
        return;

    // compute mouse displacement, save
    double dx = xpos - lastx;
    double dy = ypos - lasty;
    lastx = xpos;
    lasty = ypos;

    // get current window size
    int width, height;
    glfwGetWindowSize(window, &width, &height);

    // get shift key state
    bool mod_shift = (glfwGetKey(window, GLFW_KEY_LEFT_SHIFT)==GLFW_PRESS ||
                      glfwGetKey(window, GLFW_KEY_RIGHT_SHIFT)==GLFW_PRESS);

    // determine action based on mouse button
    mjtMouse action;
    if( button_right )
        action = mod_shift ? mjMOUSE_MOVE_H : mjMOUSE_MOVE_V;
    else if( button_left )
        action = mod_shift ? mjMOUSE_ROTATE_H : mjMOUSE_ROTATE_V;
    else
        action = mjMOUSE_ZOOM;

    // move camera
    mjv_moveCamera(m, action, dx/height, dy/height, &scn, &cam);
}


// scroll callback
void scroll(GLFWwindow* window, double xoffset, double yoffset)
{
    // emulate vertical mouse motion = 5% of window height
    mjv_moveCamera(m, mjMOUSE_ZOOM, 0, -0.05*yoffset, &scn, &cam);
}

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);

    // Initialize MuJoCo
    // mj_activate("your_license_key_path");
    std::string xml_path = ament_index_cpp::get_package_share_directory("engineer_arm_sim") + "/mjcf/rm_arm.xml";
    const char* xml_path_cstr = xml_path.c_str();
    char error[1000] = "Could not load XML model";
    m = mj_loadXML(xml_path_cstr, NULL, error, sizeof(error));
    if (!m) {
        std::string msg = "Load model error (" + xml_path + "): " + error;
        mju_error(msg.c_str());
    }
    d = mj_makeData(m);
    mjcb_control = pos_control;

    // // Set simulation time step
    // model->opt.timestep = 0.001;
    m->opt.gravity[0] = 0;
    m->opt.gravity[1] = 0;
    m->opt.gravity[2] = 0;

    // init GLFW
    if( !glfwInit() )
        mju_error("Could not initialize GLFW");

    // create window, make OpenGL context current, request v-sync
    GLFWwindow* window = glfwCreateWindow(1200, 900, "RM_Arm MuJoCo Sim", NULL, NULL);
    if (!window) {
        glfwTerminate();
        mju_error("Could not create GLFW window (check DISPLAY / OpenGL)");
    }
    glfwMakeContextCurrent(window);
    glfwSwapInterval(1);

    // initialize visualization data structures
    mjv_defaultCamera(&cam);
    mjv_defaultOption(&opt);
    mjv_defaultScene(&scn);
    mjr_defaultContext(&con);

    cam.type = mjCAMERA_FREE;
    cam.lookat[0] = 0.335;
    cam.lookat[1] = 0.0;
    cam.lookat[2] = 0.203;
    cam.distance = 1.2;
    cam.azimuth = -123.0;
    cam.elevation = -22.0;

    // create scene and context
    mjv_makeScene(m, &scn, 2000);
    mjr_makeContext(m, &con, mjFONTSCALE_150);

    // install GLFW mouse and keyboard callbacks
    glfwSetKeyCallback(window, keyboard);
    glfwSetCursorPosCallback(window, mouse_move);
    glfwSetMouseButtonCallback(window, mouse_button);
    glfwSetScrollCallback(window, scroll);

    // Create joinable ROS2 thread (must be joined before destroying MuJoCo/rclcpp)
    sim_running.store(true);
    std::thread ROS2_controller_thread(ROS2_controller_thread_func);

    while ( !glfwWindowShouldClose(window) && rclcpp::ok() ) {
        {
            std::lock_guard<std::mutex> lock(sim_mutex);
            mjtNum simstart = d->time;
            // advance interactive simulation for 1/30 sec
            while( d->time - simstart < 1.0/30.0 ){
                mj_step(m, d);
            }
            mjv_updateScene(m, d, &opt, NULL, &cam, mjCAT_ALL, &scn);
        }

        // get framebuffer viewport and render
        mjrRect viewport = {0, 0, 0, 0};
        glfwGetFramebufferSize(window, &viewport.width, &viewport.height);
        mjr_render(viewport, &scn, &con);

        // swap OpenGL buffers (blocking call due to v-sync)
        glfwSwapBuffers(window);

        // process pending GUI events, call GLFW callbacks
        glfwPollEvents();
    }

    // Stop and join ROS2 thread BEFORE tearing down rclcpp and MuJoCo data
    sim_running.store(false);
    if (ROS2_controller_thread.joinable()) {
        ROS2_controller_thread.join();
    }
    if (rclcpp::ok()) {
        rclcpp::shutdown();
    }

    // free visualization storage and GLFW window
    mjv_freeScene(&scn);
    mjr_freeContext(&con);
    glfwDestroyWindow(window);
    glfwTerminate();

    // Clean up MuJoCo
    mj_deleteData(d);
    d = NULL;
    mj_deleteModel(m);
    m = NULL;
    mj_deactivate();

    return 0;
}