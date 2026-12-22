/*
 * File: BMS_3Cell.c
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

#include "BMS_3Cell.h"
#include "rtwtypes.h"
#include <math.h>
#include "BMS_3Cell_types.h"

/* Named constants for Chart: '<S3>/Chart' */
#define BMS_3Cell_IN_CHARGING          ((uint8_T)1U)
#define BMS_3Cell_IN_DISCHARGING       ((uint8_T)2U)
#define BMS_3Cell_IN_FAULT             ((uint8_T)3U)
#define BMS_3Cell_IN_INIT              ((uint8_T)4U)
#define BMS_3Cell_IN_PRECHARGE         ((uint8_T)5U)
#define BMS_3Cell_IN_STANDBY           ((uint8_T)6U)

/* Block states (default storage) */
DW_BMS_3Cell_T BMS_3Cell_DW;

/* External inputs (root inport signals with default storage) */
ExtU_BMS_3Cell_T BMS_3Cell_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_BMS_3Cell_T BMS_3Cell_Y;

/* Real-time model */
static RT_MODEL_BMS_3Cell_T BMS_3Cell_M_;
RT_MODEL_BMS_3Cell_T *const BMS_3Cell_M = &BMS_3Cell_M_;
static void rate_scheduler(void);

/*
 *         This function updates active task flag for each subrate.
 *         The function is called at model base rate, hence the
 *         generated code self-manages all its subrates.
 */
static void rate_scheduler(void)
{
  /* Compute which subrates run during the next base time step.  Subrates
   * are an integer multiple of the base rate counter.  Therefore, the subtask
   * counter is reset when it reaches its limit (zero means run).
   */
  (BMS_3Cell_M->Timing.TaskCounters.TID[1])++;
  if ((BMS_3Cell_M->Timing.TaskCounters.TID[1]) > 4) {/* Sample time: [0.05s, 0.0s] */
    BMS_3Cell_M->Timing.TaskCounters.TID[1] = 0;
  }

  (BMS_3Cell_M->Timing.TaskCounters.TID[2])++;
  if ((BMS_3Cell_M->Timing.TaskCounters.TID[2]) > 9) {/* Sample time: [0.1s, 0.0s] */
    BMS_3Cell_M->Timing.TaskCounters.TID[2] = 0;
  }

  (BMS_3Cell_M->Timing.TaskCounters.TID[3])++;
  if ((BMS_3Cell_M->Timing.TaskCounters.TID[3]) > 19) {/* Sample time: [0.2s, 0.0s] */
    BMS_3Cell_M->Timing.TaskCounters.TID[3] = 0;
  }

  (BMS_3Cell_M->Timing.TaskCounters.TID[4])++;
  if ((BMS_3Cell_M->Timing.TaskCounters.TID[4]) > 24) {/* Sample time: [0.25s, 0.0s] */
    BMS_3Cell_M->Timing.TaskCounters.TID[4] = 0;
  }
}

/* Model step function */
void BMS_3Cell_step(void)
{
  real32_T minV;
  if (BMS_3Cell_M->Timing.TaskCounters.TID[4] == 0) {
    /* Outputs for Atomic SubSystem: '<Root>/BalancingLogic' */
    /* MinMax: '<S1>/Min' incorporates:
     *  Inport: '<Root>/VfbCellVoltages'
     */
    minV = fminf(fminf(BMS_3Cell_U.VfbCellVoltages[0],
                       BMS_3Cell_U.VfbCellVoltages[1]),
                 BMS_3Cell_U.VfbCellVoltages[2]);

    /* Outport: '<Root>/VfbBalanceCommands' incorporates:
     *  Constant: '<S1>/Constant'
     *  Inport: '<Root>/VfbCellVoltages'
     *  MinMax: '<S1>/Min'
     *  RelationalOperator: '<S1>/Relational Operator'
     *  Sum: '<S1>/Sum'
     */
    BMS_3Cell_Y.VfbBalanceCommands[0] = (BMS_3Cell_U.VfbCellVoltages[0] - minV <
      0.05);
    BMS_3Cell_Y.VfbBalanceCommands[1] = (BMS_3Cell_U.VfbCellVoltages[1] - minV <
      0.05);
    BMS_3Cell_Y.VfbBalanceCommands[2] = (BMS_3Cell_U.VfbCellVoltages[2] - minV <
      0.05);

    /* End of Outputs for SubSystem: '<Root>/BalancingLogic' */
  }

  if (BMS_3Cell_M->Timing.TaskCounters.TID[3] == 0) {
    /* Outputs for Atomic SubSystem: '<Root>/StateOfChargeEstimation' */
    /* Outport: '<Root>/VfbStateOfCharge' incorporates:
     *  DataTypeConversion: '<S4>/Data Type Conversion'
     *  DiscreteIntegrator: '<S4>/Discrete-Time Integrator'
     */
    BMS_3Cell_Y.VfbStateOfCharge = (real32_T)
      BMS_3Cell_DW.DiscreteTimeIntegrator_DSTATE;

    /* Update for DiscreteIntegrator: '<S4>/Discrete-Time Integrator' incorporates:
     *  Gain: '<S4>/Gain'
     *  Inport: '<Root>/VfbPackCurrent'
     */
    BMS_3Cell_DW.DiscreteTimeIntegrator_DSTATE += 5.5555556173203513E-5 *
      BMS_3Cell_U.VfbPackCurrent * 0.2;
    if (BMS_3Cell_DW.DiscreteTimeIntegrator_DSTATE >= 1.0) {
      BMS_3Cell_DW.DiscreteTimeIntegrator_DSTATE = 1.0;
    } else if (BMS_3Cell_DW.DiscreteTimeIntegrator_DSTATE <= 0.0) {
      BMS_3Cell_DW.DiscreteTimeIntegrator_DSTATE = 0.0;
    }

    /* End of Update for DiscreteIntegrator: '<S4>/Discrete-Time Integrator' */
    /* End of Outputs for SubSystem: '<Root>/StateOfChargeEstimation' */
  }

  if (BMS_3Cell_M->Timing.TaskCounters.TID[1] == 0) {
    /* Outputs for Atomic SubSystem: '<Root>/MainStateMachine' */
    /* Chart: '<S3>/Chart' incorporates:
     *  Inport: '<Root>/VfbCellVoltages'
     *  Inport: '<Root>/VfbStateRequest'
     */
    if (BMS_3Cell_DW.temporalCounter_i1 < 3U) {
      BMS_3Cell_DW.temporalCounter_i1++;
    }

    if (BMS_3Cell_DW.is_active_c3_BMS_3Cell == 0U) {
      BMS_3Cell_DW.is_active_c3_BMS_3Cell = 1U;
      BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_INIT;

      /* Outport: '<Root>/VfbBmsOperationalState' */
      BMS_3Cell_Y.VfbBmsOperationalState = INIT;

      /* Outport: '<Root>/VfbContactorCmds' */
      BMS_3Cell_Y.VfbContactorCmds = false;

      /* Outport: '<Root>/VfbChargeCurrentCmd' */
      BMS_3Cell_Y.VfbChargeCurrentCmd = 0.0F;
    } else {
      switch (BMS_3Cell_DW.is_c3_BMS_3Cell) {
       case BMS_3Cell_IN_CHARGING:
        /* Outport: '<Root>/VfbBmsOperationalState' */
        BMS_3Cell_Y.VfbBmsOperationalState = CHARGING;

        /* Outport: '<Root>/VfbContactorCmds' */
        BMS_3Cell_Y.VfbContactorCmds = true;

        /* Outport: '<Root>/VfbChargeCurrentCmd' */
        BMS_3Cell_Y.VfbChargeCurrentCmd = 5.0F;
        if (BMS_3Cell_U.VfbStateRequest == REQ_STANDBY) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_STANDBY;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = STANDBY;

          /* Outport: '<Root>/VfbContactorCmds' */
          BMS_3Cell_Y.VfbContactorCmds = false;

          /* Outport: '<Root>/VfbChargeCurrentCmd' */
          BMS_3Cell_Y.VfbChargeCurrentCmd = 0.0F;
        } else if ((BMS_3Cell_U.VfbCellVoltages[0] > 4.2F) ||
                   ((BMS_3Cell_U.VfbCellVoltages[1] > 4.2F) ||
                    ((BMS_3Cell_U.VfbCellVoltages[2] > 4.2F) ||
                     ((BMS_3Cell_U.VfbCellVoltages[0] < 2.8F) ||
                      ((BMS_3Cell_U.VfbCellVoltages[1] < 2.8F) ||
                       (BMS_3Cell_U.VfbCellVoltages[2] < 2.8F)))))) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_FAULT;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = FAULT;

          /* Outport: '<Root>/VfbContactorCmds' */
          BMS_3Cell_Y.VfbContactorCmds = false;

          /* Outport: '<Root>/VfbChargeCurrentCmd' */
          BMS_3Cell_Y.VfbChargeCurrentCmd = 0.0F;
        }
        break;

       case BMS_3Cell_IN_DISCHARGING:
        /* Outport: '<Root>/VfbBmsOperationalState' */
        BMS_3Cell_Y.VfbBmsOperationalState = DISCHARGING;

        /* Outport: '<Root>/VfbContactorCmds' */
        BMS_3Cell_Y.VfbContactorCmds = true;

        /* Outport: '<Root>/VfbChargeCurrentCmd' */
        BMS_3Cell_Y.VfbChargeCurrentCmd = 0.0F;
        if (BMS_3Cell_U.VfbStateRequest == REQ_STANDBY) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_STANDBY;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = STANDBY;

          /* Outport: '<Root>/VfbContactorCmds' */
          BMS_3Cell_Y.VfbContactorCmds = false;
        } else if ((BMS_3Cell_U.VfbCellVoltages[0] > 4.2F) ||
                   ((BMS_3Cell_U.VfbCellVoltages[1] > 4.2F) ||
                    ((BMS_3Cell_U.VfbCellVoltages[2] > 4.2F) ||
                     ((BMS_3Cell_U.VfbCellVoltages[0] < 2.8F) ||
                      ((BMS_3Cell_U.VfbCellVoltages[1] < 2.8F) ||
                       (BMS_3Cell_U.VfbCellVoltages[2] < 2.8F)))))) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_FAULT;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = FAULT;

          /* Outport: '<Root>/VfbContactorCmds' */
          BMS_3Cell_Y.VfbContactorCmds = false;
        }
        break;

       case BMS_3Cell_IN_FAULT:
        /* Outport: '<Root>/VfbBmsOperationalState' */
        BMS_3Cell_Y.VfbBmsOperationalState = FAULT;

        /* Outport: '<Root>/VfbContactorCmds' */
        BMS_3Cell_Y.VfbContactorCmds = false;

        /* Outport: '<Root>/VfbChargeCurrentCmd' */
        BMS_3Cell_Y.VfbChargeCurrentCmd = 0.0F;
        if ((BMS_3Cell_U.VfbStateRequest == REQ_FAULT_RESET) &&
            ((BMS_3Cell_U.VfbCellVoltages[0] <= 4.2F) &&
             ((BMS_3Cell_U.VfbCellVoltages[1] <= 4.2F) &&
              ((BMS_3Cell_U.VfbCellVoltages[2] <= 4.2F) &&
               ((BMS_3Cell_U.VfbCellVoltages[0] >= 2.8F) &&
                ((BMS_3Cell_U.VfbCellVoltages[1] >= 2.8F) &&
                 (BMS_3Cell_U.VfbCellVoltages[2] >= 2.8F))))))) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_STANDBY;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = STANDBY;
        }
        break;

       case BMS_3Cell_IN_INIT:
        /* Outport: '<Root>/VfbBmsOperationalState' */
        BMS_3Cell_Y.VfbBmsOperationalState = INIT;

        /* Outport: '<Root>/VfbContactorCmds' */
        BMS_3Cell_Y.VfbContactorCmds = false;

        /* Outport: '<Root>/VfbChargeCurrentCmd' */
        BMS_3Cell_Y.VfbChargeCurrentCmd = 0.0F;
        if (BMS_3Cell_U.VfbStateRequest == REQ_STANDBY) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_STANDBY;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = STANDBY;
        }
        break;

       case BMS_3Cell_IN_PRECHARGE:
        /* Outport: '<Root>/VfbBmsOperationalState' */
        BMS_3Cell_Y.VfbBmsOperationalState = PRECHARGE;

        /* Outport: '<Root>/VfbContactorCmds' */
        BMS_3Cell_Y.VfbContactorCmds = true;

        /* Outport: '<Root>/VfbChargeCurrentCmd' */
        BMS_3Cell_Y.VfbChargeCurrentCmd = 0.0F;
        if ((BMS_3Cell_DW.temporalCounter_i1 >= 2) &&
            (BMS_3Cell_U.VfbStateRequest == REQ_CHARGE)) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_CHARGING;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = CHARGING;

          /* Outport: '<Root>/VfbChargeCurrentCmd' */
          BMS_3Cell_Y.VfbChargeCurrentCmd = 5.0F;
        } else if ((BMS_3Cell_DW.temporalCounter_i1 >= 2) &&
                   (BMS_3Cell_U.VfbStateRequest == REQ_DISCHARGE)) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_DISCHARGING;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = DISCHARGING;
        } else if ((BMS_3Cell_U.VfbCellVoltages[0] > 4.2F) ||
                   ((BMS_3Cell_U.VfbCellVoltages[1] > 4.2F) ||
                    ((BMS_3Cell_U.VfbCellVoltages[2] > 4.2F) ||
                     ((BMS_3Cell_U.VfbCellVoltages[0] < 2.8F) ||
                      ((BMS_3Cell_U.VfbCellVoltages[1] < 2.8F) ||
                       (BMS_3Cell_U.VfbCellVoltages[2] < 2.8F)))))) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_FAULT;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = FAULT;

          /* Outport: '<Root>/VfbContactorCmds' */
          BMS_3Cell_Y.VfbContactorCmds = false;
        }
        break;

       default:
        /* Outport: '<Root>/VfbBmsOperationalState' */
        /* case IN_STANDBY: */
        BMS_3Cell_Y.VfbBmsOperationalState = STANDBY;

        /* Outport: '<Root>/VfbContactorCmds' */
        BMS_3Cell_Y.VfbContactorCmds = false;

        /* Outport: '<Root>/VfbChargeCurrentCmd' */
        BMS_3Cell_Y.VfbChargeCurrentCmd = 0.0F;
        if ((BMS_3Cell_U.VfbStateRequest == REQ_CHARGE) ||
            (BMS_3Cell_U.VfbStateRequest == REQ_DISCHARGE)) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_PRECHARGE;
          BMS_3Cell_DW.temporalCounter_i1 = 0U;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = PRECHARGE;

          /* Outport: '<Root>/VfbContactorCmds' */
          BMS_3Cell_Y.VfbContactorCmds = true;
        } else if ((BMS_3Cell_U.VfbCellVoltages[0] > 4.2F) ||
                   ((BMS_3Cell_U.VfbCellVoltages[1] > 4.2F) ||
                    ((BMS_3Cell_U.VfbCellVoltages[2] > 4.2F) ||
                     ((BMS_3Cell_U.VfbCellVoltages[0] < 2.8F) ||
                      ((BMS_3Cell_U.VfbCellVoltages[1] < 2.8F) ||
                       (BMS_3Cell_U.VfbCellVoltages[2] < 2.8F)))))) {
          BMS_3Cell_DW.is_c3_BMS_3Cell = BMS_3Cell_IN_FAULT;

          /* Outport: '<Root>/VfbBmsOperationalState' */
          BMS_3Cell_Y.VfbBmsOperationalState = FAULT;
        }
        break;
      }
    }

    /* End of Chart: '<S3>/Chart' */
    /* End of Outputs for SubSystem: '<Root>/MainStateMachine' */
  }

  if (BMS_3Cell_M->Timing.TaskCounters.TID[2] == 0) {
    /* Outputs for Atomic SubSystem: '<Root>/CurrentLimitsCalculation' */
    /* Gain: '<S2>/Gain' incorporates:
     *  Constant: '<S2>/Constant'
     *  Inport: '<Root>/VfbCellTemperatures'
     *  Sum: '<S2>/Sum'
     */
    minV = (60.0F - BMS_3Cell_U.VfbCellTemperatures) * 0.2F;

    /* Saturate: '<S2>/Saturation' */
    if (minV > 1.0F) {
      minV = 1.0F;
    } else if (minV < 0.0F) {
      minV = 0.0F;
    }

    /* Outport: '<Root>/VfbCurrentLimits' incorporates:
     *  Constant: '<S2>/Constant1'
     *  Product: '<S2>/Product'
     *  Saturate: '<S2>/Saturation'
     */
    BMS_3Cell_Y.VfbCurrentLimits = minV * 10.0F;

    /* End of Outputs for SubSystem: '<Root>/CurrentLimitsCalculation' */
  }

  rate_scheduler();
}

/* Model initialize function */
void BMS_3Cell_initialize(void)
{
  /* SystemInitialize for Atomic SubSystem: '<Root>/StateOfChargeEstimation' */
  /* InitializeConditions for DiscreteIntegrator: '<S4>/Discrete-Time Integrator' */
  BMS_3Cell_DW.DiscreteTimeIntegrator_DSTATE = 0.5;

  /* End of SystemInitialize for SubSystem: '<Root>/StateOfChargeEstimation' */
}

/* Model terminate function */
void BMS_3Cell_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
