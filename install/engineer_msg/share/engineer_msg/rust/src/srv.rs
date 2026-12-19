#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to engineer_msg__srv__FSMCommand_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FSMCommand_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub command: std::string::String,

}



impl Default for FSMCommand_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::FSMCommand_Request::default())
  }
}

impl rosidl_runtime_rs::Message for FSMCommand_Request {
  type RmwMsg = super::srv::rmw::FSMCommand_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        command: msg.command.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        command: msg.command.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      command: msg.command.to_string(),
    }
  }
}


// Corresponds to engineer_msg__srv__FSMCommand_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FSMCommand_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub is_successful: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reason: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status_now: std::string::String,

}



impl Default for FSMCommand_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::FSMCommand_Response::default())
  }
}

impl rosidl_runtime_rs::Message for FSMCommand_Response {
  type RmwMsg = super::srv::rmw::FSMCommand_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        is_successful: msg.is_successful,
        reason: msg.reason.as_str().into(),
        status_now: msg.status_now.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      is_successful: msg.is_successful,
        reason: msg.reason.as_str().into(),
        status_now: msg.status_now.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      is_successful: msg.is_successful,
      reason: msg.reason.to_string(),
      status_now: msg.status_now.to_string(),
    }
  }
}


// Corresponds to engineer_msg__srv__FSMState_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FSMState_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub get: std::string::String,

}



impl Default for FSMState_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::FSMState_Request::default())
  }
}

impl rosidl_runtime_rs::Message for FSMState_Request {
  type RmwMsg = super::srv::rmw::FSMState_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        get: msg.get.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        get: msg.get.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      get: msg.get.to_string(),
    }
  }
}


// Corresponds to engineer_msg__srv__FSMState_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FSMState_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status_now: std::string::String,

}



impl Default for FSMState_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::FSMState_Response::default())
  }
}

impl rosidl_runtime_rs::Message for FSMState_Response {
  type RmwMsg = super::srv::rmw::FSMState_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status_now: msg.status_now.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status_now: msg.status_now.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status_now: msg.status_now.to_string(),
    }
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


