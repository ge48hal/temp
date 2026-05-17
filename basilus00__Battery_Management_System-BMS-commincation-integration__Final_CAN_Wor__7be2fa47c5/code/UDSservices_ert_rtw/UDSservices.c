/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: UDSservices.c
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

#include "UDSservices.h"
#include "coder_filestats.h"
#include "coder_platform.h"
#include "rtwtypes.h"
#include <stddef.h>
#include <stdio.h>

/* Block signals (default storage) */
B_UDSservices_T UDSservices_B;

/* Block states (default storage) */
DW_UDSservices_T UDSservices_DW;

/* Real-time model */
static RT_MODEL_UDSservices_T UDSservices_M_;
RT_MODEL_UDSservices_T *const UDSservices_M = &UDSservices_M_;

/* Forward declaration for local functions */
static int8_T UDSservices_filedata(void);
static int8_T UDSservices_cfopen(const char_T *cfilename, const char_T
  *cpermission);
static int32_T UDSservices_cfclose(real_T fid);

/* Function for MATLAB Function: '<Root>/MATLAB Function' */
static int8_T UDSservices_filedata(void)
{
  int32_T k;
  int8_T f;
  boolean_T exitg1;
  f = 0;
  k = 1;
  exitg1 = false;
  while (!exitg1 && (k - 1 < 20)) {
    if (UDSservices_DW.eml_openfiles[(int8_T)k - 1] == NULL) {
      f = (int8_T)k;
      exitg1 = true;
    } else {
      k++;
    }
  }

  return f;
}

/* Function for MATLAB Function: '<Root>/MATLAB Function' */
static int8_T UDSservices_cfopen(const char_T *cfilename, const char_T
  *cpermission)
{
  FILE *filestar;
  int32_T tmp;
  int8_T fileid;
  int8_T j;
  fileid = -1;
  j = UDSservices_filedata();
  if (j >= 1) {
    filestar = fopen(cfilename, cpermission);
    if (filestar != NULL) {
      UDSservices_DW.eml_openfiles[j - 1] = filestar;
      tmp = j + 2;
      if (j + 2 > 127) {
        tmp = 127;
      }

      fileid = (int8_T)tmp;
    }
  }

  return fileid;
}

/* Function for MATLAB Function: '<Root>/MATLAB Function' */
static int32_T UDSservices_cfclose(real_T fid)
{
  FILE *f;
  int32_T cst;
  int32_T st;
  int8_T b_fileid;
  int8_T fileid;
  st = -1;
  fileid = (int8_T)fid;
  if (((int8_T)fid > 22) || ((int8_T)fid < 0) || (fid != (int8_T)fid)) {
    fileid = -1;
  }

  b_fileid = fileid;
  if (fileid < 0) {
    b_fileid = -1;
  }

  if (b_fileid >= 3) {
    f = UDSservices_DW.eml_openfiles[b_fileid - 3];
  } else {
    switch (b_fileid) {
     case 0:
      f = stdin;
      break;

     case 1:
      f = stdout;
      break;

     case 2:
      f = stderr;
      break;

     default:
      f = NULL;
      break;
    }
  }

  if ((f != NULL) && (fileid >= 3)) {
    cst = fclose(f);
    if (cst == 0) {
      st = 0;
      UDSservices_DW.eml_openfiles[fileid - 3] = NULL;
    }
  }

  return st;
}

/* Model step function */
void UDSservices_step(void)
{
  int32_T cevalIsFileFolder;
  int32_T isMsgAvailable;
  int32_T isMsgAvailable_0;
  int32_T isMsgReceived;
  int32_T isMsgReceived_0;
  int32_T isMsgReceived_1;
  char_T *sErr;
  boolean_T f;
  void *outputMsgRef;
  static const char_T cFileName[12] = "bms_log.csv";
  char_T b_cFileName[12];
  char_T fs;
  char_T tmp;
  int8_T fileid;
  boolean_T rtb_Compare_b;
  boolean_T rtb_Compare_d;
  boolean_T rtb_Compare_g;
  boolean_T rtb_Compare_j;
  static const char_T c_cFileName[12] = "bms_log.csv";
  boolean_T exitg1;

  /* S-Function (svntcanreceive): '<Root>/CAN Receive1' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANReceive1_CANReceive[0U]);
  cevalIsFileFolder = 1;
  isMsgReceived = 0;

  /* S-Function (svntcanreceive): '<Root>/CAN Receive1' */
  outputMsgRef = &UDSservices_B.CANReceive1_o2;

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive1' */
  while (cevalIsFileFolder == 1) {
    LibOutputs_CANReceive(&UDSservices_DW.CANReceive1_CANReceive[0U],
                          outputMsgRef, 2, &isMsgReceived, &cevalIsFileFolder);
    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    if (isMsgReceived == 1) {
      isMsgReceived = 0;

      /* Outputs for Function Call SubSystem: '<Root>/Function-Call Subsystem1' */
      /* S-Function (scanunpack): '<S8>/CAN Unpack' */
      {
        /* S-Function (scanunpack): '<S8>/CAN Unpack' */
        if ((3 == UDSservices_B.CANReceive1_o2.Length) &&
            (UDSservices_B.CANReceive1_o2.ID != INVALID_CAN_ID) ) {
          if ((264 == UDSservices_B.CANReceive1_o2.ID) && (0U ==
               UDSservices_B.CANReceive1_o2.Extended) ) {
            {
              /* --------------- START Unpacking signal 0 ------------------
               *  startBit                = 0
               *  length                  = 16
               *  desiredSignalByteLayout = LITTLEENDIAN
               *  dataType                = UNSIGNED
               *  factor                  = 1.0
               *  offset                  = 0.0
               * -----------------------------------------------------------------------*/
              {
                real_T outValue = 0;

                {
                  uint16_T unpackedValue = 0;

                  {
                    uint16_T tempValue = (uint16_T) (0);

                    {
                      tempValue = tempValue | (uint16_T)
                        (UDSservices_B.CANReceive1_o2.Data[0]);
                      tempValue = tempValue | (uint16_T)((uint16_T)
                        (UDSservices_B.CANReceive1_o2.Data[1]) << 8);
                    }

                    unpackedValue = tempValue;
                  }

                  outValue = (real_T) (unpackedValue);
                }

                {
                  real_T result = (real_T) outValue;
                  UDSservices_B.CANUnpack_m = result;
                }
              }
            }
          }
        }
      }

      /* End of Outputs for SubSystem: '<Root>/Function-Call Subsystem1' */
    }
  }

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive1' */

  /* S-Function (svntcanreceive): '<Root>/CAN Receive' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANReceive_CANReceive[0U]);
  isMsgAvailable = 1;
  isMsgReceived_0 = 0;

  /* S-Function (svntcanreceive): '<Root>/CAN Receive' */
  outputMsgRef = &UDSservices_B.CANReceive_o2;

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive' */
  while (isMsgAvailable == 1) {
    LibOutputs_CANReceive(&UDSservices_DW.CANReceive_CANReceive[0U],
                          outputMsgRef, 2, &isMsgReceived_0, &isMsgAvailable);
    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    if (isMsgReceived_0 == 1) {
      isMsgReceived_0 = 0;

      /* Outputs for Function Call SubSystem: '<Root>/Function-Call Subsystem' */
      /* S-Function (scanunpack): '<S7>/CAN Unpack' */
      {
        /* S-Function (scanunpack): '<S7>/CAN Unpack' */
        if ((8 == UDSservices_B.CANReceive_o2.Length) &&
            (UDSservices_B.CANReceive_o2.ID != INVALID_CAN_ID) ) {
          if ((384 == UDSservices_B.CANReceive_o2.ID) && (0U ==
               UDSservices_B.CANReceive_o2.Extended) ) {
            {
              /* --------------- START Unpacking signal 0 ------------------
               *  startBit                = 16
               *  length                  = 8
               *  desiredSignalByteLayout = LITTLEENDIAN
               *  dataType                = UNSIGNED
               *  factor                  = 1.0
               *  offset                  = 0.0
               * -----------------------------------------------------------------------*/
              {
                real_T outValue = 0;

                {
                  uint8_T unpackedValue = 0;

                  {
                    uint8_T tempValue = (uint8_T) (0);

                    {
                      tempValue = tempValue | (uint8_T)
                        (UDSservices_B.CANReceive_o2.Data[2]);
                    }

                    unpackedValue = tempValue;
                  }

                  outValue = (real_T) (unpackedValue);
                }

                {
                  real_T result = (real_T) outValue;
                  UDSservices_B.CANUnpack_o1 = result;
                }
              }

              /* --------------- START Unpacking signal 1 ------------------
               *  startBit                = 24
               *  length                  = 8
               *  desiredSignalByteLayout = LITTLEENDIAN
               *  dataType                = UNSIGNED
               *  factor                  = 1.0
               *  offset                  = 0.0
               * -----------------------------------------------------------------------*/
              {
                real_T outValue = 0;

                {
                  uint8_T unpackedValue = 0;

                  {
                    uint8_T tempValue = (uint8_T) (0);

                    {
                      tempValue = tempValue | (uint8_T)
                        (UDSservices_B.CANReceive_o2.Data[3]);
                    }

                    unpackedValue = tempValue;
                  }

                  outValue = (real_T) (unpackedValue);
                }

                {
                  real_T result = (real_T) outValue;
                  UDSservices_B.CANUnpack_o2 = result;
                }
              }

              /* --------------- START Unpacking signal 2 ------------------
               *  startBit                = 32
               *  length                  = 8
               *  desiredSignalByteLayout = LITTLEENDIAN
               *  dataType                = UNSIGNED
               *  factor                  = 1.0
               *  offset                  = 0.0
               * -----------------------------------------------------------------------*/
              {
                real_T outValue = 0;

                {
                  uint8_T unpackedValue = 0;

                  {
                    uint8_T tempValue = (uint8_T) (0);

                    {
                      tempValue = tempValue | (uint8_T)
                        (UDSservices_B.CANReceive_o2.Data[4]);
                    }

                    unpackedValue = tempValue;
                  }

                  outValue = (real_T) (unpackedValue);
                }

                {
                  real_T result = (real_T) outValue;
                  UDSservices_B.CANUnpack_o3 = result;
                }
              }

              /* --------------- START Unpacking signal 3 ------------------
               *  startBit                = 0
               *  length                  = 8
               *  desiredSignalByteLayout = LITTLEENDIAN
               *  dataType                = UNSIGNED
               *  factor                  = 1.0
               *  offset                  = 0.0
               * -----------------------------------------------------------------------*/
              {
                real_T outValue = 0;

                {
                  uint8_T unpackedValue = 0;

                  {
                    uint8_T tempValue = (uint8_T) (0);

                    {
                      tempValue = tempValue | (uint8_T)
                        (UDSservices_B.CANReceive_o2.Data[0]);
                    }

                    unpackedValue = tempValue;
                  }

                  outValue = (real_T) (unpackedValue);
                }

                {
                  real_T result = (real_T) outValue;
                  UDSservices_B.CANUnpack_o4 = result;
                }
              }
            }
          }
        }
      }

      /* End of Outputs for SubSystem: '<Root>/Function-Call Subsystem' */
    }
  }

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive' */

  /* Switch: '<Root>/Switch' incorporates:
   *  Constant: '<S2>/Constant'
   *  RelationalOperator: '<S2>/Compare'
   */
  if (UDSservices_B.CANUnpack_o4 == 19.0) {
    /* Switch: '<Root>/Switch' */
    UDSservices_B.Switch = UDSservices_B.CANUnpack_m;
  } else {
    /* Switch: '<Root>/Switch' incorporates:
     *  Constant: '<Root>/Constant'
     */
    UDSservices_B.Switch = 0.0;
  }

  /* End of Switch: '<Root>/Switch' */

  /* S-Function (scanpack): '<Root>/CAN Pack' incorporates:
   *  Constant: '<Root>/Constant1'
   *  Constant: '<Root>/Constant2'
   *  Constant: '<Root>/Constant3'
   *  Constant: '<Root>/Constant4'
   */
  /* S-Function (scanpack): '<Root>/CAN Pack' */
  UDSservices_B.CANPack.ID = 385U;
  UDSservices_B.CANPack.Length = 8U;
  UDSservices_B.CANPack.Extended = 0U;
  UDSservices_B.CANPack.Remote = 0;
  UDSservices_B.CANPack.Data[0] = 0;
  UDSservices_B.CANPack.Data[1] = 0;
  UDSservices_B.CANPack.Data[2] = 0;
  UDSservices_B.CANPack.Data[3] = 0;
  UDSservices_B.CANPack.Data[4] = 0;
  UDSservices_B.CANPack.Data[5] = 0;
  UDSservices_B.CANPack.Data[6] = 0;
  UDSservices_B.CANPack.Data[7] = 0;

  {
    /* --------------- START Packing signal 0 ------------------
     *  startBit                = 32
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = 0.0;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack.Data[4] = UDSservices_B.CANPack.Data[4] |
              (uint8_T)(packedValue);
          }
        }
      }
    }

    /* --------------- START Packing signal 1 ------------------
     *  startBit                = 0
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = 59.0;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack.Data[0] = UDSservices_B.CANPack.Data[0] |
              (uint8_T)(packedValue);
          }
        }
      }
    }

    /* --------------- START Packing signal 2 ------------------
     *  startBit                = 8
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = UDSservices_B.Switch;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack.Data[1] = UDSservices_B.CANPack.Data[1] |
              (uint8_T)(packedValue);
          }
        }
      }
    }

    /* --------------- START Packing signal 3 ------------------
     *  startBit                = 16
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = 0.0;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack.Data[2] = UDSservices_B.CANPack.Data[2] |
              (uint8_T)(packedValue);
          }
        }
      }
    }

    /* --------------- START Packing signal 4 ------------------
     *  startBit                = 24
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = 0.0;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack.Data[3] = UDSservices_B.CANPack.Data[3] |
              (uint8_T)(packedValue);
          }
        }
      }
    }
  }

  /* S-Function (svntcantransmit): '<Root>/CAN Transmit' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANTransmit_CANTransmit[0U]);

  /* S-Function (scanpack): '<Root>/CAN Pack' incorporates:
   *  S-Function (svntcantransmit): '<Root>/CAN Transmit'
   */
  outputMsgRef = &UDSservices_B.CANPack;

  /* S-Function (svntcantransmit): '<Root>/CAN Transmit' */
  LibOutputs_CANTransmit(&UDSservices_DW.CANTransmit_CANTransmit[0U],
    outputMsgRef, 1);
  if (*sErr != 0) {
    rtmSetErrorStatus(UDSservices_M, sErr);
    rtmSetStopRequested(UDSservices_M, true);
  }

  /* RelationalOperator: '<S3>/Compare' incorporates:
   *  Constant: '<S3>/Constant'
   */
  rtb_Compare_g = (UDSservices_B.CANUnpack_o4 == 22.0);

  /* RelationalOperator: '<S4>/Compare' incorporates:
   *  Constant: '<S4>/Constant'
   */
  rtb_Compare_b = (UDSservices_B.CANUnpack_o3 == 3.0);

  /* RelationalOperator: '<S5>/Compare' incorporates:
   *  Constant: '<S5>/Constant'
   */
  rtb_Compare_d = (UDSservices_B.CANUnpack_o2 == 1.0);

  /* RelationalOperator: '<S6>/Compare' incorporates:
   *  Constant: '<S6>/Constant'
   */
  rtb_Compare_j = (UDSservices_B.CANUnpack_o1 == 0.0);

  /* S-Function (svntcanreceive): '<Root>/CAN Receive2' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANReceive2_CANReceive[0U]);
  isMsgAvailable_0 = 1;
  isMsgReceived_1 = 0;

  /* S-Function (svntcanreceive): '<Root>/CAN Receive2' */
  outputMsgRef = &UDSservices_B.CANReceive2_o2;

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive2' */
  while (isMsgAvailable_0 == 1) {
    LibOutputs_CANReceive(&UDSservices_DW.CANReceive2_CANReceive[0U],
                          outputMsgRef, 2, &isMsgReceived_1, &isMsgAvailable_0);
    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    if (isMsgReceived_1 == 1) {
      isMsgReceived_1 = 0;

      /* Outputs for Function Call SubSystem: '<Root>/Function-Call Subsystem2' */
      /* S-Function (scanunpack): '<S9>/CAN Unpack' */
      {
        /* S-Function (scanunpack): '<S9>/CAN Unpack' */
        if ((2 == UDSservices_B.CANReceive2_o2.Length) &&
            (UDSservices_B.CANReceive2_o2.ID != INVALID_CAN_ID) ) {
          if ((321 == UDSservices_B.CANReceive2_o2.ID) && (0U ==
               UDSservices_B.CANReceive2_o2.Extended) ) {
            {
              /* --------------- START Unpacking signal 0 ------------------
               *  startBit                = 0
               *  length                  = 8
               *  desiredSignalByteLayout = LITTLEENDIAN
               *  dataType                = UNSIGNED
               *  factor                  = 1.0
               *  offset                  = 0.0
               * -----------------------------------------------------------------------*/
              {
                real_T outValue = 0;

                {
                  uint8_T unpackedValue = 0;

                  {
                    uint8_T tempValue = (uint8_T) (0);

                    {
                      tempValue = tempValue | (uint8_T)
                        (UDSservices_B.CANReceive2_o2.Data[0]);
                    }

                    unpackedValue = tempValue;
                  }

                  outValue = (real_T) (unpackedValue);
                }

                {
                  real_T result = (real_T) outValue;
                  UDSservices_B.CANUnpack = result;
                }
              }
            }
          }
        }
      }

      /* End of Outputs for SubSystem: '<Root>/Function-Call Subsystem2' */
    }
  }

  /* End of Outputs for S-Function (svntcanreceive): '<Root>/CAN Receive2' */

  /* Switch: '<Root>/Switch1' incorporates:
   *  Logic: '<Root>/AND'
   */
  if (rtb_Compare_g && rtb_Compare_b && rtb_Compare_d && rtb_Compare_j) {
    /* Switch: '<Root>/Switch1' */
    UDSservices_B.Switch1 = UDSservices_B.CANUnpack;
  } else {
    /* Switch: '<Root>/Switch1' incorporates:
     *  Constant: '<Root>/Constant5'
     */
    UDSservices_B.Switch1 = 0.0;
  }

  /* End of Switch: '<Root>/Switch1' */

  /* S-Function (scanpack): '<Root>/CAN Pack1' incorporates:
   *  Constant: '<Root>/Constant6'
   *  Constant: '<Root>/Constant7'
   *  Constant: '<Root>/Constant8'
   *  Constant: '<Root>/Constant9'
   */
  /* S-Function (scanpack): '<Root>/CAN Pack1' */
  UDSservices_B.CANPack1.ID = 385U;
  UDSservices_B.CANPack1.Length = 8U;
  UDSservices_B.CANPack1.Extended = 0U;
  UDSservices_B.CANPack1.Remote = 0;
  UDSservices_B.CANPack1.Data[0] = 0;
  UDSservices_B.CANPack1.Data[1] = 0;
  UDSservices_B.CANPack1.Data[2] = 0;
  UDSservices_B.CANPack1.Data[3] = 0;
  UDSservices_B.CANPack1.Data[4] = 0;
  UDSservices_B.CANPack1.Data[5] = 0;
  UDSservices_B.CANPack1.Data[6] = 0;
  UDSservices_B.CANPack1.Data[7] = 0;

  {
    /* --------------- START Packing signal 0 ------------------
     *  startBit                = 32
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = 0.0;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack1.Data[4] = UDSservices_B.CANPack1.Data[4] |
              (uint8_T)(packedValue);
          }
        }
      }
    }

    /* --------------- START Packing signal 1 ------------------
     *  startBit                = 0
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = UDSservices_B.Switch1;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack1.Data[0] = UDSservices_B.CANPack1.Data[0] |
              (uint8_T)(packedValue);
          }
        }
      }
    }

    /* --------------- START Packing signal 2 ------------------
     *  startBit                = 8
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = 62.0;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack1.Data[1] = UDSservices_B.CANPack1.Data[1] |
              (uint8_T)(packedValue);
          }
        }
      }
    }

    /* --------------- START Packing signal 3 ------------------
     *  startBit                = 16
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = 0.0;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack1.Data[2] = UDSservices_B.CANPack1.Data[2] |
              (uint8_T)(packedValue);
          }
        }
      }
    }

    /* --------------- START Packing signal 4 ------------------
     *  startBit                = 24
     *  length                  = 8
     *  desiredSignalByteLayout = LITTLEENDIAN
     *  dataType                = UNSIGNED
     *  factor                  = 1.0
     *  offset                  = 0.0
     *  minimum                 = 0.0
     *  maximum                 = 0.0
     * -----------------------------------------------------------------------*/
    {
      real_T outValue = 0;

      {
        real_T result = 0.0;

        /* no scaling required */
        /* round to closest integer value for integer CAN signal */
        outValue = round(result);
      }

      {
        uint8_T packedValue;
        if (outValue > (real_T)(255)) {
          packedValue = (uint8_T) 255;
        } else if (outValue < (real_T)(0)) {
          packedValue = (uint8_T) 0;
        } else {
          packedValue = (uint8_T) (outValue);
        }

        {
          {
            UDSservices_B.CANPack1.Data[3] = UDSservices_B.CANPack1.Data[3] |
              (uint8_T)(packedValue);
          }
        }
      }
    }
  }

  /* S-Function (svntcantransmit): '<Root>/CAN Transmit1' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);

  /* S-Function (scanpack): '<Root>/CAN Pack1' incorporates:
   *  S-Function (svntcantransmit): '<Root>/CAN Transmit1'
   */
  outputMsgRef = &UDSservices_B.CANPack1;

  /* S-Function (svntcantransmit): '<Root>/CAN Transmit1' */
  LibOutputs_CANTransmit(&UDSservices_DW.CANTransmit1_CANTransmit[0U],
    outputMsgRef, 1);
  if (*sErr != 0) {
    rtmSetErrorStatus(UDSservices_M, sErr);
    rtmSetStopRequested(UDSservices_M, true);
  }

  /* MATLAB Function: '<Root>/MATLAB Function' incorporates:
   *  Constant: '<S1>/Constant'
   *  RelationalOperator: '<S1>/Compare'
   */
  if (UDSservices_B.CANUnpack_o4 == 20.0) {
    cevalIsFileFolder = coderIsFileOrFolder(&cFileName[0], 1);
    switch (cevalIsFileFolder) {
     case -1:
      f = false;
      break;

     case 22:
      break;

     default:
      f = (cevalIsFileFolder != 0);
      break;
    }

    if (!f) {
      for (cevalIsFileFolder = 0; cevalIsFileFolder < 12; cevalIsFileFolder++) {
        b_cFileName[cevalIsFileFolder] = c_cFileName[cevalIsFileFolder];
      }

      cevalIsFileFolder = 11;
      isMsgReceived = coderIsPC();
      rtb_Compare_g = (isMsgReceived != 0);
      if (isMsgReceived != 0) {
        fs = '\\';
      } else {
        fs = '/';
      }

      exitg1 = false;
      while (!exitg1 && (cevalIsFileFolder >= 1)) {
        if (rtb_Compare_g) {
          tmp = c_cFileName[cevalIsFileFolder - 1];
          if ((tmp != fs) && (tmp != '/')) {
            exitg1 = true;
          } else {
            cevalIsFileFolder--;
          }
        } else if (c_cFileName[cevalIsFileFolder - 1] != fs) {
          exitg1 = true;
        } else {
          cevalIsFileFolder--;
        }
      }

      if (cevalIsFileFolder > 0) {
        b_cFileName[cevalIsFileFolder] = '\x00';
        cevalIsFileFolder = coderIsFileOrFolder(&b_cFileName[0], 1);
        if ((cevalIsFileFolder != -1) && (cevalIsFileFolder != 22)) {
          f = (cevalIsFileFolder != 0);
        }
      }
    }

    if (f) {
      fileid = UDSservices_cfopen("bms_log.csv", "wb");
      UDSservices_cfclose((real_T)fileid);
    }
  }

  /* End of MATLAB Function: '<Root>/MATLAB Function' */
}

/* Model initialize function */
void UDSservices_initialize(void)
{
  /* Registration code */

  /* block I/O */
  {
    UDSservices_B.CANReceive1_o2 = CAN_DATATYPE_GROUND;
    UDSservices_B.CANReceive_o2 = CAN_DATATYPE_GROUND;
    UDSservices_B.CANPack = CAN_DATATYPE_GROUND;
    UDSservices_B.CANReceive2_o2 = CAN_DATATYPE_GROUND;
    UDSservices_B.CANPack1 = CAN_DATATYPE_GROUND;
  }

  {
    real_T stdIDsEnd;
    real_T stdIDsEnd_0;
    real_T stdIDsEnd_1;
    real_T stdIDsStart;
    real_T stdIDsStart_0;
    real_T stdIDsStart_1;
    int32_T bitParams[4];
    int32_T bitParams_0[4];
    int32_T bitParams_1[4];
    int32_T bitParams_2[4];
    int32_T bitParams_3[4];
    int32_T idMaskParams[4];
    int32_T idMaskParams_0[4];
    int32_T idMaskParams_1[4];
    int32_T i;
    uint32_T extIDs;
    uint32_T extIDs_0;
    uint32_T extIDs_1;
    uint32_T stdIDs;
    uint32_T stdIDs_0;
    uint32_T stdIDs_1;
    char_T *sErr;

    /* Start for S-Function (svntcanreceive): '<Root>/CAN Receive1' */
    sErr = GetErrorBuffer(&UDSservices_DW.CANReceive1_CANReceive[0U]);
    CreateHostLibrary("slhostlibcanreceive.dll",
                      &UDSservices_DW.CANReceive1_CANReceive[0U]);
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
      LibCreate_CANReceive(&UDSservices_DW.CANReceive1_CANReceive[0U],
                           "mathworks", "slmathworkswrapper.dll", "Virtual", 0,
                           1, 1, 2, "canslconverter", "mathworksplugin",
                           500000.0, &bitParams[0U], 0, 0, &stdIDs, 1, 0,
                           &extIDs, 1, &stdIDsStart, &stdIDsEnd, 1,
                           &idMaskParams[0U], 0);
    }

    if (*sErr == 0) {
      LibStart(&UDSservices_DW.CANReceive1_CANReceive[0U]);
    }

    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    /* End of Start for S-Function (svntcanreceive): '<Root>/CAN Receive1' */

    /* Start for S-Function (svntcanreceive): '<Root>/CAN Receive' */
    sErr = GetErrorBuffer(&UDSservices_DW.CANReceive_CANReceive[0U]);
    CreateHostLibrary("slhostlibcanreceive.dll",
                      &UDSservices_DW.CANReceive_CANReceive[0U]);
    if (*sErr == 0) {
      bitParams_0[0U] = MIN_int32_T;
      bitParams_0[1U] = MIN_int32_T;
      bitParams_0[2U] = MIN_int32_T;
      bitParams_0[3U] = MIN_int32_T;
      stdIDs_0 = MAX_uint32_T;
      extIDs_0 = MAX_uint32_T;
      stdIDsStart_0 = 261.0;
      stdIDsEnd_0 = 261.0;
      idMaskParams_0[0U] = 261;
      idMaskParams_0[1U] = 2047;
      idMaskParams_0[2U] = 0;
      idMaskParams_0[3U] = 536870911;
      LibCreate_CANReceive(&UDSservices_DW.CANReceive_CANReceive[0U],
                           "mathworks", "slmathworkswrapper.dll", "Virtual", 0,
                           1, 1, 2, "canslconverter", "mathworksplugin",
                           500000.0, &bitParams_0[0U], 0, 0, &stdIDs_0, 1, 0,
                           &extIDs_0, 1, &stdIDsStart_0, &stdIDsEnd_0, 1,
                           &idMaskParams_0[0U], 0);
    }

    if (*sErr == 0) {
      LibStart(&UDSservices_DW.CANReceive_CANReceive[0U]);
    }

    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    /* End of Start for S-Function (svntcanreceive): '<Root>/CAN Receive' */
    /* Start for S-Function (svntcantransmit): '<Root>/CAN Transmit' */
    sErr = GetErrorBuffer(&UDSservices_DW.CANTransmit_CANTransmit[0U]);
    CreateHostLibrary("slhostlibcantransmit.dll",
                      &UDSservices_DW.CANTransmit_CANTransmit[0U]);
    if (*sErr == 0) {
      bitParams_1[0U] = MIN_int32_T;
      bitParams_1[1U] = MIN_int32_T;
      bitParams_1[2U] = MIN_int32_T;
      bitParams_1[3U] = MIN_int32_T;
      LibCreate_CANTransmit(&UDSservices_DW.CANTransmit_CANTransmit[0U],
                            "mathworks", "slmathworkswrapper.dll", "Virtual", 0,
                            1, 1, 1, "canslconverter", "mathworksplugin",
                            500000.0, &bitParams_1[0U], 0, 0, 0, 1.0, 0);
    }

    if (*sErr == 0) {
      LibStart(&UDSservices_DW.CANTransmit_CANTransmit[0U]);
    }

    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    /* End of Start for S-Function (svntcantransmit): '<Root>/CAN Transmit' */

    /* Start for S-Function (svntcanreceive): '<Root>/CAN Receive2' */
    sErr = GetErrorBuffer(&UDSservices_DW.CANReceive2_CANReceive[0U]);
    CreateHostLibrary("slhostlibcanreceive.dll",
                      &UDSservices_DW.CANReceive2_CANReceive[0U]);
    if (*sErr == 0) {
      bitParams_2[0U] = MIN_int32_T;
      bitParams_2[1U] = MIN_int32_T;
      bitParams_2[2U] = MIN_int32_T;
      bitParams_2[3U] = MIN_int32_T;
      stdIDs_1 = MAX_uint32_T;
      extIDs_1 = MAX_uint32_T;
      stdIDsStart_1 = 261.0;
      stdIDsEnd_1 = 261.0;
      idMaskParams_1[0U] = 261;
      idMaskParams_1[1U] = 2047;
      idMaskParams_1[2U] = 0;
      idMaskParams_1[3U] = 536870911;
      LibCreate_CANReceive(&UDSservices_DW.CANReceive2_CANReceive[0U],
                           "mathworks", "slmathworkswrapper.dll", "Virtual", 0,
                           1, 1, 2, "canslconverter", "mathworksplugin",
                           500000.0, &bitParams_2[0U], 0, 0, &stdIDs_1, 1, 0,
                           &extIDs_1, 1, &stdIDsStart_1, &stdIDsEnd_1, 1,
                           &idMaskParams_1[0U], 0);
    }

    if (*sErr == 0) {
      LibStart(&UDSservices_DW.CANReceive2_CANReceive[0U]);
    }

    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    /* End of Start for S-Function (svntcanreceive): '<Root>/CAN Receive2' */
    /* Start for S-Function (svntcantransmit): '<Root>/CAN Transmit1' */
    sErr = GetErrorBuffer(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);
    CreateHostLibrary("slhostlibcantransmit.dll",
                      &UDSservices_DW.CANTransmit1_CANTransmit[0U]);
    if (*sErr == 0) {
      bitParams_3[0U] = MIN_int32_T;
      bitParams_3[1U] = MIN_int32_T;
      bitParams_3[2U] = MIN_int32_T;
      bitParams_3[3U] = MIN_int32_T;
      LibCreate_CANTransmit(&UDSservices_DW.CANTransmit1_CANTransmit[0U],
                            "mathworks", "slmathworkswrapper.dll", "Virtual", 0,
                            1, 1, 1, "canslconverter", "mathworksplugin",
                            500000.0, &bitParams_3[0U], 0, 0, 0, 1.0, 0);
    }

    if (*sErr == 0) {
      LibStart(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);
    }

    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    /* End of Start for S-Function (svntcantransmit): '<Root>/CAN Transmit1' */

    /* SystemInitialize for S-Function (svntcanreceive): '<Root>/CAN Receive1' incorporates:
     *  SubSystem: '<Root>/Function-Call Subsystem1'
     */
    /* Start for S-Function (scanunpack): '<S8>/CAN Unpack' */

    /*-----------S-Function Block: <S8>/CAN Unpack -----------------*/

    /* End of SystemInitialize for S-Function (svntcanreceive): '<Root>/CAN Receive1' */

    /* SystemInitialize for S-Function (svntcanreceive): '<Root>/CAN Receive' incorporates:
     *  SubSystem: '<Root>/Function-Call Subsystem'
     */
    /* Start for S-Function (scanunpack): '<S7>/CAN Unpack' */

    /*-----------S-Function Block: <S7>/CAN Unpack -----------------*/

    /* End of SystemInitialize for S-Function (svntcanreceive): '<Root>/CAN Receive' */

    /* SystemInitialize for S-Function (svntcanreceive): '<Root>/CAN Receive2' incorporates:
     *  SubSystem: '<Root>/Function-Call Subsystem2'
     */
    /* Start for S-Function (scanunpack): '<S9>/CAN Unpack' */

    /*-----------S-Function Block: <S9>/CAN Unpack -----------------*/

    /* End of SystemInitialize for S-Function (svntcanreceive): '<Root>/CAN Receive2' */

    /* SystemInitialize for MATLAB Function: '<Root>/MATLAB Function' */
    for (i = 0; i < 20; i++) {
      UDSservices_DW.eml_openfiles[i] = NULL;
    }

    /* End of SystemInitialize for MATLAB Function: '<Root>/MATLAB Function' */

    /* Enable for S-Function (svntcantransmit): '<Root>/CAN Transmit' */
    sErr = GetErrorBuffer(&UDSservices_DW.CANTransmit_CANTransmit[0U]);
    LibReset(&UDSservices_DW.CANTransmit_CANTransmit[0U]);
    LibStart(&UDSservices_DW.CANTransmit_CANTransmit[0U]);
    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    /* End of Enable for S-Function (svntcantransmit): '<Root>/CAN Transmit' */

    /* Enable for S-Function (svntcantransmit): '<Root>/CAN Transmit1' */
    sErr = GetErrorBuffer(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);
    LibReset(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);
    LibStart(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);
    if (*sErr != 0) {
      rtmSetErrorStatus(UDSservices_M, sErr);
      rtmSetStopRequested(UDSservices_M, true);
    }

    /* End of Enable for S-Function (svntcantransmit): '<Root>/CAN Transmit1' */
  }
}

/* Model terminate function */
void UDSservices_terminate(void)
{
  char_T *sErr;

  /* Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive1' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANReceive1_CANReceive[0U]);
  LibTerminate(&UDSservices_DW.CANReceive1_CANReceive[0U]);
  if (*sErr != 0) {
    rtmSetErrorStatus(UDSservices_M, sErr);
    rtmSetStopRequested(UDSservices_M, true);
  }

  LibDestroy(&UDSservices_DW.CANReceive1_CANReceive[0U], 0);
  DestroyHostLibrary(&UDSservices_DW.CANReceive1_CANReceive[0U]);

  /* End of Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive1' */

  /* Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANReceive_CANReceive[0U]);
  LibTerminate(&UDSservices_DW.CANReceive_CANReceive[0U]);
  if (*sErr != 0) {
    rtmSetErrorStatus(UDSservices_M, sErr);
    rtmSetStopRequested(UDSservices_M, true);
  }

  LibDestroy(&UDSservices_DW.CANReceive_CANReceive[0U], 0);
  DestroyHostLibrary(&UDSservices_DW.CANReceive_CANReceive[0U]);

  /* End of Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive' */

  /* Terminate for S-Function (svntcantransmit): '<Root>/CAN Transmit' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANTransmit_CANTransmit[0U]);
  LibTerminate(&UDSservices_DW.CANTransmit_CANTransmit[0U]);
  if (*sErr != 0) {
    rtmSetErrorStatus(UDSservices_M, sErr);
    rtmSetStopRequested(UDSservices_M, true);
  }

  LibDestroy(&UDSservices_DW.CANTransmit_CANTransmit[0U], 0);
  DestroyHostLibrary(&UDSservices_DW.CANTransmit_CANTransmit[0U]);

  /* End of Terminate for S-Function (svntcantransmit): '<Root>/CAN Transmit' */

  /* Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive2' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANReceive2_CANReceive[0U]);
  LibTerminate(&UDSservices_DW.CANReceive2_CANReceive[0U]);
  if (*sErr != 0) {
    rtmSetErrorStatus(UDSservices_M, sErr);
    rtmSetStopRequested(UDSservices_M, true);
  }

  LibDestroy(&UDSservices_DW.CANReceive2_CANReceive[0U], 0);
  DestroyHostLibrary(&UDSservices_DW.CANReceive2_CANReceive[0U]);

  /* End of Terminate for S-Function (svntcanreceive): '<Root>/CAN Receive2' */

  /* Terminate for S-Function (svntcantransmit): '<Root>/CAN Transmit1' */
  sErr = GetErrorBuffer(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);
  LibTerminate(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);
  if (*sErr != 0) {
    rtmSetErrorStatus(UDSservices_M, sErr);
    rtmSetStopRequested(UDSservices_M, true);
  }

  LibDestroy(&UDSservices_DW.CANTransmit1_CANTransmit[0U], 0);
  DestroyHostLibrary(&UDSservices_DW.CANTransmit1_CANTransmit[0U]);

  /* End of Terminate for S-Function (svntcantransmit): '<Root>/CAN Transmit1' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
