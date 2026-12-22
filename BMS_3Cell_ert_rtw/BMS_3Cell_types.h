/*
 * File: BMS_3Cell_types.h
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

#ifndef RTW_HEADER_BMS_3Cell_types_h_
#define RTW_HEADER_BMS_3Cell_types_h_
#include "rtwtypes.h"
#ifndef DEFINED_TYPEDEF_FOR_BMS_StateRequestEnum_
#define DEFINED_TYPEDEF_FOR_BMS_StateRequestEnum_

typedef enum {
  REQ_INIT = 0,                        /* Default value */
  REQ_STANDBY,
  REQ_CHARGE,
  REQ_DISCHARGE,
  REQ_FAULT_RESET
} BMS_StateRequestEnum;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BMS_OpStateEnum_
#define DEFINED_TYPEDEF_FOR_BMS_OpStateEnum_

typedef enum {
  INIT = 0,                            /* Default value */
  STANDBY,
  PRECHARGE,
  CHARGING,
  DISCHARGING,
  BALANCING,
  FAULT
} BMS_OpStateEnum;

#endif

/* Forward declaration for rtModel */
typedef struct tag_RTM_BMS_3Cell_T RT_MODEL_BMS_3Cell_T;

#endif                                 /* RTW_HEADER_BMS_3Cell_types_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
