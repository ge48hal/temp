/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: CANRXcommunicationunit_1.h
 *
 * Code generated for Simulink model 'CANRXcommunicationunit_1'.
 *
 * Model version                  : 1.1
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:56:05 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef CANRXcommunicationunit_1_h_
#define CANRXcommunicationunit_1_h_
#ifndef CANRXcommunicationunit_1_COMMON_INCLUDES_
#define CANRXcommunicationunit_1_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "hostlib_vntcan.h"
#include "can_message.h"
#endif                           /* CANRXcommunicationunit_1_COMMON_INCLUDES_ */

#include "CANRXcommunicationunit_1_types.h"
#include <stddef.h>
#include "MW_target_hardware_resources.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

/* Block signals (default storage) */
typedef struct {
  CAN_DATATYPE CANReceive_o2;          /* '<Root>/CAN Receive' */
} B_CANRXcommunicationunit_1_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T CANReceive_CANReceive[137];   /* '<Root>/CAN Receive' */
} DW_CANRXcommunicationunit_1_T;

/* Real-time Model Data Structure */
struct tag_RTM_CANRXcommunicationunit_1_T {
  const char_T * volatile errorStatus;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    boolean_T stopRequestedFlag;
  } Timing;
};

/* Block signals (default storage) */
extern B_CANRXcommunicationunit_1_T CANRXcommunicationunit_1_B;

/* Block states (default storage) */
extern DW_CANRXcommunicationunit_1_T CANRXcommunicationunit_1_DW;

/* Model entry point functions */
extern void CANRXcommunicationunit_1_initialize(void);
extern void CANRXcommunicationunit_1_step(void);
extern void CANRXcommunicationunit_1_terminate(void);

/* Real-time Model object */
extern RT_MODEL_CANRXcommunicationunit_1_T *const CANRXcommunicationunit_1_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S1>/CAN Unpack' : Unused code path elimination
 * Block '<S1>/CAN Unpack1' : Unused code path elimination
 * Block '<S1>/Scope' : Unused code path elimination
 * Block '<S1>/Scope1' : Unused code path elimination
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
 * '<Root>' : 'CANRXcommunicationunit_1'
 * '<S1>'   : 'CANRXcommunicationunit_1/Function-Call Subsystem'
 */
#endif                                 /* CANRXcommunicationunit_1_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
