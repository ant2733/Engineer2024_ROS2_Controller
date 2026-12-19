#pragma once

#include <atomic>
#include <mutex>
#include "mujoco.h"
#include "glfw3.h"

extern mjModel* m;                  // MuJoCo model
extern mjData* d;                   // MuJoCo data
extern std::mutex sim_mutex;        // Protects MuJoCo model/data access
extern std::atomic<bool> sim_running;
