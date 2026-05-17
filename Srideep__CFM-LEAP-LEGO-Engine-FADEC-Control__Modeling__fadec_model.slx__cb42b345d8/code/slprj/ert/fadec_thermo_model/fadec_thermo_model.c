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
 * C/C++ source code generated on : Mon May 18 00:16:48 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "fadec_thermo_model.h"
#include "rtwtypes.h"
#include "fadec_thermo_model_private.h"
#include "rt_nonfinite.h"

P_fadec_thermo_model_T fadec_thermo_model_P = {
  /* Expression: 350
   * Referenced by: '<Root>/Constant'
   */
  350.0,

  /* Expression: 104
   * Referenced by: '<Root>/Saturation'
   */
  104.0,

  /* Expression: 0
   * Referenced by: '<Root>/Saturation'
   */
  0.0,

  /* Expression: 0.085
   * Referenced by: '<Root>/Gain'
   */
  0.085,

  /* Expression: 1.5
   * Referenced by: '<Root>/Gain1'
   */
  1.5,

  /* Expression: 0.004
   * Referenced by: '<Root>/Gain2'
   */
  0.004,

  /* Expression: 14.7
   * Referenced by: '<Root>/Constant2'
   */
  14.7,

  /* Expression: 0.1
   * Referenced by: '<Root>/Gain3'
   */
  0.1,

  /* Expression: 0.013
   * Referenced by: '<Root>/Gain5'
   */
  0.013,

  /* Expression: 45
   * Referenced by: '<Root>/Gain4'
   */
  45.0,

  /* Expression: 500
   * Referenced by: '<Root>/Constant1'
   */
  500.0,

  /* Expression: 0
   * Referenced by: '<Root>/Constant3'
   */
  0.0
};

/* Output and update for referenced model: 'fadec_thermo_model' */
void fadec_thermo_model(const real_T *rtu_In1, real_T *rty_Out1, real_T
  *rty_Out2, real_T *rty_ws, real_T *rty_Out4)
{
  real_T rtb_Saturation;
  real_T rtb_Subtract;

  /* Saturate: '<Root>/Saturation' */
  if (*rtu_In1 > fadec_thermo_model_P.Saturation_UpperSat) {
    rtb_Saturation = fadec_thermo_model_P.Saturation_UpperSat;
  } else if (*rtu_In1 < fadec_thermo_model_P.Saturation_LowerSat) {
    rtb_Saturation = fadec_thermo_model_P.Saturation_LowerSat;
  } else {
    rtb_Saturation = *rtu_In1;
  }

  /* End of Saturate: '<Root>/Saturation' */

  /* Math: '<Root>/Math Function' */
  rtb_Subtract = rtb_Saturation * rtb_Saturation;

  /* Sum: '<Root>/Sum' incorporates:
   *  Constant: '<Root>/Constant'
   *  Gain: '<Root>/Gain'
   *  Gain: '<Root>/Gain1'
   */
  *rty_Out1 = (fadec_thermo_model_P.Gain_Gain * rtb_Subtract +
               fadec_thermo_model_P.Gain1_Gain * rtb_Saturation) +
    fadec_thermo_model_P.Constant_Value;

  /* Sum: '<Root>/Sum1' incorporates:
   *  Constant: '<Root>/Constant2'
   *  Gain: '<Root>/Gain2'
   *  Gain: '<Root>/Gain3'
   */
  *rty_Out2 = (fadec_thermo_model_P.Gain2_Gain * rtb_Subtract +
               fadec_thermo_model_P.Gain3_Gain * rtb_Saturation) +
    fadec_thermo_model_P.Constant2_Value;

  /* Gain: '<Root>/Gain5' */
  *rty_Out4 = fadec_thermo_model_P.Gain5_Gain * rtb_Subtract;

  /* Sum: '<Root>/Subtract' incorporates:
   *  Constant: '<Root>/Constant1'
   *  Gain: '<Root>/Gain4'
   */
  rtb_Saturation = fadec_thermo_model_P.Gain4_Gain * rtb_Saturation -
    fadec_thermo_model_P.Constant1_Value;

  /* MinMax: '<Root>/MinMax' incorporates:
   *  Constant: '<Root>/Constant3'
   */
  if ((rtb_Saturation >= fadec_thermo_model_P.Constant3_Value) || rtIsNaN
      (fadec_thermo_model_P.Constant3_Value)) {
    *rty_ws = rtb_Saturation;
  } else {
    *rty_ws = fadec_thermo_model_P.Constant3_Value;
  }

  /* End of MinMax: '<Root>/MinMax' */
}

/* Model initialize function */
void fadec_thermo_model_initialize(const char_T **rt_errorStatus,
  RT_MODEL_fadec_thermo_model_T *const fadec_thermo_model_M)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* initialize error status */
  rtmSetErrorStatusPointer(fadec_thermo_model_M, rt_errorStatus);
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
