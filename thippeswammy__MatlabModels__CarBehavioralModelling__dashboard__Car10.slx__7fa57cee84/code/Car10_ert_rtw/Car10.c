/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: Car10.c
 *
 * Code generated for Simulink model 'Car10'.
 *
 * Model version                  : 1.53
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:11:39 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Car10.h"
#include "rtwtypes.h"

/* Block states (default storage) */
DW_Car10_T Car10_DW;

/* Real-time model */
static RT_MODEL_Car10_T Car10_M_;
RT_MODEL_Car10_T *const Car10_M = &Car10_M_;

/* Model step function */
void Car10_step(void)
{
  real_T rtb_Delay;
  real_T rtb_Delay1;
  int32_T rtb_IndicatorRight;
  int32_T turning;

  /* Delay: '<S5>/Delay' */
  rtb_Delay = Car10_DW.Delay_DSTATE[0];

  /* Delay: '<S5>/Delay1' */
  rtb_Delay1 = Car10_DW.Delay1_DSTATE[0];

  /* Switch: '<S5>/Switch' incorporates:
   *  Constant: '<Root>/multi Digital input Indicator'
   *  Memory: '<S5>/Memory1'
   *  RelationalOperator: '<S5>/Relational Operator'
   */
  if (Car10_DW.Memory1_PreviousInput != -1.0) {
    /* Switch: '<S5>/Switch' */
    Car10_DW.Memory2_PreviousInput = -1.0;
  }

  /* End of Switch: '<S5>/Switch' */

  /* MATLAB Function: '<S5>/MATLAB Function' incorporates:
   *  Constant: '<Root>/Alalog input car steering wheel '
   *  Memory: '<S5>/Memory'
   */
  turning = 0;
  if (Car10_DW.Memory_PreviousInput < 49.31240928419487) {
    turning = 1;
  } else if (Car10_DW.Memory_PreviousInput > 49.31240928419487) {
    turning = -1;
  }

  if ((Car10_DW.Memory2_PreviousInput == 1.0) && (turning == -1)) {
    /* Switch: '<S5>/Switch' */
    Car10_DW.Memory2_PreviousInput = 0.0;
  } else if ((Car10_DW.Memory2_PreviousInput == -1.0) && (turning == 1)) {
    /* Switch: '<S5>/Switch' */
    Car10_DW.Memory2_PreviousInput = 0.0;
  }

  turning = 0;
  rtb_IndicatorRight = 0;
  if (Car10_DW.Memory2_PreviousInput == -1.0) {
    turning = 1;
  }

  if (Car10_DW.Memory2_PreviousInput == 1.0) {
    rtb_IndicatorRight = 1;
  }

  /* End of MATLAB Function: '<S5>/MATLAB Function' */

  /* MultiPortSwitch: '<S5>/Multiport Switch' incorporates:
   *  Constant: '<S5>/Constant'
   *  Gain: '<S5>/Gain1'
   *  Sum: '<S5>/Sum'
   */
  switch (((turning << 1) + rtb_IndicatorRight) + 1) {
   case 1:
    /* Update for Switch: '<S5>/Switch' incorporates:
     *  Constant: '<S5>/Constant1'
     *  Memory: '<S5>/Memory2'
     */
    Car10_DW.Memory2_PreviousInput = 0.0;
    break;

   case 2:
    /* Update for Switch: '<S5>/Switch' incorporates:
     *  Memory: '<S5>/Memory2'
     */
    Car10_DW.Memory2_PreviousInput = rtb_IndicatorRight;
    break;

   default:
    /* Update for Switch: '<S5>/Switch' incorporates:
     *  Gain: '<S5>/Gain2'
     *  Memory: '<S5>/Memory2'
     */
    Car10_DW.Memory2_PreviousInput = -(real_T)turning;
    break;
  }

  /* End of MultiPortSwitch: '<S5>/Multiport Switch' */
  for (turning = 0; turning < 1499; turning++) {
    /* Update for Delay: '<S5>/Delay' */
    Car10_DW.Delay_DSTATE[turning] = Car10_DW.Delay_DSTATE[turning + 1];

    /* Update for Delay: '<S5>/Delay1' */
    Car10_DW.Delay1_DSTATE[turning] = Car10_DW.Delay1_DSTATE[turning + 1];
  }

  /* Update for Delay: '<S5>/Delay' incorporates:
   *  Constant: '<Root>/Alalog input car steering wheel '
   */
  Car10_DW.Delay_DSTATE[1499] = 49.31240928419487;

  /* Update for Delay: '<S5>/Delay1' incorporates:
   *  Constant: '<Root>/multi Digital input Indicator'
   */
  Car10_DW.Delay1_DSTATE[1499] = -1.0;

  /* Update for Memory: '<S5>/Memory' */
  Car10_DW.Memory_PreviousInput = rtb_Delay;

  /* Update for Memory: '<S5>/Memory1' */
  Car10_DW.Memory1_PreviousInput = rtb_Delay1;
}

/* Model initialize function */
void Car10_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void Car10_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
