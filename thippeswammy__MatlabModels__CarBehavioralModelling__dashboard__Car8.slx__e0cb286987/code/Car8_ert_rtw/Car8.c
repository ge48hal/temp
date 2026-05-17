/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: Car8.c
 *
 * Code generated for Simulink model 'Car8'.
 *
 * Model version                  : 1.44
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:12:02 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Car8.h"
#include "rtwtypes.h"

/* Block states (default storage) */
DW_Car8_T Car8_DW;

/* Real-time model */
static RT_MODEL_Car8_T Car8_M_;
RT_MODEL_Car8_T *const Car8_M = &Car8_M_;

/* Model step function */
void Car8_step(void)
{
  int32_T idxDelay;

  /* Update for Delay: '<S5>/Delay' incorporates:
   *  Constant: '<Root>/Alalog input car steering wheel '
   */
  for (idxDelay = 0; idxDelay < 999; idxDelay++) {
    Car8_DW.Delay_DSTATE[idxDelay] = Car8_DW.Delay_DSTATE[idxDelay + 1];
  }

  Car8_DW.Delay_DSTATE[999] = -178.5387194596039;

  /* End of Update for Delay: '<S5>/Delay' */
}

/* Model initialize function */
void Car8_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void Car8_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
