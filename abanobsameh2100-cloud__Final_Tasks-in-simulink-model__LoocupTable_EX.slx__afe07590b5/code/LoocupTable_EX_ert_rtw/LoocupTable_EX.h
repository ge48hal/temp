/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: LoocupTable_EX.h
 *
 * Code generated for Simulink model 'LoocupTable_EX'.
 *
 * Model version                  : 1.1
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:20:19 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef LoocupTable_EX_h_
#define LoocupTable_EX_h_
#ifndef LoocupTable_EX_COMMON_INCLUDES_
#define LoocupTable_EX_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* LoocupTable_EX_COMMON_INCLUDES_ */

#include "LoocupTable_EX_types.h"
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
struct tag_RTM_LoocupTable_EX_T {
  const char_T * volatile errorStatus;
};

/* Model entry point functions */
extern void LoocupTable_EX_initialize(void);
extern void LoocupTable_EX_step(void);
extern void LoocupTable_EX_terminate(void);

/* Real-time Model object */
extern RT_MODEL_LoocupTable_EX_T *const LoocupTable_EX_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/1-D Lookup Table' : Unused code path elimination
 * Block '<Root>/Constant' : Unused code path elimination
 * Block '<Root>/Display' : Unused code path elimination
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
 * '<Root>' : 'LoocupTable_EX'
 */
#endif                                 /* LoocupTable_EX_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
