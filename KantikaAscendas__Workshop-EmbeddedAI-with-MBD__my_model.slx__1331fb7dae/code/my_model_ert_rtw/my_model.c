/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: my_model.c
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

#include "my_model.h"
#include "rtwtypes.h"

/* External inputs (root inport signals with default storage) */
ExtU_my_model_T my_model_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_my_model_T my_model_Y;

/* Real-time model */
static RT_MODEL_my_model_T my_model_M_;
RT_MODEL_my_model_T *const my_model_M = &my_model_M_;

/* Model step function */
void my_model_step(void)
{
  real_T tmp;
  real_T u0;
  int32_T i;
  int32_T i_0;

  /* Outputs for Atomic SubSystem: '<S1>/fc_1_' */
  /* Product: '<S3>/Matrix Multiply' */
  tmp = 0.0;

  /* Outputs for Atomic SubSystem: '<S1>/fc_' */
  for (i = 0; i < 128; i++) {
    /* Sum: '<S8>/Add' incorporates:
     *  Constant: '<S2>/Bias'
     *  Constant: '<S2>/Weights'
     *  Inport: '<Root>/input_2'
     *  Product: '<S2>/Matrix Multiply'
     */
    u0 = 0.0;
    for (i_0 = 0; i_0 < 5; i_0++) {
      u0 += my_model_ConstP.Weights_Value[(i_0 << 7) + i] *
        my_model_U.input_2[i_0];
    }

    u0 += my_model_ConstP.Bias_Value[i];

    /* End of Sum: '<S8>/Add' */

    /* Outputs for Atomic SubSystem: '<S1>/re_lu_1' */
    /* Product: '<S3>/Matrix Multiply' incorporates:
     *  Constant: '<S3>/Weights'
     *  MinMax: '<S4>/Max'
     */
    if (!(u0 >= 0.0)) {
      u0 = 0.0;
    }

    tmp += my_model_ConstP.Weights_Value_c[i] * u0;

    /* End of Outputs for SubSystem: '<S1>/re_lu_1' */
  }

  /* End of Outputs for SubSystem: '<S1>/fc_' */

  /* Outport: '<Root>/out1' incorporates:
   *  Constant: '<S3>/Bias'
   *  Sum: '<S14>/Add'
   */
  my_model_Y.out1 = tmp + 0.019692957401275635;

  /* End of Outputs for SubSystem: '<S1>/fc_1_' */
}

/* Model initialize function */
void my_model_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void my_model_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
