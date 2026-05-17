/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: test_pid_tv.c
 *
 * Code generated for Simulink model 'test_pid_tv'.
 *
 * Model version                  : 1.20
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:15:48 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "test_pid_tv.h"
#include "rtwtypes.h"
#include "test_pid_tv_private.h"

/* Block states (default storage) */
DW_test_pid_tv_T test_pid_tv_DW;

/* External inputs (root inport signals with default storage) */
ExtU_test_pid_tv_T test_pid_tv_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_test_pid_tv_T test_pid_tv_Y;

/* Real-time model */
static RT_MODEL_test_pid_tv_T test_pid_tv_M_;
RT_MODEL_test_pid_tv_T *const test_pid_tv_M = &test_pid_tv_M_;
real_T look1_binlcpw(real_T u0, const real_T bp0[], const real_T table[],
                     uint32_T maxIndex)
{
  real_T frac;
  real_T yL_0d0;
  uint32_T bpIdx;
  uint32_T iLeft;
  uint32_T iRght;

  /* Column-major Lookup 1-D
     Search method: 'binary'
     Use previous index: 'off'
     Interpolation method: 'Linear point-slope'
     Extrapolation method: 'Clip'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  /* Prelookup - Index and Fraction
     Index Search method: 'binary'
     Extrapolation method: 'Clip'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u0 <= bp0[0U]) {
    iLeft = 0U;
    frac = 0.0;
  } else if (u0 < bp0[maxIndex]) {
    /* Binary Search */
    bpIdx = maxIndex >> 1U;
    iLeft = 0U;
    iRght = maxIndex;
    while (iRght - iLeft > 1U) {
      if (u0 < bp0[bpIdx]) {
        iRght = bpIdx;
      } else {
        iLeft = bpIdx;
      }

      bpIdx = (iRght + iLeft) >> 1U;
    }

    frac = (u0 - bp0[iLeft]) / (bp0[iLeft + 1U] - bp0[iLeft]);
  } else {
    iLeft = maxIndex - 1U;
    frac = 1.0;
  }

  /* Column-major Interpolation 1-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'off'
     Overflow mode: 'portable wrapping'
   */
  yL_0d0 = table[iLeft];
  return (table[iLeft + 1U] - yL_0d0) * frac + yL_0d0;
}

real_T look1_binlcapw(real_T u0, const real_T bp0[], const real_T table[],
                      uint32_T maxIndex)
{
  real_T frac;
  real_T y;
  real_T yL_0d0;
  uint32_T bpIdx;
  uint32_T iLeft;
  uint32_T iRght;

  /* Column-major Lookup 1-D
     Search method: 'binary'
     Use previous index: 'off'
     Interpolation method: 'Linear point-slope'
     Extrapolation method: 'Clip'
     Use last breakpoint for index at or above upper limit: 'on'
     Remove protection against out-of-range input in generated code: 'off'
   */
  /* Prelookup - Index and Fraction
     Index Search method: 'binary'
     Extrapolation method: 'Clip'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'on'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u0 <= bp0[0U]) {
    iLeft = 0U;
    frac = 0.0;
  } else if (u0 < bp0[maxIndex]) {
    /* Binary Search */
    bpIdx = maxIndex >> 1U;
    iLeft = 0U;
    iRght = maxIndex;
    while (iRght - iLeft > 1U) {
      if (u0 < bp0[bpIdx]) {
        iRght = bpIdx;
      } else {
        iLeft = bpIdx;
      }

      bpIdx = (iRght + iLeft) >> 1U;
    }

    frac = (u0 - bp0[iLeft]) / (bp0[iLeft + 1U] - bp0[iLeft]);
  } else {
    iLeft = maxIndex;
    frac = 0.0;
  }

  /* Column-major Interpolation 1-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'on'
     Overflow mode: 'portable wrapping'
   */
  if (iLeft == maxIndex) {
    y = table[iLeft];
  } else {
    yL_0d0 = table[iLeft];
    y = (table[iLeft + 1U] - yL_0d0) * frac + yL_0d0;
  }

  return y;
}

real_T look1_binlxpw(real_T u0, const real_T bp0[], const real_T table[],
                     uint32_T maxIndex)
{
  real_T frac;
  real_T yL_0d0;
  uint32_T bpIdx;
  uint32_T iLeft;
  uint32_T iRght;

  /* Column-major Lookup 1-D
     Search method: 'binary'
     Use previous index: 'off'
     Interpolation method: 'Linear point-slope'
     Extrapolation method: 'Linear'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  /* Prelookup - Index and Fraction
     Index Search method: 'binary'
     Extrapolation method: 'Linear'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u0 <= bp0[0U]) {
    iLeft = 0U;
    frac = (u0 - bp0[0U]) / (bp0[1U] - bp0[0U]);
  } else if (u0 < bp0[maxIndex]) {
    /* Binary Search */
    bpIdx = maxIndex >> 1U;
    iLeft = 0U;
    iRght = maxIndex;
    while (iRght - iLeft > 1U) {
      if (u0 < bp0[bpIdx]) {
        iRght = bpIdx;
      } else {
        iLeft = bpIdx;
      }

      bpIdx = (iRght + iLeft) >> 1U;
    }

    frac = (u0 - bp0[iLeft]) / (bp0[iLeft + 1U] - bp0[iLeft]);
  } else {
    iLeft = maxIndex - 1U;
    frac = (u0 - bp0[maxIndex - 1U]) / (bp0[maxIndex] - bp0[maxIndex - 1U]);
  }

  /* Column-major Interpolation 1-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'off'
     Overflow mode: 'portable wrapping'
   */
  yL_0d0 = table[iLeft];
  return (table[iLeft + 1U] - yL_0d0) * frac + yL_0d0;
}

/* Model step function */
void test_pid_tv_step(void)
{
  real_T rtb_Gain4;
  real_T rtb_NProdOut;
  real_T rtb_Saturation2;

  /* Switch: '<Root>/Switch' incorporates:
   *  Inport: '<Root>/use_fake_vx'
   */
  if (test_pid_tv_U.use_fake_vx > 0.0) {
    /* Switch: '<Root>/Switch9' incorporates:
     *  Inport: '<Root>/fake_vx'
     */
    test_pid_tv_Y.additional_Mz = test_pid_tv_U.fake_vx;
  } else {
    /* Switch: '<Root>/Switch9' incorporates:
     *  Inport: '<Root>/vx_m_s'
     */
    test_pid_tv_Y.additional_Mz = test_pid_tv_U.vx_m_s;
  }

  /* End of Switch: '<Root>/Switch' */

  /* Switch: '<Root>/Switch8' */
  if (!(test_pid_tv_Y.additional_Mz > 0.0)) {
    /* Switch: '<Root>/Switch9' incorporates:
     *  Constant: '<Root>/Constant11'
     */
    test_pid_tv_Y.additional_Mz = 0.0;
  }

  /* End of Switch: '<Root>/Switch8' */

  /* Product: '<Root>/Product' incorporates:
   *  Inport: '<Root>/delta_deg'
   *  Inport: '<Root>/steer_sensor_offset'
   *  Lookup_n-D: '<Root>/Steer Sensor to Rack'
   *  Sum: '<Root>/Sum'
   */
  test_pid_tv_Y.des_wz_rad_s = look1_binlcpw(test_pid_tv_U.delta_deg +
    test_pid_tv_U.steer_sensor_offset,
    test_pid_tv_ConstP.SteerSensortoRack_bp01Data,
    test_pid_tv_ConstP.SteerSensortoRack_tableData, 4069U);

  /* Gain: '<Root>/Gain9' incorporates:
   *  Lookup_n-D: '<Root>/Rack to Left Wheel'
   *  Lookup_n-D: '<Root>/Rack to Right Wheel'
   *  Product: '<Root>/Product'
   *  Sum: '<Root>/Add4'
   */
  test_pid_tv_Y.delta_avg_deg = (look1_binlcapw(test_pid_tv_Y.des_wz_rad_s,
    test_pid_tv_ConstP.pooled3, test_pid_tv_ConstP.RacktoLeftWheel_tableData,
    272U) + look1_binlcapw(test_pid_tv_Y.des_wz_rad_s,
    test_pid_tv_ConstP.pooled3, test_pid_tv_ConstP.RacktoRightWheel_tableData,
    272U)) * 0.5;

  /* Product: '<Root>/Product' incorporates:
   *  Constant: '<Root>/Constant'
   *  Gain: '<S1>/Gain1'
   *  Product: '<Root>/Divide'
   */
  test_pid_tv_Y.des_wz_rad_s = test_pid_tv_Y.additional_Mz / 1.53 *
    (0.017453292519943295 * test_pid_tv_Y.delta_avg_deg);

  /* Switch: '<Root>/Switch7' incorporates:
   *  Inport: '<Root>/fake_wz'
   *  Inport: '<Root>/use_fake_wz'
   *  Inport: '<Root>/wz_rad_s'
   */
  if (test_pid_tv_U.use_fake_wz > 0.0) {
    rtb_NProdOut = test_pid_tv_U.fake_wz;
  } else {
    rtb_NProdOut = test_pid_tv_U.wz_rad_s;
  }

  /* Sum: '<Root>/Subtract' incorporates:
   *  Switch: '<Root>/Switch7'
   */
  test_pid_tv_Y.wz_e = test_pid_tv_Y.des_wz_rad_s - rtb_NProdOut;

  /* Product: '<S40>/NProd Out' incorporates:
   *  Constant: '<Root>/Constant1'
   *  DiscreteIntegrator: '<S32>/Filter'
   *  Inport: '<Root>/d'
   *  Product: '<S30>/DProd Out'
   *  Sum: '<S32>/SumD'
   */
  rtb_NProdOut = (test_pid_tv_Y.wz_e * test_pid_tv_U.d -
                  test_pid_tv_DW.Filter_DSTATE) * 100.0;

  /* Switch: '<Root>/Switch9' */
  if (test_pid_tv_Y.additional_Mz > 2.0) {
    /* Switch: '<Root>/Switch2' incorporates:
     *  Inport: '<Root>/brake'
     */
    if (test_pid_tv_U.brake > 0.0) {
      /* Switch: '<Root>/Switch9' incorporates:
       *  Constant: '<Root>/Constant2'
       */
      test_pid_tv_Y.additional_Mz = 0.0;
    } else {
      /* Switch: '<Root>/Switch9' incorporates:
       *  DiscreteIntegrator: '<S37>/Integrator'
       *  Inport: '<Root>/p'
       *  Product: '<S42>/PProd Out'
       *  Sum: '<S46>/Sum'
       */
      test_pid_tv_Y.additional_Mz = (test_pid_tv_Y.wz_e * test_pid_tv_U.p +
        test_pid_tv_DW.Integrator_DSTATE) + rtb_NProdOut;
    }

    /* End of Switch: '<Root>/Switch2' */
  } else {
    /* Switch: '<Root>/Switch9' incorporates:
     *  Constant: '<Root>/Constant2'
     */
    test_pid_tv_Y.additional_Mz = 0.0;
  }

  /* End of Switch: '<Root>/Switch9' */

  /* Gain: '<Root>/Gain4' incorporates:
   *  Gain: '<Root>/Gain'
   *  Gain: '<Root>/Gain1'
   *  Gain: '<Root>/Gain2'
   *  Gain: '<Root>/Gain3'
   */
  rtb_Gain4 = 0.5 * test_pid_tv_Y.additional_Mz * 0.5 * 1.6666666666666667 * 5.0
    * 0.08453085376162299;

  /* Switch: '<Root>/Switch1' incorporates:
   *  Inport: '<Root>/accel'
   *  Inport: '<Root>/brake'
   *  Lookup_n-D: '<Root>/1-D Lookup Table'
   *  Lookup_n-D: '<Root>/1-D Lookup Table1'
   */
  if (test_pid_tv_U.brake > 0.0) {
    rtb_Saturation2 = look1_binlxpw(test_pid_tv_U.brake,
      test_pid_tv_ConstP.pooled1, test_pid_tv_ConstP.uDLookupTable1_tableData,
      1U);
  } else {
    rtb_Saturation2 = look1_binlxpw(test_pid_tv_U.accel,
      test_pid_tv_ConstP.pooled1, test_pid_tv_ConstP.uDLookupTable_tableData, 1U);
  }

  /* End of Switch: '<Root>/Switch1' */

  /* Sum: '<Root>/Add' incorporates:
   *  Gain: '<Root>/Gain5'
   */
  test_pid_tv_Y.torq_FL = -rtb_Gain4 + rtb_Saturation2;

  /* Saturate: '<Root>/Saturation' */
  if (test_pid_tv_Y.torq_FL > 21.0) {
    /* Sum: '<Root>/Add' incorporates:
     *  Saturate: '<Root>/Saturation2'
     */
    test_pid_tv_Y.torq_FL = 21.0;
  } else if (test_pid_tv_Y.torq_FL < -21.0) {
    /* Sum: '<Root>/Add' incorporates:
     *  Saturate: '<Root>/Saturation2'
     */
    test_pid_tv_Y.torq_FL = -21.0;
  }

  /* Switch: '<Root>/Switch3' incorporates:
   *  Saturate: '<Root>/Saturation'
   */
  if (test_pid_tv_Y.torq_FL > 0.0) {
    /* Outport: '<Root>/speed_setpoint_FL' incorporates:
     *  Inport: '<Root>/motor_rpmlimit'
     */
    test_pid_tv_Y.speed_setpoint_FL = test_pid_tv_U.motor_rpmlimit;
  } else {
    /* Outport: '<Root>/speed_setpoint_FL' incorporates:
     *  Constant: '<Root>/Constant4'
     */
    test_pid_tv_Y.speed_setpoint_FL = 0.0;
  }

  /* End of Switch: '<Root>/Switch3' */

  /* Saturate: '<Root>/Saturation3' incorporates:
   *  Sum: '<Root>/Add1'
   */
  test_pid_tv_Y.torq_FR = rtb_Gain4 + rtb_Saturation2;

  /* Saturate: '<Root>/Saturation1' */
  if (test_pid_tv_Y.torq_FR > 21.0) {
    /* Saturate: '<Root>/Saturation3' */
    test_pid_tv_Y.torq_FR = 21.0;
  } else if (test_pid_tv_Y.torq_FR < -21.0) {
    /* Saturate: '<Root>/Saturation3' */
    test_pid_tv_Y.torq_FR = -21.0;
  }

  /* End of Saturate: '<Root>/Saturation1' */

  /* Switch: '<Root>/Switch4' */
  if (test_pid_tv_Y.torq_FR > 0.0) {
    /* Outport: '<Root>/speed_setpoint_FR' incorporates:
     *  Inport: '<Root>/motor_rpmlimit'
     */
    test_pid_tv_Y.speed_setpoint_FR = test_pid_tv_U.motor_rpmlimit;
  } else {
    /* Outport: '<Root>/speed_setpoint_FR' incorporates:
     *  Constant: '<Root>/Constant6'
     */
    test_pid_tv_Y.speed_setpoint_FR = 0.0;
  }

  /* End of Switch: '<Root>/Switch4' */

  /* Outport: '<Root>/torq_RR' incorporates:
   *  Saturate: '<Root>/Saturation3'
   */
  test_pid_tv_Y.torq_RR = test_pid_tv_Y.torq_FR;

  /* Switch: '<Root>/Switch6' incorporates:
   *  Saturate: '<Root>/Saturation3'
   */
  if (test_pid_tv_Y.torq_FR > 0.0) {
    /* Outport: '<Root>/speed_setpoint_RR' incorporates:
     *  Inport: '<Root>/motor_rpmlimit'
     */
    test_pid_tv_Y.speed_setpoint_RR = test_pid_tv_U.motor_rpmlimit;
  } else {
    /* Outport: '<Root>/speed_setpoint_RR' incorporates:
     *  Constant: '<Root>/Constant10'
     */
    test_pid_tv_Y.speed_setpoint_RR = 0.0;
  }

  /* End of Switch: '<Root>/Switch6' */

  /* Outport: '<Root>/torq_RL' */
  test_pid_tv_Y.torq_RL = test_pid_tv_Y.torq_FL;

  /* Switch: '<Root>/Switch5' */
  if (test_pid_tv_Y.torq_FL > 0.0) {
    /* Outport: '<Root>/speed_setpoint_RL' incorporates:
     *  Inport: '<Root>/motor_rpmlimit'
     */
    test_pid_tv_Y.speed_setpoint_RL = test_pid_tv_U.motor_rpmlimit;
  } else {
    /* Outport: '<Root>/speed_setpoint_RL' incorporates:
     *  Constant: '<Root>/Constant8'
     */
    test_pid_tv_Y.speed_setpoint_RL = 0.0;
  }

  /* End of Switch: '<Root>/Switch5' */

  /* Outport: '<Root>/Fz_N_FL' incorporates:
   *  Inport: '<Root>/loadcell_fl'
   *  Lookup_n-D: '<Root>/1-D Lookup Table2'
   */
  test_pid_tv_Y.Fz_N_FL = look1_binlxpw(test_pid_tv_U.loadcell_fl,
    test_pid_tv_ConstP.uDLookupTable2_bp01Data,
    test_pid_tv_ConstP.uDLookupTable2_tableData, 10U);

  /* Outport: '<Root>/Fz_N_FR' incorporates:
   *  Inport: '<Root>/loadcell_fr'
   *  Lookup_n-D: '<Root>/1-D Lookup Table3'
   */
  test_pid_tv_Y.Fz_N_FR = look1_binlxpw(test_pid_tv_U.loadcell_fr,
    test_pid_tv_ConstP.uDLookupTable3_bp01Data,
    test_pid_tv_ConstP.uDLookupTable3_tableData, 9U);

  /* Outport: '<Root>/Fz_N_RL' incorporates:
   *  Inport: '<Root>/loadcell_rl'
   *  Lookup_n-D: '<Root>/1-D Lookup Table4'
   */
  test_pid_tv_Y.Fz_N_RL = look1_binlxpw(test_pid_tv_U.loadcell_rl,
    test_pid_tv_ConstP.uDLookupTable4_bp01Data,
    test_pid_tv_ConstP.uDLookupTable4_tableData, 11U);

  /* Outport: '<Root>/Fz_N_RR' incorporates:
   *  Inport: '<Root>/loadcell_rr'
   *  Lookup_n-D: '<Root>/1-D Lookup Table5'
   */
  test_pid_tv_Y.Fz_N_RR = look1_binlxpw(test_pid_tv_U.loadcell_rr,
    test_pid_tv_ConstP.uDLookupTable5_bp01Data,
    test_pid_tv_ConstP.uDLookupTable5_tableData, 11U);

  /* Update for DiscreteIntegrator: '<S37>/Integrator' incorporates:
   *  Inport: '<Root>/i'
   *  Product: '<S34>/IProd Out'
   */
  test_pid_tv_DW.Integrator_DSTATE += test_pid_tv_Y.wz_e * test_pid_tv_U.i *
    0.01;

  /* Update for DiscreteIntegrator: '<S32>/Filter' */
  test_pid_tv_DW.Filter_DSTATE += 0.01 * rtb_NProdOut;
}

/* Model initialize function */
void test_pid_tv_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void test_pid_tv_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
