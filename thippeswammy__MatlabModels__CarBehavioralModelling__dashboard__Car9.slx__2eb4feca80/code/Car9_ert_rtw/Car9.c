/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: Car9.c
 *
 * Code generated for Simulink model 'Car9'.
 *
 * Model version                  : 1.50
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:12:00 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Car9.h"
#include "rtwtypes.h"

/* Block states (default storage) */
DW_Car9_T Car9_DW;

/* Real-time model */
static RT_MODEL_Car9_T Car9_M_;
RT_MODEL_Car9_T *const Car9_M = &Car9_M_;

/* Model step function */
void Car9_step(void)
{
  int32_T idxDelay;

  /* Update for Delay: '<S5>/Delay' incorporates:
   *  Constant: '<Root>/Alalog input car steering wheel '
   */
  for (idxDelay = 0; idxDelay < 1499; idxDelay++) {
    Car9_DW.Delay_DSTATE[idxDelay] = Car9_DW.Delay_DSTATE[idxDelay + 1];
  }

  Car9_DW.Delay_DSTATE[1499] = 100.0;

  /* End of Update for Delay: '<S5>/Delay' */
}

/* Model initialize function */
void Car9_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void Car9_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
