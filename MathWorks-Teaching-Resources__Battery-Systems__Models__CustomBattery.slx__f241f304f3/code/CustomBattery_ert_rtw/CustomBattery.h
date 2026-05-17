/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: CustomBattery.h
 *
 * Code generated for Simulink model 'CustomBattery'.
 *
 * Model version                  : 1.12
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:09:55 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef CustomBattery_h_
#define CustomBattery_h_
#ifndef CustomBattery_COMMON_INCLUDES_
#define CustomBattery_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* CustomBattery_COMMON_INCLUDES_ */

#include "CustomBattery_types.h"
#include <stddef.h>
#include "MW_target_hardware_resources.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Real-time Model Data Structure */
struct tag_RTM_CustomBattery_T {
  const char_T * volatile errorStatus;
};

/* Model entry point functions */
extern void CustomBattery_initialize(void);
extern void CustomBattery_step(void);
extern void CustomBattery_terminate(void);

/* Real-time Model object */
extern RT_MODEL_CustomBattery_T *const CustomBattery_M;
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
 * '<Root>' : 'CustomBattery'
 * '<S1>'   : 'CustomBattery/Solver Configuration'
 */
#endif                                 /* CustomBattery_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
