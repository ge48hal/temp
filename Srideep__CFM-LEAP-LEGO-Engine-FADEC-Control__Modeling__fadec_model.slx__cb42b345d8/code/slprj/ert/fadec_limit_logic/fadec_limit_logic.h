/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: fadec_limit_logic.h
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

#ifndef fadec_limit_logic_h_
#define fadec_limit_logic_h_
#ifndef fadec_limit_logic_COMMON_INCLUDES_
#define fadec_limit_logic_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* fadec_limit_logic_COMMON_INCLUDES_ */

#include "fadec_limit_logic_types.h"
#include "rt_nonfinite.h"
#include "MW_target_hardware_resources.h"

/* Block states (default storage) for model 'fadec_limit_logic' */
typedef struct {
  real_T N1_prev;                      /* '<Root>/MATLAB Function' */
} DW_fadec_limit_logic_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_fadec_limit_logic_T {
  const char_T **errorStatus;
};

typedef struct {
  DW_fadec_limit_logic_f_T rtdw;
  RT_MODEL_fadec_limit_logic_T rtm;
} MdlrefDW_fadec_limit_logic_T;

/* Model reference registration function */
extern void fadec_limit_logic_initialize(const char_T **rt_errorStatus,
  RT_MODEL_fadec_limit_logic_T *const fadec_limit_logic_M);
extern void fadec_limit_logic_Init(DW_fadec_limit_logic_f_T *localDW);
extern void fadec_limit_logic(const real_T *rtu_N1_demand, const real_T *rtu_EGT,
  const real_T *rtu_Ts, real_T *rty_N1_limited, real_T *rty_accel_flag, real_T
  *rty_egt_flag, real_T *rty_ovspd_flag, DW_fadec_limit_logic_f_T *localDW);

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
 * '<Root>' : 'fadec_limit_logic'
 * '<S1>'   : 'fadec_limit_logic/MATLAB Function'
 */
#endif                                 /* fadec_limit_logic_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
