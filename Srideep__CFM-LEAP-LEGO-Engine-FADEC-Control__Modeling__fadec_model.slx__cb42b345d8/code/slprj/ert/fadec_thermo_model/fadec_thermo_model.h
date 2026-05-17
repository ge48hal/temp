/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: fadec_thermo_model.h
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

#ifndef fadec_thermo_model_h_
#define fadec_thermo_model_h_
#ifndef fadec_thermo_model_COMMON_INCLUDES_
#define fadec_thermo_model_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* fadec_thermo_model_COMMON_INCLUDES_ */

#include "fadec_thermo_model_types.h"
#include "rt_nonfinite.h"
#include "MW_target_hardware_resources.h"

/* Parameters (default storage) */
struct P_fadec_thermo_model_T_ {
  real_T Constant_Value;               /* Expression: 350
                                        * Referenced by: '<Root>/Constant'
                                        */
  real_T Saturation_UpperSat;          /* Expression: 104
                                        * Referenced by: '<Root>/Saturation'
                                        */
  real_T Saturation_LowerSat;          /* Expression: 0
                                        * Referenced by: '<Root>/Saturation'
                                        */
  real_T Gain_Gain;                    /* Expression: 0.085
                                        * Referenced by: '<Root>/Gain'
                                        */
  real_T Gain1_Gain;                   /* Expression: 1.5
                                        * Referenced by: '<Root>/Gain1'
                                        */
  real_T Gain2_Gain;                   /* Expression: 0.004
                                        * Referenced by: '<Root>/Gain2'
                                        */
  real_T Constant2_Value;              /* Expression: 14.7
                                        * Referenced by: '<Root>/Constant2'
                                        */
  real_T Gain3_Gain;                   /* Expression: 0.1
                                        * Referenced by: '<Root>/Gain3'
                                        */
  real_T Gain5_Gain;                   /* Expression: 0.013
                                        * Referenced by: '<Root>/Gain5'
                                        */
  real_T Gain4_Gain;                   /* Expression: 45
                                        * Referenced by: '<Root>/Gain4'
                                        */
  real_T Constant1_Value;              /* Expression: 500
                                        * Referenced by: '<Root>/Constant1'
                                        */
  real_T Constant3_Value;              /* Expression: 0
                                        * Referenced by: '<Root>/Constant3'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_fadec_thermo_model_T {
  const char_T **errorStatus;
};

typedef struct {
  RT_MODEL_fadec_thermo_model_T rtm;
} MdlrefDW_fadec_thermo_model_T;

/* Model reference registration function */
extern void fadec_thermo_model_initialize(const char_T **rt_errorStatus,
  RT_MODEL_fadec_thermo_model_T *const fadec_thermo_model_M);
extern void fadec_thermo_model(const real_T *rtu_In1, real_T *rty_Out1, real_T
  *rty_Out2, real_T *rty_ws, real_T *rty_Out4);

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
 * '<Root>' : 'fadec_thermo_model'
 */
#endif                                 /* fadec_thermo_model_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
