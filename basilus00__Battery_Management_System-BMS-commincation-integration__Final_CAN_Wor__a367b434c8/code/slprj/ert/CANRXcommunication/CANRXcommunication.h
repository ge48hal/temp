/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: CANRXcommunication.h
 *
 * Code generated for Simulink model 'CANRXcommunication'.
 *
 * Model version                  : 1.2
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:11:11 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef CANRXcommunication_h_
#define CANRXcommunication_h_
#ifndef CANRXcommunication_COMMON_INCLUDES_
#define CANRXcommunication_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "hostlib_vntcan.h"
#include "can_message.h"
#endif                                 /* CANRXcommunication_COMMON_INCLUDES_ */

#include "CANRXcommunication_types.h"
#include "MW_target_hardware_resources.h"

/* Block signals for model 'CANRXcommunication' */
typedef struct {
  CAN_DATATYPE CANReceive_o2;          /* '<Root>/CAN Receive' */
} B_CANRXcommunication_c_T;

/* Block states (default storage) for model 'CANRXcommunication' */
typedef struct {
  real_T CANReceive_CANReceive[137];   /* '<Root>/CAN Receive' */
} DW_CANRXcommunication_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_CANRXcommunication_T {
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
  B_CANRXcommunication_c_T rtb;
  DW_CANRXcommunication_f_T rtdw;
  RT_MODEL_CANRXcommunication_T rtm;
} MdlrefDW_CANRXcommunication_T;

/* Model reference registration function */
extern void CANRXcommunication_initialize(const char_T **rt_errorStatus,
  boolean_T *rt_stopRequested, RT_MODEL_CANRXcommunication_T *const
  CANRXcommunication_M);
extern void CANRXcommunication_Init(RT_MODEL_CANRXcommunication_T * const
  CANRXcommunication_M, DW_CANRXcommunication_f_T *localDW);
extern void CANRXcommunication(RT_MODEL_CANRXcommunication_T * const
  CANRXcommunication_M, B_CANRXcommunication_c_T *localB,
  DW_CANRXcommunication_f_T *localDW);
extern void CANRXcommunication_Term(RT_MODEL_CANRXcommunication_T * const
  CANRXcommunication_M, DW_CANRXcommunication_f_T *localDW);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S1>/CAN Unpack' : Unused code path elimination
 * Block '<S1>/Display' : Unused code path elimination
 * Block '<S1>/Display1' : Unused code path elimination
 * Block '<S1>/Display2' : Unused code path elimination
 * Block '<S1>/Display3' : Unused code path elimination
 * Block '<S1>/Display4' : Unused code path elimination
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
 * '<Root>' : 'CANRXcommunication'
 * '<S1>'   : 'CANRXcommunication/Function-Call Subsystem'
 */
#endif                                 /* CANRXcommunication_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
