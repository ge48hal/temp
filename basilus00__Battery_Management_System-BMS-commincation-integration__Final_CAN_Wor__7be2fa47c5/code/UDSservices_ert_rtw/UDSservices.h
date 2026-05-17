/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: UDSservices.h
 *
 * Code generated for Simulink model 'UDSservices'.
 *
 * Model version                  : 1.2
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:19:04 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef UDSservices_h_
#define UDSservices_h_
#ifndef UDSservices_COMMON_INCLUDES_
#define UDSservices_COMMON_INCLUDES_
#include <math.h>
#include "rtwtypes.h"
#include "hostlib_vntcan.h"
#include "can_message.h"
#endif                                 /* UDSservices_COMMON_INCLUDES_ */

#include "UDSservices_types.h"
#include <stdio.h>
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
  CAN_DATATYPE CANReceive1_o2;         /* '<Root>/CAN Receive1' */
  CAN_DATATYPE CANReceive_o2;          /* '<Root>/CAN Receive' */
  CAN_DATATYPE CANPack;                /* '<Root>/CAN Pack' */
  CAN_DATATYPE CANReceive2_o2;         /* '<Root>/CAN Receive2' */
  CAN_DATATYPE CANPack1;               /* '<Root>/CAN Pack1' */
  real_T Switch;                       /* '<Root>/Switch' */
  real_T Switch1;                      /* '<Root>/Switch1' */
  real_T CANUnpack;                    /* '<S9>/CAN Unpack' */
  real_T CANUnpack_m;                  /* '<S8>/CAN Unpack' */
  real_T CANUnpack_o1;                 /* '<S7>/CAN Unpack' */
  real_T CANUnpack_o2;                 /* '<S7>/CAN Unpack' */
  real_T CANUnpack_o3;                 /* '<S7>/CAN Unpack' */
  real_T CANUnpack_o4;                 /* '<S7>/CAN Unpack' */
} B_UDSservices_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T CANReceive1_CANReceive[137];  /* '<Root>/CAN Receive1' */
  real_T CANReceive_CANReceive[137];   /* '<Root>/CAN Receive' */
  real_T CANTransmit_CANTransmit[137]; /* '<Root>/CAN Transmit' */
  real_T CANReceive2_CANReceive[137];  /* '<Root>/CAN Receive2' */
  real_T CANTransmit1_CANTransmit[137];/* '<Root>/CAN Transmit1' */
  FILE* eml_openfiles[20];             /* '<Root>/MATLAB Function' */
  int_T CANPack_ModeSignalID;          /* '<Root>/CAN Pack' */
  int_T CANTransmit_PortWidth;         /* '<Root>/CAN Transmit' */
  int_T CANPack1_ModeSignalID;         /* '<Root>/CAN Pack1' */
  int_T CANTransmit1_PortWidth;        /* '<Root>/CAN Transmit1' */
  int_T CANUnpack_ModeSignalID;        /* '<S9>/CAN Unpack' */
  int_T CANUnpack_StatusPortID;        /* '<S9>/CAN Unpack' */
  int_T CANUnpack_ModeSignalID_c;      /* '<S8>/CAN Unpack' */
  int_T CANUnpack_StatusPortID_o;      /* '<S8>/CAN Unpack' */
  int_T CANUnpack_ModeSignalID_cv;     /* '<S7>/CAN Unpack' */
  int_T CANUnpack_StatusPortID_l;      /* '<S7>/CAN Unpack' */
} DW_UDSservices_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Pooled Parameter (Mixed Expressions)
   * Referenced by:
   *   '<Root>/Constant'
   *   '<Root>/Constant2'
   *   '<Root>/Constant3'
   *   '<Root>/Constant4'
   *   '<Root>/Constant5'
   *   '<Root>/Constant6'
   *   '<Root>/Constant7'
   *   '<Root>/Constant8'
   *   '<S6>/Constant'
   *   '<S7>/DataByte1'
   *   '<S7>/DataByte2'
   *   '<S7>/DataByte3'
   *   '<S7>/ServiceID'
   *   '<S8>/Out1'
   *   '<S9>/Out1'
   */
  real_T pooled1;
} ConstP_UDSservices_T;

/* Real-time Model Data Structure */
struct tag_RTM_UDSservices_T {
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

extern CAN_DATATYPE CAN_DATATYPE_GROUND;

/* Block signals (default storage) */
extern B_UDSservices_T UDSservices_B;

/* Block states (default storage) */
extern DW_UDSservices_T UDSservices_DW;

/* Constant parameters (default storage) */
extern const ConstP_UDSservices_T UDSservices_ConstP;

/* Model entry point functions */
extern void UDSservices_initialize(void);
extern void UDSservices_step(void);
extern void UDSservices_terminate(void);

/* Real-time Model object */
extern RT_MODEL_UDSservices_T *const UDSservices_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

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
 * '<Root>' : 'UDSservices'
 * '<S1>'   : 'UDSservices/Compare To Constant'
 * '<S2>'   : 'UDSservices/Compare To Constant1'
 * '<S3>'   : 'UDSservices/Compare To Constant2'
 * '<S4>'   : 'UDSservices/Compare To Constant3'
 * '<S5>'   : 'UDSservices/Compare To Constant4'
 * '<S6>'   : 'UDSservices/Compare To Constant5'
 * '<S7>'   : 'UDSservices/Function-Call Subsystem'
 * '<S8>'   : 'UDSservices/Function-Call Subsystem1'
 * '<S9>'   : 'UDSservices/Function-Call Subsystem2'
 * '<S10>'  : 'UDSservices/MATLAB Function'
 */
#endif                                 /* UDSservices_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
