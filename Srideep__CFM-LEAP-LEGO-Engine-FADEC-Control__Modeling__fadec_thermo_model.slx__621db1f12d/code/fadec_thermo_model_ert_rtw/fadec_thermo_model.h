/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: fadec_thermo_model.h
 *
 * Code generated for Simulink model 'fadec_thermo_model'.
 *
 * Model version                  : 1.14
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:17:49 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef fadec_thermo_model_h_
#define fadec_thermo_model_h_
#ifndef fadec_thermo_model_COMMON_INCLUDES_
#define fadec_thermo_model_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* fadec_thermo_model_COMMON_INCLUDES_ */

#include "fadec_thermo_model_types.h"
#include <stddef.h>
#include "MW_target_hardware_resources.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T Ni_pct;                       /* '<Root>/In1' */
} ExtU_fadec_thermo_model_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T EGT;                          /* '<Root>/Out1' */
  real_T Ps3;                          /* '<Root>/Out2' */
  real_T Wf;                           /* '<Root>/ws' */
  real_T Fn;                           /* '<Root>/Out4' */
} ExtY_fadec_thermo_model_T;

/* Real-time Model Data Structure */
struct tag_RTM_fadec_thermo_model_T {
  const char_T * volatile errorStatus;
};

/* External inputs (root inport signals with default storage) */
extern ExtU_fadec_thermo_model_T fadec_thermo_model_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_fadec_thermo_model_T fadec_thermo_model_Y;

/* Model entry point functions */
extern void fadec_thermo_model_initialize(void);
extern void fadec_thermo_model_step(void);
extern void fadec_thermo_model_terminate(void);

/* Real-time Model object */
extern RT_MODEL_fadec_thermo_model_T *const fadec_thermo_model_M;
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
 * '<Root>' : 'fadec_thermo_model'
 */
#endif                                 /* fadec_thermo_model_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
