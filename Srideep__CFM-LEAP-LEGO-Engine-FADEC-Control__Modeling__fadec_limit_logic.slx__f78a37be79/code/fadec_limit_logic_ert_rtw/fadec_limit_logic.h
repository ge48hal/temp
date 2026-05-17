/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: fadec_limit_logic.h
 *
 * Code generated for Simulink model 'fadec_limit_logic'.
 *
 * Model version                  : 1.5
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:17:35 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef fadec_limit_logic_h_
#define fadec_limit_logic_h_
#ifndef fadec_limit_logic_COMMON_INCLUDES_
#define fadec_limit_logic_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* fadec_limit_logic_COMMON_INCLUDES_ */

#include "fadec_limit_logic_types.h"
#include "rt_nonfinite.h"
#include <stddef.h>
#include "MW_target_hardware_resources.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T N1_prev;                      /* '<Root>/MATLAB Function' */
} DW_fadec_limit_logic_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T N1_demand;                    /* '<Root>/N1_demand' */
  real_T N1_actual;                    /* '<Root>/N1_actual' */
  real_T EGT;                          /* '<Root>/EGT' */
  real_T Ts;                           /* '<Root>/Ts' */
} ExtU_fadec_limit_logic_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T N1_limited;                   /* '<Root>/N1_limited' */
  real_T limited_flag;                 /* '<Root>/accel_flag' */
  real_T egt_flag;                     /* '<Root>/egt_flag' */
  real_T overspeed_flag;               /* '<Root>/ovspd_flag' */
} ExtY_fadec_limit_logic_T;

/* Real-time Model Data Structure */
struct tag_RTM_fadec_limit_logic_T {
  const char_T * volatile errorStatus;
};

/* Block states (default storage) */
extern DW_fadec_limit_logic_T fadec_limit_logic_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_fadec_limit_logic_T fadec_limit_logic_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_fadec_limit_logic_T fadec_limit_logic_Y;

/* Model entry point functions */
extern void fadec_limit_logic_initialize(void);
extern void fadec_limit_logic_step(void);
extern void fadec_limit_logic_terminate(void);

/* Real-time Model object */
extern RT_MODEL_fadec_limit_logic_T *const fadec_limit_logic_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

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
 * '<Root>' : 'fadec_limit_logic'
 * '<S1>'   : 'fadec_limit_logic/MATLAB Function'
 */
#endif                                 /* fadec_limit_logic_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
