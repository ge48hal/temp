/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: CANRXcommunicationunit.h
 *
 * Code generated for Simulink model 'CANRXcommunicationunit'.
 *
 * Model version                  : 1.2
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:11:38 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef CANRXcommunicationunit_h_
#define CANRXcommunicationunit_h_
#ifndef CANRXcommunicationunit_COMMON_INCLUDES_
#define CANRXcommunicationunit_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "hostlib_vntcan.h"
#include "can_message.h"
#endif                             /* CANRXcommunicationunit_COMMON_INCLUDES_ */

#include "CANRXcommunicationunit_types.h"
#include "MW_target_hardware_resources.h"

/* Block signals for model 'CANRXcommunicationunit' */
typedef struct {
  CAN_DATATYPE CANReceive_o2;          /* '<Root>/CAN Receive' */
} B_CANRXcommunicationunit_c_T;

/* Block states (default storage) for model 'CANRXcommunicationunit' */
typedef struct {
  real_T CANReceive_CANReceive[137];   /* '<Root>/CAN Receive' */
} DW_CANRXcommunicationunit_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_CANRXcommunicationunit_T {
  const char_T **errorStatus;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    boolean_T *stopRequestedFlag;
  } Timing;
};

typedef struct {
  B_CANRXcommunicationunit_c_T rtb;
  DW_CANRXcommunicationunit_f_T rtdw;
  RT_MODEL_CANRXcommunicationunit_T rtm;
} MdlrefDW_CANRXcommunicationunit_T;

/* Model reference registration function */
extern void CANRXcommunicationunit_initialize(const char_T **rt_errorStatus,
  boolean_T *rt_stopRequested, RT_MODEL_CANRXcommunicationunit_T *const
  CANRXcommunicationunit_M);
extern void CANRXcommunicationunit_Init(RT_MODEL_CANRXcommunicationunit_T *
  const CANRXcommunicationunit_M, DW_CANRXcommunicationunit_f_T *localDW);
extern void CANRXcommunicationunit(RT_MODEL_CANRXcommunicationunit_T * const
  CANRXcommunicationunit_M, B_CANRXcommunicationunit_c_T *localB,
  DW_CANRXcommunicationunit_f_T *localDW);
extern void CANRXcommunicationunit_Term(RT_MODEL_CANRXcommunicationunit_T *
  const CANRXcommunicationunit_M, DW_CANRXcommunicationunit_f_T *localDW);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S1>/CAN Unpack' : Unused code path elimination
 * Block '<S1>/CAN Unpack1' : Unused code path elimination
 * Block '<S1>/Scope' : Unused code path elimination
 * Block '<S1>/Scope1' : Unused code path elimination
 * Block '<S1>/Scope2' : Unused code path elimination
 * Block '<S1>/Scope3' : Unused code path elimination
 * Block '<S1>/Scope4' : Unused code path elimination
 * Block '<S1>/Scope5' : Unused code path elimination
 * Block '<S1>/Scope6' : Unused code path elimination
 * Block '<S1>/Scope7' : Unused code path elimination
 */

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
 * '<Root>' : 'CANRXcommunicationunit'
 * '<S1>'   : 'CANRXcommunicationunit/Function-Call Subsystem'
 */
#endif                                 /* CANRXcommunicationunit_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
