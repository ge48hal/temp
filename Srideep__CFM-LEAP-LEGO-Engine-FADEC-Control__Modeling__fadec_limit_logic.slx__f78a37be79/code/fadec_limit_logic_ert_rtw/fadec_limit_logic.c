/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: fadec_limit_logic.c
 *
 * Code generated for Simulink model 'fadec_limit_logic'.
 *
 * Model version                  : 1.5
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:17:35 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "fadec_limit_logic.h"
#include "rt_nonfinite.h"
#include <math.h>
#include "rtwtypes.h"

/* Block states (default storage) */
DW_fadec_limit_logic_T fadec_limit_logic_DW;

/* External inputs (root inport signals with default storage) */
ExtU_fadec_limit_logic_T fadec_limit_logic_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_fadec_limit_logic_T fadec_limit_logic_Y;

/* Real-time model */
static RT_MODEL_fadec_limit_logic_T fadec_limit_logic_M_;
RT_MODEL_fadec_limit_logic_T *const fadec_limit_logic_M = &fadec_limit_logic_M_;

/* Model step function */
void fadec_limit_logic_step(void)
{
  real_T delta;
  real_T delta_clamped;
  real_T u0;

  /* MATLAB Function: '<Root>/MATLAB Function' incorporates:
   *  Inport: '<Root>/N1_demand'
   *  Inport: '<Root>/Ts'
   */
  delta = fadec_limit_logic_U.N1_demand - fadec_limit_logic_DW.N1_prev;
  delta_clamped = 8.0 * fadec_limit_logic_U.Ts;
  if (!(delta_clamped <= delta) && !rtIsNaN(delta)) {
    delta_clamped = delta;
  }

  u0 = -12.0 * fadec_limit_logic_U.Ts;
  if ((u0 >= delta_clamped) || rtIsNaN(delta_clamped)) {
    delta_clamped = u0;
  }

  fadec_limit_logic_DW.N1_prev += delta_clamped;

  /* Outport: '<Root>/egt_flag' incorporates:
   *  MATLAB Function: '<Root>/MATLAB Function'
   */
  fadec_limit_logic_Y.egt_flag = 0.0;

  /* MATLAB Function: '<Root>/MATLAB Function' incorporates:
   *  Inport: '<Root>/EGT'
   */
  if (fadec_limit_logic_U.EGT > 1030.0) {
    fadec_limit_logic_DW.N1_prev -= (fadec_limit_logic_U.EGT - 1030.0) * 0.5;
    if ((fadec_limit_logic_DW.N1_prev <= 19.0) || rtIsNaN
        (fadec_limit_logic_DW.N1_prev)) {
      fadec_limit_logic_DW.N1_prev = 19.0;
    }

    /* Outport: '<Root>/egt_flag' */
    fadec_limit_logic_Y.egt_flag = 1.0;
  }

  /* Outport: '<Root>/ovspd_flag' incorporates:
   *  MATLAB Function: '<Root>/MATLAB Function'
   */
  fadec_limit_logic_Y.overspeed_flag = 0.0;

  /* MATLAB Function: '<Root>/MATLAB Function' */
  if (fadec_limit_logic_DW.N1_prev > 104.0) {
    fadec_limit_logic_DW.N1_prev = 104.0;

    /* Outport: '<Root>/ovspd_flag' */
    fadec_limit_logic_Y.overspeed_flag = 1.0;
  }

  if ((fadec_limit_logic_DW.N1_prev <= 19.0) || rtIsNaN
      (fadec_limit_logic_DW.N1_prev)) {
    fadec_limit_logic_DW.N1_prev = 19.0;
  }

  /* Outport: '<Root>/N1_limited' incorporates:
   *  MATLAB Function: '<Root>/MATLAB Function'
   */
  fadec_limit_logic_Y.N1_limited = fadec_limit_logic_DW.N1_prev;

  /* Outport: '<Root>/accel_flag' incorporates:
   *  MATLAB Function: '<Root>/MATLAB Function'
   */
  fadec_limit_logic_Y.limited_flag = (fabs(delta) > fabs(delta_clamped) + 0.01);
}

/* Model initialize function */
void fadec_limit_logic_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* SystemInitialize for MATLAB Function: '<Root>/MATLAB Function' */
  fadec_limit_logic_DW.N1_prev = 19.0;
}

/* Model terminate function */
void fadec_limit_logic_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
