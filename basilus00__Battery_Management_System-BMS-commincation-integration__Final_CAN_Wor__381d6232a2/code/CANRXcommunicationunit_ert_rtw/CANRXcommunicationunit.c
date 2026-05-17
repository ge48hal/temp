/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: CANRXcommunicationunit.c
 *
 * Code generated for Simulink model 'CANRXcommunicationunit'.
 *
 * Model version                  : 1.2
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:48:10 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "CANRXcommunicationunit.h"
#include "rtwtypes.h"

/* Block signals (default storage) */
B_CANRXcommunicationunit_T CANRXcommunicationunit_B;

/* Block states (default storage) */
DW_CANRXcommunicationunit_T CANRXcommunicationunit_DW;

/* Real-time model */
static RT_MODEL_CANRXcommunicationunit_T CANRXcommunicationunit_M_;
RT_MODEL_CANRXcommunicationunit_T *const CANRXcommunicationunit_M =
  &CANRXcommunicationunit_M_;

/* Model step function */
void CANRXcommunicationunit_step(void)
{
  int32_T isMsgAvailable;
  int32_T isMsgReceived;
  char_T *sErr;
  void *outputMsgRef;

  /* S-Function (svntcanreceive): '<Root>/CAN Receive' */
  sErr = GetErrorBuffer(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U]);
  isMsgAvailable = 1;
  isMsgReceived = 0;

  /* S-Function (svntcanreceive): '<Root>/CAN Receive' */
  outputMsgRef = &CANRXcommunicationunit_B.CANReceive_o2;

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive' */
  while (isMsgAvailable == 1) {
    LibOutputs_CANReceive(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U],
                          outputMsgRef, 2, &isMsgReceived, &isMsgAvailable);
    if (*sErr != 0) {
      rtmSetErrorStatus(CANRXcommunicationunit_M, sErr);
      rtmSetStopRequested(CANRXcommunicationunit_M, true);
    }

    if (isMsgReceived == 1) {
      isMsgReceived = 0;
    }
  }

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive' */
}

/* Model initialize function */
void CANRXcommunicationunit_initialize(void)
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
    sErr = GetErrorBuffer(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U]);
    CreateHostLibrary("slhostlibcanreceive.dll",
                      &CANRXcommunicationunit_DW.CANReceive_CANReceive[0U]);
    if (*sErr == 0) {
      bitParams[0U] = MIN_int32_T;
      bitParams[1U] = MIN_int32_T;
      bitParams[2U] = MIN_int32_T;
      bitParams[3U] = MIN_int32_T;
      stdIDs = 257U;
      extIDs = MAX_uint32_T;
      stdIDsStart = 257.0;
      stdIDsEnd = 257.0;
      idMaskParams[0U] = 257;
      idMaskParams[1U] = 2047;
      idMaskParams[2U] = 0;
      idMaskParams[3U] = 536870911;
      LibCreate_CANReceive(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U],
                           "mathworks", "slmathworkswrapper.dll", "Virtual", 0,
                           1, 1, 2, "canslconverter", "mathworksplugin",
                           500000.0, &bitParams[0U], 0, 1, &stdIDs, 1, 0,
                           &extIDs, 1, &stdIDsStart, &stdIDsEnd, 1,
                           &idMaskParams[0U], 0);
    }

    if (*sErr == 0) {
      LibStart(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U]);
    }

    if (*sErr != 0) {
      rtmSetErrorStatus(CANRXcommunicationunit_M, sErr);
      rtmSetStopRequested(CANRXcommunicationunit_M, true);
    }

    /* End of Start for S-Function (svntcanreceive): '<Root>/CAN Receive' */
  }
}

/* Model terminate function */
void CANRXcommunicationunit_terminate(void)
{
  char_T *sErr;

  /* Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive' */
  sErr = GetErrorBuffer(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U]);
  LibTerminate(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U]);
  if (*sErr != 0) {
    rtmSetErrorStatus(CANRXcommunicationunit_M, sErr);
    rtmSetStopRequested(CANRXcommunicationunit_M, true);
  }

  LibDestroy(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U], 0);
  DestroyHostLibrary(&CANRXcommunicationunit_DW.CANReceive_CANReceive[0U]);

  /* End of Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
