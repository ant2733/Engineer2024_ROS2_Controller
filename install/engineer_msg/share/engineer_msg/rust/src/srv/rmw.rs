#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__srv__FSMCommand_Request() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__srv__FSMCommand_Request__init(msg: *mut FSMCommand_Request) -> bool;
    fn engineer_msg__srv__FSMCommand_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FSMCommand_Request>, size: usize) -> bool;
    fn engineer_msg__srv__FSMCommand_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FSMCommand_Request>);
    fn engineer_msg__srv__FSMCommand_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FSMCommand_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<FSMCommand_Request>) -> bool;
}

// Corresponds to engineer_msg__srv__FSMCommand_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FSMCommand_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub command: rosidl_runtime_rs::String,

}



impl Default for FSMCommand_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__srv__FSMCommand_Request__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__srv__FSMCommand_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FSMCommand_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMCommand_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMCommand_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMCommand_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FSMCommand_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FSMCommand_Request where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/srv/FSMCommand_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__srv__FSMCommand_Request() }
  }
}


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__srv__FSMCommand_Response() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__srv__FSMCommand_Response__init(msg: *mut FSMCommand_Response) -> bool;
    fn engineer_msg__srv__FSMCommand_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FSMCommand_Response>, size: usize) -> bool;
    fn engineer_msg__srv__FSMCommand_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FSMCommand_Response>);
    fn engineer_msg__srv__FSMCommand_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FSMCommand_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<FSMCommand_Response>) -> bool;
}

// Corresponds to engineer_msg__srv__FSMCommand_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FSMCommand_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub is_successful: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reason: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status_now: rosidl_runtime_rs::String,

}



impl Default for FSMCommand_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__srv__FSMCommand_Response__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__srv__FSMCommand_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FSMCommand_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMCommand_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMCommand_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMCommand_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FSMCommand_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FSMCommand_Response where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/srv/FSMCommand_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__srv__FSMCommand_Response() }
  }
}


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__srv__FSMState_Request() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__srv__FSMState_Request__init(msg: *mut FSMState_Request) -> bool;
    fn engineer_msg__srv__FSMState_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FSMState_Request>, size: usize) -> bool;
    fn engineer_msg__srv__FSMState_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FSMState_Request>);
    fn engineer_msg__srv__FSMState_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FSMState_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<FSMState_Request>) -> bool;
}

// Corresponds to engineer_msg__srv__FSMState_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FSMState_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub get: rosidl_runtime_rs::String,

}



impl Default for FSMState_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__srv__FSMState_Request__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__srv__FSMState_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FSMState_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMState_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMState_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMState_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FSMState_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FSMState_Request where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/srv/FSMState_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__srv__FSMState_Request() }
  }
}


#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__srv__FSMState_Response() -> *const std::ffi::c_void;
}

#[link(name = "engineer_msg__rosidl_generator_c")]
extern "C" {
    fn engineer_msg__srv__FSMState_Response__init(msg: *mut FSMState_Response) -> bool;
    fn engineer_msg__srv__FSMState_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FSMState_Response>, size: usize) -> bool;
    fn engineer_msg__srv__FSMState_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FSMState_Response>);
    fn engineer_msg__srv__FSMState_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FSMState_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<FSMState_Response>) -> bool;
}

// Corresponds to engineer_msg__srv__FSMState_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FSMState_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status_now: rosidl_runtime_rs::String,

}



impl Default for FSMState_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !engineer_msg__srv__FSMState_Response__init(&mut msg as *mut _) {
        panic!("Call to engineer_msg__srv__FSMState_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FSMState_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMState_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMState_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { engineer_msg__srv__FSMState_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FSMState_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FSMState_Response where Self: Sized {
  const TYPE_NAME: &'static str = "engineer_msg/srv/FSMState_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__engineer_msg__srv__FSMState_Response() }
  }
}






#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__engineer_msg__srv__FSMCommand() -> *const std::ffi::c_void;
}

// Corresponds to engineer_msg__srv__FSMCommand
#[allow(missing_docs, non_camel_case_types)]
pub struct FSMCommand;

impl rosidl_runtime_rs::Service for FSMCommand {
    type Request = FSMCommand_Request;
    type Response = FSMCommand_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__engineer_msg__srv__FSMCommand() }
    }
}




#[link(name = "engineer_msg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__engineer_msg__srv__FSMState() -> *const std::ffi::c_void;
}

// Corresponds to engineer_msg__srv__FSMState
#[allow(missing_docs, non_camel_case_types)]
pub struct FSMState;

impl rosidl_runtime_rs::Service for FSMState {
    type Request = FSMState_Request;
    type Response = FSMState_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__engineer_msg__srv__FSMState() }
    }
}


