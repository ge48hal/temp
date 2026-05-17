/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: my_model.h
 *
 * Code generated for Simulink model 'my_model'.
 *
 * Model version                  : 1.1
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:09:23 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef my_model_h_
#define my_model_h_
#ifndef my_model_COMMON_INCLUDES_
#define my_model_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* my_model_COMMON_INCLUDES_ */

#include "my_model_types.h"
#include <stddef.h>
#include "MW_target_hardware_resources.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Constant parameters (default storage) */
typedef struct {
  /* Computed Parameter: Weights_Value
   * Referenced by: '<S2>/Weights'
   */
  real_T Weights_Value[640];

  /* Computed Parameter: Bias_Value
   * Referenced by: '<S2>/Bias'
   */
  real_T Bias_Value[128];

  /* Computed Parameter: Weights_Value_c
   * Referenced by: '<S3>/Weights'
   */
  real_T Weights_Value_c[128];
} ConstP_my_model_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T input_2[5];                   /* '<Root>/input_2' */
} ExtU_my_model_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T out1;                         /* '<Root>/out1' */
} ExtY_my_model_T;

/* Real-time Model Data Structure */
struct tag_RTM_my_model_T {
  const char_T * volatile errorStatus;
};

/* External inputs (root inport signals with default storage) */
extern ExtU_my_model_T my_model_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_my_model_T my_model_Y;

/* Constant parameters (default storage) */
extern const ConstP_my_model_T my_model_ConstP;

/* Model entry point functions */
extern void my_model_initialize(void);
extern void my_model_step(void);
extern void my_model_terminate(void);

/* Real-time Model object */
extern RT_MODEL_my_model_T *const my_model_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S10>/Reshape' : Reshape block reduction
 * Block '<S16>/Reshape' : Reshape block reduction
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
 * '<Root>' : 'my_model'
 * '<S1>'   : 'my_model/my_model'
 * '<S2>'   : 'my_model/my_model/fc_'
 * '<S3>'   : 'my_model/my_model/fc_1_'
 * '<S4>'   : 'my_model/my_model/re_lu_1'
 * '<S5>'   : 'my_model/my_model/fc_/BiasAddition'
 * '<S6>'   : 'my_model/my_model/fc_/OutputDataType'
 * '<S7>'   : 'my_model/my_model/fc_/Reshape'
 * '<S8>'   : 'my_model/my_model/fc_/BiasAddition/Add'
 * '<S9>'   : 'my_model/my_model/fc_/OutputDataType/PassThrough'
 * '<S10>'  : 'my_model/my_model/fc_/Reshape/Reshape'
 * '<S11>'  : 'my_model/my_model/fc_1_/BiasAddition'
 * '<S12>'  : 'my_model/my_model/fc_1_/OutputDataType'
 * '<S13>'  : 'my_model/my_model/fc_1_/Reshape'
 * '<S14>'  : 'my_model/my_model/fc_1_/BiasAddition/Add'
 * '<S15>'  : 'my_model/my_model/fc_1_/OutputDataType/PassThrough'
 * '<S16>'  : 'my_model/my_model/fc_1_/Reshape/Reshape'
 */
#endif                                 /* my_model_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
