#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to engineer_msg__msg__JointState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::JointState::default())
  }
}

impl rosidl_runtime_rs::Message for JointState {
  type RmwMsg = super::msg::rmw::JointState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        position: msg.position,
        velocity: msg.velocity,
        torque: msg.torque,
        temperature: msg.temperature,
        lift_position: msg.lift_position,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        position: msg.position,
        velocity: msg.velocity,
        torque: msg.torque,
        temperature: msg.temperature,
      lift_position: msg.lift_position,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      position: msg.position,
      velocity: msg.velocity,
      torque: msg.torque,
      temperature: msg.temperature,
      lift_position: msg.lift_position,
    }
  }
}


// Corresponds to engineer_msg__msg__JointCommand
/// The target position of six joints of the robot

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::JointCommand::default())
  }
}

impl rosidl_runtime_rs::Message for JointCommand {
  type RmwMsg = super::msg::rmw::JointCommand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        position: msg.position,
        velocity: msg.velocity,
        torque: msg.torque,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        position: msg.position,
        velocity: msg.velocity,
        torque: msg.torque,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      position: msg.position,
      velocity: msg.velocity,
      torque: msg.torque,
    }
  }
}


// Corresponds to engineer_msg__msg__EndEffector
/// x, y, z, roll, pitch, yaw

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EndEffector::default())
  }
}

impl rosidl_runtime_rs::Message for EndEffector {
  type RmwMsg = super::msg::rmw::EndEffector;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        position: msg.position,
        orientation: msg.orientation,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        position: msg.position,
        orientation: msg.orientation,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      position: msg.position,
      orientation: msg.orientation,
    }
  }
}


// Corresponds to engineer_msg__msg__RobotArmState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::RobotArmState::default())
  }
}

impl rosidl_runtime_rs::Message for RobotArmState {
  type RmwMsg = super::msg::rmw::RobotArmState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        auto_action: msg.auto_action,
        auto_action_ready: msg.auto_action_ready,
        robotarm_alive: msg.robotarm_alive,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      auto_action: msg.auto_action,
      auto_action_ready: msg.auto_action_ready,
      robotarm_alive: msg.robotarm_alive,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      auto_action: msg.auto_action,
      auto_action_ready: msg.auto_action_ready,
      robotarm_alive: msg.robotarm_alive,
    }
  }
}


// Corresponds to engineer_msg__msg__SucketState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SucketState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub state: bool,

}



impl Default for SucketState {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SucketState::default())
  }
}

impl rosidl_runtime_rs::Message for SucketState {
  type RmwMsg = super::msg::rmw::SucketState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        state: msg.state,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      state: msg.state,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      state: msg.state,
    }
  }
}


// Corresponds to engineer_msg__msg__LiftState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LiftState::default())
  }
}

impl rosidl_runtime_rs::Message for LiftState {
  type RmwMsg = super::msg::rmw::LiftState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        rise: msg.rise,
        fall: msg.fall,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      rise: msg.rise,
      fall: msg.fall,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      rise: msg.rise,
      fall: msg.fall,
    }
  }
}


