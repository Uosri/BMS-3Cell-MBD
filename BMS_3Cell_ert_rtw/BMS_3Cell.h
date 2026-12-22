/*
 * File: BMS_3Cell.h
 *
 * Code generated for Simulink model 'BMS_3Cell'.
 *
 * Model version                  : 1.8
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Tue Dec 22 04:30:41 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_BMS_3Cell_h_
#define RTW_HEADER_BMS_3Cell_h_
#ifndef BMS_3Cell_COMMON_INCLUDES_
#define BMS_3Cell_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* BMS_3Cell_COMMON_INCLUDES_ */

#include "BMS_3Cell_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T DiscreteTimeIntegrator_DSTATE;/* '<S4>/Discrete-Time Integrator' */
  uint8_T is_c3_BMS_3Cell;             /* '<S3>/Chart' */
  uint8_T is_active_c3_BMS_3Cell;      /* '<S3>/Chart' */
  uint8_T temporalCounter_i1;          /* '<S3>/Chart' */
} DW_BMS_3Cell_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  BMS_StateRequestEnum VfbStateRequest;/* '<Root>/VfbStateRequest' */
  real32_T VfbCellVoltages[3];         /* '<Root>/VfbCellVoltages' */
  real32_T VfbCellTemperatures;        /* '<Root>/VfbCellTemperatures' */
  real_T VfbPackVoltage;               /* '<Root>/VfbPackVoltage' */
  real_T VfbPackCurrent;               /* '<Root>/VfbPackCurrent' */
  real_T VfbChargerVoltageOutput;      /* '<Root>/VfbChargerVoltageOutput' */
  real_T VfbInverterOutputVoltage;     /* '<Root>/VfbInverterOutputVoltage' */
} ExtU_BMS_3Cell_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T VfbStateOfCharge;           /* '<Root>/VfbStateOfCharge' */
  BMS_OpStateEnum VfbBmsOperationalState;/* '<Root>/VfbBmsOperationalState' */
  real32_T VfbCurrentLimits;           /* '<Root>/VfbCurrentLimits' */
  boolean_T VfbBalanceCommands[3];     /* '<Root>/VfbBalanceCommands' */
  real32_T VfbChargeCurrentCmd;        /* '<Root>/VfbChargeCurrentCmd' */
  boolean_T VfbContactorCmds;          /* '<Root>/VfbContactorCmds' */
} ExtY_BMS_3Cell_T;

/* Real-time Model Data Structure */
struct tag_RTM_BMS_3Cell_T {
  const char_T * volatile errorStatus;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    struct {
      uint8_T TID[5];
    } TaskCounters;
  } Timing;
};

/* Block states (default storage) */
extern DW_BMS_3Cell_T BMS_3Cell_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_BMS_3Cell_T BMS_3Cell_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_BMS_3Cell_T BMS_3Cell_Y;

/* Model entry point functions */
extern void BMS_3Cell_initialize(void);
extern void BMS_3Cell_step(void);
extern void BMS_3Cell_terminate(void);

/* Real-time Model object */
extern RT_MODEL_BMS_3Cell_T *const BMS_3Cell_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S1>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S2>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S2>/Max' : Eliminated since input is scalar
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'BMS_3Cell'
 * '<S1>'   : 'BMS_3Cell/BalancingLogic'
 * '<S2>'   : 'BMS_3Cell/CurrentLimitsCalculation'
 * '<S3>'   : 'BMS_3Cell/MainStateMachine'
 * '<S4>'   : 'BMS_3Cell/StateOfChargeEstimation'
 * '<S5>'   : 'BMS_3Cell/MainStateMachine/Chart'
 */
#endif                                 /* RTW_HEADER_BMS_3Cell_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
