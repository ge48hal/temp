/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: fadec_thermo_model.c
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

#include "fadec_thermo_model.h"
#include "rtwtypes.h"

/* External inputs (root inport signals with default storage) */
ExtU_fadec_thermo_model_T fadec_thermo_model_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_fadec_thermo_model_T fadec_thermo_model_Y;

/* Real-time model */
static RT_MODEL_fadec_thermo_model_T fadec_thermo_model_M_;
RT_MODEL_fadec_thermo_model_T *const fadec_thermo_model_M =
  &fadec_thermo_model_M_;

/* Model step function */
void fadec_thermo_model_step(void)
{
  real_T rtb_Saturation;
  real_T rtb_Subtract;

  /* Saturate: '<Root>/Saturation' incorporates:
   *  Inport: '<Root>/In1'
   */
  if (fadec_thermo_model_U.Ni_pct > 104.0) {
    rtb_Saturation = 104.0;
  } else if (fadec_thermo_model_U.Ni_pct < 0.0) {
    rtb_Saturation = 0.0;
  } else {
    rtb_Saturation = fadec_thermo_model_U.Ni_pct;
  }

  /* End of Saturate: '<Root>/Saturation' */

  /* Math: '<Root>/Math Function' */
  rtb_Subtract = rtb_Saturation * rtb_Saturation;

  /* Outport: '<Root>/Out1' incorporates:
   *  Constant: '<Root>/Constant'
   *  Gain: '<Root>/Gain'
   *  Gain: '<Root>/Gain1'
   *  Sum: '<Root>/Sum'
   */
  fadec_thermo_model_Y.EGT = (0.085 * rtb_Subtract + 1.5 * rtb_Saturation) +
    350.0;

  /* Outport: '<Root>/Out2' incorporates:
   *  Constant: '<Root>/Constant2'
   *  Gain: '<Root>/Gain2'
   *  Gain: '<Root>/Gain3'
   *  Sum: '<Root>/Sum1'
   */
  fadec_thermo_model_Y.Ps3 = (0.004 * rtb_Subtract + 0.1 * rtb_Saturation) +
    14.7;

  /* Outport: '<Root>/Out4' incorporates:
   *  Gain: '<Root>/Gain5'
   */
  fadec_thermo_model_Y.Fn = 0.013 * rtb_Subtract;

  /* Sum: '<Root>/Subtract' incorporates:
   *  Constant: '<Root>/Constant1'
   *  Gain: '<Root>/Gain4'
   */
  fadec_thermo_model_Y.Wf = 45.0 * rtb_Saturation - 500.0;

  /* MinMax: '<Root>/MinMax' */
  if (!(fadec_thermo_model_Y.Wf >= 0.0)) {
    /* Sum: '<Root>/Subtract' incorporates:
     *  Outport: '<Root>/ws'
     */
    fadec_thermo_model_Y.Wf = 0.0;
  }

  /* End of MinMax: '<Root>/MinMax' */
}

/* Model initialize function */
void fadec_thermo_model_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void fadec_thermo_model_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
