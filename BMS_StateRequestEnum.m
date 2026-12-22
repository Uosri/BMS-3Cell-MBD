classdef BMS_StateRequestEnum < Simulink.IntEnumType
    enumeration
        REQ_INIT (0)
        REQ_STANDBY (1)
        REQ_CHARGE (2)
        REQ_DISCHARGE (3)
        REQ_FAULT_RESET (4)
    end
end