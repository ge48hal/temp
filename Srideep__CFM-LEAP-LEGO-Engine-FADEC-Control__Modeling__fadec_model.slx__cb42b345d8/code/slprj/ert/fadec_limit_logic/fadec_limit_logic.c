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
 * C/C++ source code generated on : Mon May 18 00:16:35 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "fadec_limit_logic.h"
#include "rtwtypes.h"
#include "rt_nonfinite.h"
#include <math.h>
#include "fadec_limit_logic_private.h"

/* System initialize for referenced model: 'fadec_limit_logic' */
void fadec_limit_logic_Init(DW_fadec_limit_logic_f_T *localDW)
{
  /* SystemInitialize for MATLAB Function: '<Root>/MATLAB Function' */
  localDW->N1_prev = 19.0;
}

/* Output and update for referenced model: 'fadec_limit_logic' */
void fadec_limit_logic(const real_T *rtu_N1_demand, const real_T *rtu_EGT, const
  real_T *rtu_Ts, real_T *rty_N1_limited, real_T *rty_accel_flag, real_T
  *rty_egt_flag, real_T *rty_ovspd_flag, DW_fadec_limit_logic_f_T *localDW)
{
  real_T delta;
  real_T delta_clamped;
  real_T u0;

  /* MATLAB Function: '<Root>/MATLAB Function' */
  delta = *rtu_N1_demand - localDW->N1_prev;
  delta_clamped = 8.0 * *rtu_Ts;
  if (!(delta_clamped <= delta) && !rtIsNaN(delta)) {
    delta_clamped = delta;
  }

  u0 = -12.0 * *rtu_Ts;
  if ((u0 >= delta_clamped) || rtIsNaN(delta_clamped)) {
    delta_clamped = u0;
  }

  localDW->N1_prev += delta_clamped;
  *rty_accel_flag = (fabs(delta) > fabs(delta_clamped) + 0.01);
  *rty_egt_flag = 0.0;
  if (*rtu_EGT > 1030.0) {
    localDW->N1_prev -= (*rtu_EGT - 1030.0) * 0.5;
    if ((localDW->N1_prev <= 19.0) || rtIsNaN(localDW->N1_prev)) {
      localDW->N1_prev = 19.0;
    }

    *rty_egt_flag = 1.0;
  }

  *rty_ovspd_flag = 0.0;
  if (localDW->N1_prev > 104.0) {
    localDW->N1_prev = 104.0;
    *rty_ovspd_flag = 1.0;
  }

  if ((localDW->N1_prev <= 19.0) || rtIsNaN(localDW->N1_prev)) {
    localDW->N1_prev = 19.0;
  }

  *rty_N1_limited = localDW->N1_prev;

  /* End of MATLAB Function: '<Root>/MATLAB Function' */
}

/* Model initialize function */
void fadec_limit_logic_initialize(const char_T **rt_errorStatus,
  RT_MODEL_fadec_limit_logic_T *const fadec_limit_logic_M)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* initialize error status */
  rtmSetErrorStatusPointer(fadec_limit_logic_M, rt_errorStatus);
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
