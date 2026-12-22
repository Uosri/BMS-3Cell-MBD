classdef BMS_OpStateEnum < Simulink.IntEnumType
    enumeration
        INIT (0)
        STANDBY (1)
        PRECHARGE (2)
        CHARGING (3)
        DISCHARGING (4)
        BALANCING (5)
        FAULT (6)
    end
end