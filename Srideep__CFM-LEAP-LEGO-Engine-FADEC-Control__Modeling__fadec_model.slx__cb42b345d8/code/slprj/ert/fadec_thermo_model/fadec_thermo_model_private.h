/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: fadec_thermo_model_private.h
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

#ifndef fadec_thermo_model_private_h_
#define fadec_thermo_model_private_h_
#include "rtwtypes.h"
#include "fadec_thermo_model.h"
#include "fadec_thermo_model_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         (*((rtm)->errorStatus))
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    (*((rtm)->errorStatus) = (val))
#endif

#ifndef rtmGetErrorStatusPointer
#define rtmGetErrorStatusPointer(rtm)  (rtm)->errorStatus
#endif

#ifndef rtmSetErrorStatusPointer
#define rtmSetErrorStatusPointer(rtm, val) ((rtm)->errorStatus = (val))
#endif

extern P_fadec_thermo_model_T fadec_thermo_model_P;

#endif                                 /* fadec_thermo_model_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
