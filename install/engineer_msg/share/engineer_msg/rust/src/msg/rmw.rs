#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__JointState() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__msg__JointState__init(msg: *mut JointState) -> bool;
    fn engineer_msg__msg__JointState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointState>, size: usize) -> bool;
    fn engineer_msg__msg__JointState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointState>);
    fn engineer_msg__msg__JointState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointState>, out_seq: *mut rosidl_runtime_rs::Sequence<JointState>) -> bool;
}

// Corresponds to engineer_msg__msg__JointState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// The position of six joints of the robot
    pub position: [f64; 6],

    /// The velocity of six joints of the robot
    pub velocity: [f64; 6],

    /// The torque of six joints of the robot
    pub torque: [f64; 6],

    /// The temperature of six joints of the robot
    pub temperature: [f64; 6],

    /// The position of lift
    pub lift_position: u8,

}



impl Default for JointState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__msg__JointState__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__msg__JointState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__JointState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__JointState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__JointState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointState where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/msg/JointState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__JointState() }
  }
}


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__JointCommand() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__msg__JointCommand__init(msg: *mut JointCommand) -> bool;
    fn engineer_msg__msg__JointCommand__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointCommand>, size: usize) -> bool;
    fn engineer_msg__msg__JointCommand__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointCommand>);
    fn engineer_msg__msg__JointCommand__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointCommand>, out_seq: *mut rosidl_runtime_rs::Sequence<JointCommand>) -> bool;
}

// Corresponds to engineer_msg__msg__JointCommand
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// The target position of six joints of the robot

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub position: [f64; 6],

    /// The target velocity of six joints of the robot
    pub velocity: [f64; 6],

    /// The target torque of six joints of the robot
    pub torque: [f64; 6],

}



impl Default for JointCommand {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__msg__JointCommand__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__msg__JointCommand__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointCommand {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__JointCommand__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__JointCommand__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__JointCommand__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointCommand {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointCommand where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/msg/JointCommand";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__JointCommand() }
  }
}


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__EndEffector() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__msg__EndEffector__init(msg: *mut EndEffector) -> bool;
    fn engineer_msg__msg__EndEffector__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EndEffector>, size: usize) -> bool;
    fn engineer_msg__msg__EndEffector__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EndEffector>);
    fn engineer_msg__msg__EndEffector__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EndEffector>, out_seq: *mut rosidl_runtime_rs::Sequence<EndEffector>) -> bool;
}

// Corresponds to engineer_msg__msg__EndEffector
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// x, y, z, roll, pitch, yaw

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EndEffector {

    // This member is not documented.
    #[allow(missing_docs)]
    pub position: [f64; 3],


    // This member is not documented.
    #[allow(missing_docs)]
    pub orientation: [f64; 3],

}



impl Default for EndEffector {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__msg__EndEffector__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__msg__EndEffector__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EndEffector {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__EndEffector__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__EndEffector__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__EndEffector__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EndEffector {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EndEffector where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/msg/EndEffector";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__EndEffector() }
  }
}


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__RobotArmState() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__msg__RobotArmState__init(msg: *mut RobotArmState) -> bool;
    fn engineer_msg__msg__RobotArmState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RobotArmState>, size: usize) -> bool;
    fn engineer_msg__msg__RobotArmState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RobotArmState>);
    fn engineer_msg__msg__RobotArmState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RobotArmState>, out_seq: *mut rosidl_runtime_rs::Sequence<RobotArmState>) -> bool;
}

// Corresponds to engineer_msg__msg__RobotArmState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RobotArmState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub auto_action: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub auto_action_ready: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub robotarm_alive: bool,

}



impl Default for RobotArmState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__msg__RobotArmState__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__msg__RobotArmState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RobotArmState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__RobotArmState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__RobotArmState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__RobotArmState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RobotArmState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RobotArmState where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/msg/RobotArmState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__RobotArmState() }
  }
}


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__SucketState() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__msg__SucketState__init(msg: *mut SucketState) -> bool;
    fn engineer_msg__msg__SucketState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SucketState>, size: usize) -> bool;
    fn engineer_msg__msg__SucketState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SucketState>);
    fn engineer_msg__msg__SucketState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SucketState>, out_seq: *mut rosidl_runtime_rs::Sequence<SucketState>) -> bool;
}

// Corresponds to engineer_msg__msg__SucketState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SucketState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub state: bool,

}



impl Default for SucketState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__msg__SucketState__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__msg__SucketState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SucketState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__SucketState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__SucketState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__SucketState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SucketState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SucketState where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/msg/SucketState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__SucketState() }
  }
}


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__LiftState() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__msg__LiftState__init(msg: *mut LiftState) -> bool;
    fn engineer_msg__msg__LiftState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LiftState>, size: usize) -> bool;
    fn engineer_msg__msg__LiftState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LiftState>);
    fn engineer_msg__msg__LiftState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LiftState>, out_seq: *mut rosidl_runtime_rs::Sequence<LiftState>) -> bool;
}

// Corresponds to engineer_msg__msg__LiftState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LiftState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub rise: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub fall: bool,

}



impl Default for LiftState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__msg__LiftState__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__msg__LiftState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LiftState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__LiftState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__LiftState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__msg__LiftState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LiftState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LiftState where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/msg/LiftState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__msg__LiftState() }
  }
}


