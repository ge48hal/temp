/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: CANRXcommunicationunit_1.c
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

#include "CANRXcommunicationunit_1.h"
#include "rtwtypes.h"

/* Block signals (default storage) */
B_CANRXcommunicationunit_1_T CANRXcommunicationunit_1_B;

/* Block states (default storage) */
DW_CANRXcommunicationunit_1_T CANRXcommunicationunit_1_DW;

/* Real-time model */
static RT_MODEL_CANRXcommunicationunit_1_T CANRXcommunicationunit_1_M_;
RT_MODEL_CANRXcommunicationunit_1_T *const CANRXcommunicationunit_1_M =
  &CANRXcommunicationunit_1_M_;

/* Model step function */
void CANRXcommunicationunit_1_step(void)
{
  int32_T isMsgAvailable;
  int32_T isMsgReceived;
  char_T *sErr;
  void *outputMsgRef;

  /* S-Function (svntcanreceive): '<Root>/CAN Receive' */
  sErr = GetErrorBuffer(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U]);
  isMsgAvailable = 1;
  isMsgReceived = 0;

  /* S-Function (svntcanreceive): '<Root>/CAN Receive' */
  outputMsgRef = &CANRXcommunicationunit_1_B.CANReceive_o2;

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive' */
  while (isMsgAvailable == 1) {
    LibOutputs_CANReceive(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U],
                          outputMsgRef, 2, &isMsgReceived, &isMsgAvailable);
    if (*sErr != 0) {
      rtmSetErrorStatus(CANRXcommunicationunit_1_M, sErr);
      rtmSetStopRequested(CANRXcommunicationunit_1_M, true);
    }

    if (isMsgReceived == 1) {
      isMsgReceived = 0;
    }
  }

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive' */
}

/* Model initialize function */
void CANRXcommunicationunit_1_initialize(void)
{
  {
    real_T stdIDsEnd;
    real_T stdIDsStart;
    int32_T bitParams[4];
    int32_T idMaskParams[4];
    uint32_T extIDs;
    uint32_T stdIDs;
    char_T *sErr;

    /* Start for S-Function (svntcanreceive): '<Root>/CAN Receive' */
    sErr = GetErrorBuffer(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U]);
    CreateHostLibrary("slhostlibcanreceive.dll",
                      &CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U]);
    if (*sErr == 0) {
      bitParams[0U] = MIN_int32_T;
      bitParams[1U] = MIN_int32_T;
      bitParams[2U] = MIN_int32_T;
      bitParams[3U] = MIN_int32_T;
      stdIDs = MAX_uint32_T;
      extIDs = MAX_uint32_T;
      stdIDsStart = 261.0;
      stdIDsEnd = 261.0;
      idMaskParams[0U] = 261;
      idMaskParams[1U] = 2047;
      idMaskParams[2U] = 0;
      idMaskParams[3U] = 536870911;
      LibCreate_CANReceive(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U],
                           "mathworks", "slmathworkswrapper.dll", "Virtual", 0,
                           1, 1, 2, "canslconverter", "mathworksplugin",
                           500000.0, &bitParams[0U], 0, 0, &stdIDs, 1, 0,
                           &extIDs, 1, &stdIDsStart, &stdIDsEnd, 1,
                           &idMaskParams[0U], 0);
    }

    if (*sErr == 0) {
      LibStart(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U]);
    }

    if (*sErr != 0) {
      rtmSetErrorStatus(CANRXcommunicationunit_1_M, sErr);
      rtmSetStopRequested(CANRXcommunicationunit_1_M, true);
    }

    /* End of Start for S-Function (svntcanreceive): '<Root>/CAN Receive' */
  }
}

/* Model terminate function */
void CANRXcommunicationunit_1_terminate(void)
{
  char_T *sErr;

  /* Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive' */
  sErr = GetErrorBuffer(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U]);
  LibTerminate(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U]);
  if (*sErr != 0) {
    rtmSetErrorStatus(CANRXcommunicationunit_1_M, sErr);
    rtmSetStopRequested(CANRXcommunicationunit_1_M, true);
  }

  LibDestroy(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U], 0);
  DestroyHostLibrary(&CANRXcommunicationunit_1_DW.CANReceive_CANReceive[0U]);

  /* End of Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
