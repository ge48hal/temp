/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: machine_z.c
 *
 * Code generated for Simulink model 'machine_z'.
 *
 * Model version                  : 1.29
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:20:02 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "machine_z.h"
#include <string.h>
#include "machine_z_private.h"
#include "rtwtypes.h"
#include <stddef.h>
#include "rt_nonfinite.h"
#include <math.h>

/* Block signals (default storage) */
B_machine_z_T machine_z_B;

/* Block states (default storage) */
DW_machine_z_T machine_z_DW;

/* External inputs (root inport signals with default storage) */
ExtU_machine_z_T machine_z_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_machine_z_T machine_z_Y;

/* Real-time model */
static RT_MODEL_machine_z_T machine_z_M_;
RT_MODEL_machine_z_T *const machine_z_M = &machine_z_M_;
real_T rt_roundd_snf(real_T u)
{
  real_T y;
  if (fabs(u) < 4.503599627370496E+15) {
    if (u >= 0.5) {
      y = floor(u + 0.5);
    } else if (u > -0.5) {
      y = u * 0.0;
    } else {
      y = ceil(u - 0.5);
    }
  } else {
    y = u;
  }

  return y;
}

/* Model step function */
void machine_z_step(void)
{
  NeslSimulationData *simulationData;
  NeuDiagnosticManager *diagnosticManager;
  NeuDiagnosticTree *diagnosticTree;
  NeuDiagnosticTree *diagnosticTree_0;
  NeuDiagnosticTree *diagnosticTree_1;
  char *msg;
  char *msg_0;
  char *msg_1;
  real_T tmp_3[16];
  real_T tmp_0[8];
  real_T tmp_5[8];
  real_T STATE_1_Ideal_Rotational_Motion_Sensorphi;
  real_T STATE_1_Inertiat;
  real_T STATE_1_Inertiaw;
  real_T STATE_1_Leadscrewnut_frc;
  real_T STATE_1_Leadscrewscrew_trq;
  real_T STATE_1_Massv;
  real_T STATE_1_Rotational_Springphi;
  real_T STATE_1_Rotational_Springw;
  real_T rateLimiterRate;
  real_T rtb_FilterCoefficient;
  real_T rtb_IntegralGain;
  real_T rtb_Quantizer;
  real_T time;
  real_T time_0;
  real_T time_1;
  real_T time_2;
  real_T time_3;
  real_T time_tmp;
  real_T time_tmp_0;
  int32_T isHit;
  int32_T isHit_0;
  int32_T tmp_2;
  int_T tmp_4[4];
  int_T tmp_1[3];
  int_T tmp_6[3];
  int8_T tmp_7;
  boolean_T tmp;

  /* RateLimiter: '<Root>/Rate Limiter' incorporates:
   *  Inport: '<Root>/step_z_in'
   */
  rateLimiterRate = machine_z_U.step_z_in - machine_z_DW.PrevY;
  if (rateLimiterRate > 0.0005) {
    rtb_IntegralGain = machine_z_DW.PrevY + 0.0005;
  } else if (rateLimiterRate < -0.0005) {
    rtb_IntegralGain = machine_z_DW.PrevY - 0.0005;
  } else {
    rtb_IntegralGain = machine_z_U.step_z_in;
  }

  machine_z_DW.PrevY = rtb_IntegralGain;

  /* End of RateLimiter: '<Root>/Rate Limiter' */

  /* Sum: '<Root>/Sum' incorporates:
   *  UnitDelay: '<Root>/Unit Delay'
   */
  rtb_IntegralGain -= machine_z_DW.UnitDelay_DSTATE;

  /* Gain: '<S35>/Derivative Gain' incorporates:
   *  Gain: '<S39>/Integral Gain'
   */
  rateLimiterRate = 0.0 * rtb_IntegralGain;

  /* Gain: '<S45>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S37>/Filter'
   *  Gain: '<S35>/Derivative Gain'
   *  Sum: '<S37>/SumD'
   */
  rtb_FilterCoefficient = (rateLimiterRate - machine_z_DW.Filter_DSTATE) * 0.0;

  /* Sum: '<S51>/Sum' incorporates:
   *  DiscreteIntegrator: '<S42>/Integrator'
   *  Gain: '<S47>/Proportional Gain'
   */
  rtb_IntegralGain = (5.0 * rtb_IntegralGain + machine_z_DW.Integrator_DSTATE) +
    rtb_FilterCoefficient;

  /* Saturate: '<S49>/Saturation' */
  if (rtb_IntegralGain > 0.75) {
    /* SimscapeInputBlock: '<S63>/INPUT_2_1_1' */
    machine_z_B.INPUT_2_1_1[0] = 0.75;
  } else if (rtb_IntegralGain < -0.75) {
    /* SimscapeInputBlock: '<S63>/INPUT_2_1_1' */
    machine_z_B.INPUT_2_1_1[0] = -0.75;
  } else {
    /* SimscapeInputBlock: '<S63>/INPUT_2_1_1' */
    machine_z_B.INPUT_2_1_1[0] = rtb_IntegralGain;
  }

  /* End of Saturate: '<S49>/Saturation' */

  /* SimscapeInputBlock: '<S63>/INPUT_2_1_1' */
  machine_z_B.INPUT_2_1_1[1] = 0.0;
  machine_z_B.INPUT_2_1_1[2] = 0.0;
  machine_z_DW.INPUT_2_1_1_SimscapeInternalDiscrete_AEE2FA0C[0] =
    !(machine_z_B.INPUT_2_1_1[0] ==
      machine_z_DW.INPUT_2_1_1_SimscapeInternalDiscrete_AEE2FA0C[1]);
  machine_z_DW.INPUT_2_1_1_SimscapeInternalDiscrete_AEE2FA0C[1] =
    machine_z_B.INPUT_2_1_1[0];
  machine_z_B.INPUT_2_1_1[0] =
    machine_z_DW.INPUT_2_1_1_SimscapeInternalDiscrete_AEE2FA0C[1];
  machine_z_B.INPUT_2_1_1[3] =
    machine_z_DW.INPUT_2_1_1_SimscapeInternalDiscrete_AEE2FA0C[0];

  /* SimscapeInputBlock: '<S63>/INPUT_1_1_1' incorporates:
   *  Constant: '<Root>/Gravity * mass'
   */
  machine_z_B.INPUT_1_1_1[0] = 30.0;
  machine_z_B.INPUT_1_1_1[1] = 0.0;
  machine_z_B.INPUT_1_1_1[2] = 0.0;
  machine_z_DW.INPUT_1_1_1_SimscapeInternalDiscrete_E94280DC[0] =
    !(machine_z_B.INPUT_1_1_1[0] ==
      machine_z_DW.INPUT_1_1_1_SimscapeInternalDiscrete_E94280DC[1]);
  machine_z_DW.INPUT_1_1_1_SimscapeInternalDiscrete_E94280DC[1] =
    machine_z_B.INPUT_1_1_1[0];
  machine_z_B.INPUT_1_1_1[0] =
    machine_z_DW.INPUT_1_1_1_SimscapeInternalDiscrete_E94280DC[1];
  machine_z_B.INPUT_1_1_1[3] =
    machine_z_DW.INPUT_1_1_1_SimscapeInternalDiscrete_E94280DC[0];

  /* SimscapeExecutionBlock: '<S63>/STATE_1' incorporates:
   *  SimscapeExecutionBlock: '<S63>/OUTPUT_1_0'
   */
  simulationData = (NeslSimulationData *)machine_z_DW.STATE_1_SimData;
  time_tmp = ((machine_z_M->Timing.clockTick0) * 0.0001);
  time = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 8;
  simulationData->mData->mDiscStates.mX = &machine_z_DW.STATE_1_Discrete[0];
  simulationData->mData->mModeVector.mN = 0;
  simulationData->mData->mModeVector.mX = &machine_z_DW.STATE_1_Modes;
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX = &machine_z_DW.STATE_1_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX = &machine_z_DW.STATE_1_JacobElems;
  tmp = false;
  simulationData->mData->mFoundZcEvents = tmp;
  simulationData->mData->mHadEvents = false;
  simulationData->mData->mIsMajorTimeStep = true;
  tmp = false;
  simulationData->mData->mIsSolverAssertCheck = tmp;
  simulationData->mData->mIsSolverCheckingCIC = false;
  simulationData->mData->mIsComputingJacobian = false;
  simulationData->mData->mIsEvaluatingF0 = false;
  simulationData->mData->mIsSolverRequestingReset = false;
  simulationData->mData->mIsModeUpdateTimeStep = true;
  tmp_1[0] = 0;
  tmp_0[0] = machine_z_B.INPUT_2_1_1[0];
  tmp_0[1] = machine_z_B.INPUT_2_1_1[1];
  tmp_0[2] = machine_z_B.INPUT_2_1_1[2];
  tmp_0[3] = machine_z_B.INPUT_2_1_1[3];
  tmp_1[1] = 4;
  tmp_0[4] = machine_z_B.INPUT_1_1_1[0];
  tmp_0[5] = machine_z_B.INPUT_1_1_1[1];
  tmp_0[6] = machine_z_B.INPUT_1_1_1[2];
  tmp_0[7] = machine_z_B.INPUT_1_1_1[3];
  tmp_1[2] = 8;
  simulationData->mData->mInputValues.mN = 8;
  simulationData->mData->mInputValues.mX = &tmp_0[0];
  simulationData->mData->mInputOffsets.mN = 3;
  simulationData->mData->mInputOffsets.mX = &tmp_1[0];
  simulationData->mData->mOutputs.mN = 8;
  simulationData->mData->mOutputs.mX = &machine_z_B.STATE_1[0];
  simulationData->mData->mTolerances.mN = 0;
  simulationData->mData->mTolerances.mX = NULL;
  simulationData->mData->mCstateHasChanged = false;
  simulationData->mData->mDstateHasChanged = false;
  time_tmp_0 = ((machine_z_M->Timing.clockTick0) * 0.0001);
  time_0 = time_tmp_0;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_0;
  isHit = 0;
  simulationData->mData->mSampleHits.mN = 1;
  simulationData->mData->mSampleHits.mX = &isHit;
  simulationData->mData->mIsFundamentalSampleHit = true;
  simulationData->mData->mHadEvents = false;
  diagnosticManager = (NeuDiagnosticManager *)machine_z_DW.STATE_1_DiagMgr;
  diagnosticTree = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
  tmp_2 = ne_simulator_method((NeslSimulator *)machine_z_DW.STATE_1_Simulator,
    NESL_SIM_OUTPUTS, simulationData, diagnosticManager);
  if (tmp_2 != 0) {
    tmp = error_buffer_is_empty(rtmGetErrorStatus(machine_z_M));
    if (tmp) {
      msg = rtw_diagnostics_msg(diagnosticTree);
      rtmSetErrorStatus(machine_z_M, msg);
    }
  }

  STATE_1_Inertiaw = machine_z_DW.STATE_1_Discrete[0];
  STATE_1_Ideal_Rotational_Motion_Sensorphi = machine_z_DW.STATE_1_Discrete[1];
  STATE_1_Massv = machine_z_DW.STATE_1_Discrete[2];
  STATE_1_Rotational_Springphi = machine_z_DW.STATE_1_Discrete[3];
  STATE_1_Rotational_Springw = machine_z_DW.STATE_1_Discrete[4];
  STATE_1_Inertiat = machine_z_DW.STATE_1_Discrete[5];
  STATE_1_Leadscrewnut_frc = machine_z_DW.STATE_1_Discrete[6];
  STATE_1_Leadscrewscrew_trq = machine_z_DW.STATE_1_Discrete[7];

  /* End of SimscapeExecutionBlock: '<S63>/STATE_1' */

  /* SimscapeExecutionBlock: '<S63>/OUTPUT_1_0' */
  simulationData = (NeslSimulationData *)machine_z_DW.OUTPUT_1_0_SimData;
  time_1 = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_1;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 0;
  simulationData->mData->mDiscStates.mX = &machine_z_DW.OUTPUT_1_0_Discrete;
  simulationData->mData->mModeVector.mN = 0;
  simulationData->mData->mModeVector.mX = &machine_z_DW.OUTPUT_1_0_Modes;
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX =
    &machine_z_DW.OUTPUT_1_0_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX = &machine_z_DW.OUTPUT_1_0_JacobElems;
  tmp = false;
  simulationData->mData->mFoundZcEvents = tmp;
  simulationData->mData->mHadEvents = false;
  simulationData->mData->mIsMajorTimeStep = true;
  tmp = false;
  simulationData->mData->mIsSolverAssertCheck = tmp;
  simulationData->mData->mIsSolverCheckingCIC = false;
  simulationData->mData->mIsComputingJacobian = false;
  simulationData->mData->mIsEvaluatingF0 = false;
  simulationData->mData->mIsSolverRequestingReset = false;
  simulationData->mData->mIsModeUpdateTimeStep = true;
  tmp_4[0] = 0;
  tmp_3[0] = machine_z_B.INPUT_2_1_1[0];
  tmp_3[1] = machine_z_B.INPUT_2_1_1[1];
  tmp_3[2] = machine_z_B.INPUT_2_1_1[2];
  tmp_3[3] = machine_z_B.INPUT_2_1_1[3];
  tmp_4[1] = 4;
  tmp_3[4] = machine_z_B.INPUT_1_1_1[0];
  tmp_3[5] = machine_z_B.INPUT_1_1_1[1];
  tmp_3[6] = machine_z_B.INPUT_1_1_1[2];
  tmp_3[7] = machine_z_B.INPUT_1_1_1[3];
  tmp_4[2] = 8;
  memcpy(&tmp_3[8], &machine_z_B.STATE_1[0], sizeof(real_T) << 3U);
  tmp_4[3] = 16;
  simulationData->mData->mInputValues.mN = 16;
  simulationData->mData->mInputValues.mX = &tmp_3[0];
  simulationData->mData->mInputOffsets.mN = 4;
  simulationData->mData->mInputOffsets.mX = &tmp_4[0];
  simulationData->mData->mOutputs.mN = 1;
  simulationData->mData->mOutputs.mX = &rtb_Quantizer;
  simulationData->mData->mTolerances.mN = 0;
  simulationData->mData->mTolerances.mX = NULL;
  simulationData->mData->mCstateHasChanged = false;
  simulationData->mData->mDstateHasChanged = false;
  time_2 = time_tmp_0;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_2;
  isHit_0 = 0;
  simulationData->mData->mSampleHits.mN = 1;
  simulationData->mData->mSampleHits.mX = &isHit_0;
  simulationData->mData->mIsFundamentalSampleHit = true;
  simulationData->mData->mHadEvents = false;
  diagnosticManager = (NeuDiagnosticManager *)machine_z_DW.OUTPUT_1_0_DiagMgr;
  diagnosticTree_0 = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
  tmp_2 = ne_simulator_method((NeslSimulator *)machine_z_DW.OUTPUT_1_0_Simulator,
    NESL_SIM_OUTPUTS, simulationData, diagnosticManager);
  if (tmp_2 != 0) {
    tmp = error_buffer_is_empty(rtmGetErrorStatus(machine_z_M));
    if (tmp) {
      msg_0 = rtw_diagnostics_msg(diagnosticTree_0);
      rtmSetErrorStatus(machine_z_M, msg_0);
    }
  }

  /* Quantizer: '<Root>/Quantizer' */
  rtb_Quantizer = rt_roundd_snf(rtb_Quantizer / 0.02) * 0.02;

  /* Gain: '<Root>/Gain' incorporates:
   *  UnitDelay: '<Root>/Unit Delay'
   */
  machine_z_DW.UnitDelay_DSTATE = 1.273 * rtb_Quantizer;

  /* Outport: '<Root>/enc_pos_z' incorporates:
   *  UnitDelay: '<Root>/Unit Delay'
   */
  machine_z_Y.enc_pos_z = machine_z_DW.UnitDelay_DSTATE;

  /* DeadZone: '<S34>/DeadZone' */
  if (rtb_IntegralGain > 0.75) {
    rtb_IntegralGain -= 0.75;

    /* Switch: '<S32>/Switch1' incorporates:
     *  Constant: '<S32>/Constant'
     */
    tmp_7 = 1;
  } else {
    if (rtb_IntegralGain >= -0.75) {
      rtb_IntegralGain = 0.0;
    } else {
      rtb_IntegralGain -= -0.75;
    }

    /* Switch: '<S32>/Switch1' incorporates:
     *  Constant: '<S32>/Constant2'
     */
    tmp_7 = -1;
  }

  /* End of DeadZone: '<S34>/DeadZone' */

  /* Switch: '<S32>/Switch' incorporates:
   *  Constant: '<S32>/Clamping_zero'
   *  Constant: '<S32>/Constant1'
   *  Logic: '<S32>/AND3'
   *  RelationalOperator: '<S32>/Equal1'
   *  RelationalOperator: '<S32>/Relational Operator'
   *  Switch: '<S32>/Switch1'
   *  Switch: '<S32>/Switch2'
   */
  if ((rtb_IntegralGain != 0.0) && (tmp_7 == -1)) {
    rateLimiterRate = 0.0;
  }

  /* Update for DiscreteIntegrator: '<S42>/Integrator' incorporates:
   *  Switch: '<S32>/Switch'
   */
  machine_z_DW.Integrator_DSTATE += 0.0001 * rateLimiterRate;

  /* Update for DiscreteIntegrator: '<S37>/Filter' */
  machine_z_DW.Filter_DSTATE += 0.0001 * rtb_FilterCoefficient;

  /* Update for SimscapeExecutionBlock: '<S63>/STATE_1' */
  simulationData = (NeslSimulationData *)machine_z_DW.STATE_1_SimData;
  time_3 = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_3;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 8;
  simulationData->mData->mDiscStates.mX = &machine_z_DW.STATE_1_Discrete[0];
  simulationData->mData->mModeVector.mN = 0;
  simulationData->mData->mModeVector.mX = &machine_z_DW.STATE_1_Modes;
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX = &machine_z_DW.STATE_1_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX = &machine_z_DW.STATE_1_JacobElems;
  tmp = false;
  simulationData->mData->mFoundZcEvents = tmp;
  simulationData->mData->mHadEvents = false;
  simulationData->mData->mIsMajorTimeStep = true;
  tmp = false;
  simulationData->mData->mIsSolverAssertCheck = tmp;
  simulationData->mData->mIsSolverCheckingCIC = false;
  simulationData->mData->mIsComputingJacobian = false;
  simulationData->mData->mIsEvaluatingF0 = false;
  simulationData->mData->mIsSolverRequestingReset = false;
  simulationData->mData->mIsModeUpdateTimeStep = true;
  tmp_6[0] = 0;
  tmp_5[0] = machine_z_B.INPUT_2_1_1[0];
  tmp_5[1] = machine_z_B.INPUT_2_1_1[1];
  tmp_5[2] = machine_z_B.INPUT_2_1_1[2];
  tmp_5[3] = machine_z_B.INPUT_2_1_1[3];
  tmp_6[1] = 4;
  tmp_5[4] = machine_z_B.INPUT_1_1_1[0];
  tmp_5[5] = machine_z_B.INPUT_1_1_1[1];
  tmp_5[6] = machine_z_B.INPUT_1_1_1[2];
  tmp_5[7] = machine_z_B.INPUT_1_1_1[3];
  tmp_6[2] = 8;
  simulationData->mData->mInputValues.mN = 8;
  simulationData->mData->mInputValues.mX = &tmp_5[0];
  simulationData->mData->mInputOffsets.mN = 3;
  simulationData->mData->mInputOffsets.mX = &tmp_6[0];
  machine_z_DW.STATE_1_Discrete[0] = STATE_1_Inertiaw;
  machine_z_DW.STATE_1_Discrete[1] = STATE_1_Ideal_Rotational_Motion_Sensorphi;
  machine_z_DW.STATE_1_Discrete[2] = STATE_1_Massv;
  machine_z_DW.STATE_1_Discrete[3] = STATE_1_Rotational_Springphi;
  machine_z_DW.STATE_1_Discrete[4] = STATE_1_Rotational_Springw;
  machine_z_DW.STATE_1_Discrete[5] = STATE_1_Inertiat;
  machine_z_DW.STATE_1_Discrete[6] = STATE_1_Leadscrewnut_frc;
  machine_z_DW.STATE_1_Discrete[7] = STATE_1_Leadscrewscrew_trq;
  diagnosticManager = (NeuDiagnosticManager *)machine_z_DW.STATE_1_DiagMgr;
  diagnosticTree_1 = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
  tmp_2 = ne_simulator_method((NeslSimulator *)machine_z_DW.STATE_1_Simulator,
    NESL_SIM_UPDATE, simulationData, diagnosticManager);
  if (tmp_2 != 0) {
    tmp = error_buffer_is_empty(rtmGetErrorStatus(machine_z_M));
    if (tmp) {
      msg_1 = rtw_diagnostics_msg(diagnosticTree_1);
      rtmSetErrorStatus(machine_z_M, msg_1);
    }
  }

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The resolution of this integer timer is 0.0001, which is the step size
   * of the task. Size of "clockTick0" ensures timer will not overflow during the
   * application lifespan selected.
   */
  machine_z_M->Timing.clockTick0++;
}

/* Model initialize function */
void machine_z_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  {
    NeModelParameters modelParameters;
    NeModelParameters modelParameters_0;
    NeslSimulationData *tmp_1;
    NeslSimulator *tmp;
    NeuDiagnosticManager *diagnosticManager;
    NeuDiagnosticTree *diagnosticTree;
    NeuDiagnosticTree *diagnosticTree_0;
    char *msg;
    char *msg_0;
    real_T fixedStepSize;
    int32_T tmp_2;
    boolean_T tmp_0;

    /* Start for SimscapeExecutionBlock: '<S63>/STATE_1' */
    tmp = nesl_lease_simulator("machine_z/Solver Configuration1_1", 0, 0);
    machine_z_DW.STATE_1_Simulator = (void *)tmp;
    tmp_0 = pointer_is_null(machine_z_DW.STATE_1_Simulator);
    if (tmp_0) {
      machine_z_a47a947d_1_gateway();
      tmp = nesl_lease_simulator("machine_z/Solver Configuration1_1", 0, 0);
      machine_z_DW.STATE_1_Simulator = (void *)tmp;
    }

    tmp_1 = nesl_create_simulation_data();
    machine_z_DW.STATE_1_SimData = (void *)tmp_1;
    diagnosticManager = rtw_create_diagnostics();
    machine_z_DW.STATE_1_DiagMgr = (void *)diagnosticManager;
    modelParameters.mSolverType = NE_SOLVER_TYPE_DAE;
    modelParameters.mSolverAbsTol = 0.001;
    modelParameters.mSolverRelTol = 0.001;
    modelParameters.mVariableStepSolver = false;
    modelParameters.mIsUsingODEN = false;
    modelParameters.mFixedStepSize = 0.0001;
    modelParameters.mStartTime = 0.0;
    modelParameters.mLoadInitialState = false;
    modelParameters.mUseSimState = false;
    modelParameters.mLinTrimCompile = false;
    modelParameters.mLoggingMode = SSC_LOGGING_OFF;
    modelParameters.mRTWModifiedTimeStamp = 7.00957191E+8;
    modelParameters.mZcDisabled = true;
    modelParameters.mUseModelRefSolver = false;
    tmp_0 = false;
    if (tmp_0) {
      fixedStepSize = (rtInf);
    } else {
      fixedStepSize = 0.0001;
    }

    modelParameters.mFixedStepSize = fixedStepSize;
    tmp_0 = false;
    modelParameters.mVariableStepSolver = tmp_0;
    tmp_0 = false;
    modelParameters.mIsUsingODEN = tmp_0;
    modelParameters.mLoadInitialState = false;
    modelParameters.mUseSimState = false;
    modelParameters.mZcDisabled = true;
    diagnosticManager = (NeuDiagnosticManager *)machine_z_DW.STATE_1_DiagMgr;
    diagnosticTree = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
    tmp_2 = nesl_initialize_simulator((NeslSimulator *)
      machine_z_DW.STATE_1_Simulator, &modelParameters, diagnosticManager);
    if (tmp_2 != 0) {
      tmp_0 = error_buffer_is_empty(rtmGetErrorStatus(machine_z_M));
      if (tmp_0) {
        msg = rtw_diagnostics_msg(diagnosticTree);
        rtmSetErrorStatus(machine_z_M, msg);
      }
    }

    /* End of Start for SimscapeExecutionBlock: '<S63>/STATE_1' */

    /* Start for SimscapeExecutionBlock: '<S63>/OUTPUT_1_0' */
    tmp = nesl_lease_simulator("machine_z/Solver Configuration1_1", 1, 0);
    machine_z_DW.OUTPUT_1_0_Simulator = (void *)tmp;
    tmp_0 = pointer_is_null(machine_z_DW.OUTPUT_1_0_Simulator);
    if (tmp_0) {
      machine_z_a47a947d_1_gateway();
      tmp = nesl_lease_simulator("machine_z/Solver Configuration1_1", 1, 0);
      machine_z_DW.OUTPUT_1_0_Simulator = (void *)tmp;
    }

    tmp_1 = nesl_create_simulation_data();
    machine_z_DW.OUTPUT_1_0_SimData = (void *)tmp_1;
    diagnosticManager = rtw_create_diagnostics();
    machine_z_DW.OUTPUT_1_0_DiagMgr = (void *)diagnosticManager;
    modelParameters_0.mSolverType = NE_SOLVER_TYPE_DAE;
    modelParameters_0.mSolverAbsTol = 0.001;
    modelParameters_0.mSolverRelTol = 0.001;
    modelParameters_0.mVariableStepSolver = false;
    modelParameters_0.mIsUsingODEN = false;
    modelParameters_0.mFixedStepSize = 0.0001;
    modelParameters_0.mStartTime = 0.0;
    modelParameters_0.mLoadInitialState = false;
    modelParameters_0.mUseSimState = false;
    modelParameters_0.mLinTrimCompile = false;
    modelParameters_0.mLoggingMode = SSC_LOGGING_OFF;
    modelParameters_0.mRTWModifiedTimeStamp = 7.00957191E+8;
    modelParameters_0.mZcDisabled = true;
    modelParameters_0.mUseModelRefSolver = false;
    tmp_0 = false;
    if (tmp_0) {
      fixedStepSize = (rtInf);
    } else {
      fixedStepSize = 0.0001;
    }

    modelParameters_0.mFixedStepSize = fixedStepSize;
    tmp_0 = false;
    modelParameters_0.mVariableStepSolver = tmp_0;
    tmp_0 = false;
    modelParameters_0.mIsUsingODEN = tmp_0;
    modelParameters_0.mLoadInitialState = false;
    modelParameters_0.mUseSimState = false;
    modelParameters_0.mZcDisabled = true;
    diagnosticManager = (NeuDiagnosticManager *)machine_z_DW.OUTPUT_1_0_DiagMgr;
    diagnosticTree_0 = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
    tmp_2 = nesl_initialize_simulator((NeslSimulator *)
      machine_z_DW.OUTPUT_1_0_Simulator, &modelParameters_0, diagnosticManager);
    if (tmp_2 != 0) {
      tmp_0 = error_buffer_is_empty(rtmGetErrorStatus(machine_z_M));
      if (tmp_0) {
        msg_0 = rtw_diagnostics_msg(diagnosticTree_0);
        rtmSetErrorStatus(machine_z_M, msg_0);
      }
    }

    /* End of Start for SimscapeExecutionBlock: '<S63>/OUTPUT_1_0' */
  }
}

/* Model terminate function */
void machine_z_terminate(void)
{
  /* Terminate for SimscapeExecutionBlock: '<S63>/STATE_1' */
  neu_destroy_diagnostic_manager((NeuDiagnosticManager *)
    machine_z_DW.STATE_1_DiagMgr);
  nesl_destroy_simulation_data((NeslSimulationData *)
    machine_z_DW.STATE_1_SimData);
  nesl_erase_simulator("machine_z/Solver Configuration1_1");

  /* Terminate for SimscapeExecutionBlock: '<S63>/OUTPUT_1_0' */
  neu_destroy_diagnostic_manager((NeuDiagnosticManager *)
    machine_z_DW.OUTPUT_1_0_DiagMgr);
  nesl_destroy_simulation_data((NeslSimulationData *)
    machine_z_DW.OUTPUT_1_0_SimData);
  nesl_erase_simulator("machine_z/Solver Configuration1_1");
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
