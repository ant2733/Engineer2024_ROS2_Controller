# generated from rosidl_generator_py/resource/_idl.py.em
# with input from engineer_msg:srv/FSMCommand.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_FSMCommand_Request(type):
    """Metaclass of message 'FSMCommand_Request'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('engineer_msg')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'engineer_msg.srv.FSMCommand_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__fsm_command__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__fsm_command__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__fsm_command__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__fsm_command__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__fsm_command__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FSMCommand_Request(metaclass=Metaclass_FSMCommand_Request):
    """Message class 'FSMCommand_Request'."""

    __slots__ = [
        '_command',
    ]

    _fields_and_field_types = {
        'command': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.command = kwargs.get('command', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.command != other.command:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def command(self):
        """Message field 'command'."""
        return self._command

    @command.setter
    def command(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'command' field must be of type 'str'"
        self._command = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FSMCommand_Response(type):
    """Metaclass of message 'FSMCommand_Response'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('engineer_msg')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'engineer_msg.srv.FSMCommand_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__fsm_command__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__fsm_command__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__fsm_command__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__fsm_command__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__fsm_command__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FSMCommand_Response(metaclass=Metaclass_FSMCommand_Response):
    """Message class 'FSMCommand_Response'."""

    __slots__ = [
        '_is_successful',
        '_reason',
        '_status_now',
    ]

    _fields_and_field_types = {
        'is_successful': 'boolean',
        'reason': 'string',
        'status_now': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.is_successful = kwargs.get('is_successful', bool())
        self.reason = kwargs.get('reason', str())
        self.status_now = kwargs.get('status_now', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.is_successful != other.is_successful:
            return False
        if self.reason != other.reason:
            return False
        if self.status_now != other.status_now:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def is_successful(self):
        """Message field 'is_successful'."""
        return self._is_successful

    @is_successful.setter
    def is_successful(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'is_successful' field must be of type 'bool'"
        self._is_successful = value

    @builtins.property
    def reason(self):
        """Message field 'reason'."""
        return self._reason

    @reason.setter
    def reason(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'reason' field must be of type 'str'"
        self._reason = value

    @builtins.property
    def status_now(self):
        """Message field 'status_now'."""
        return self._status_now

    @status_now.setter
    def status_now(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'status_now' field must be of type 'str'"
        self._status_now = value


class Metaclass_FSMCommand(type):
    """Metaclass of service 'FSMCommand'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('engineer_msg')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'engineer_msg.srv.FSMCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__fsm_command

            from engineer_msg.srv import _fsm_command
            if _fsm_command.Metaclass_FSMCommand_Request._TYPE_SUPPORT is None:
                _fsm_command.Metaclass_FSMCommand_Request.__import_type_support__()
            if _fsm_command.Metaclass_FSMCommand_Response._TYPE_SUPPORT is None:
                _fsm_command.Metaclass_FSMCommand_Response.__import_type_support__()


class FSMCommand(metaclass=Metaclass_FSMCommand):
    from engineer_msg.srv._fsm_command import FSMCommand_Request as Request
    from engineer_msg.srv._fsm_command import FSMCommand_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
