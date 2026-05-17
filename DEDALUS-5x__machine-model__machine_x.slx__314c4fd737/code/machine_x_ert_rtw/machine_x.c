/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: machine_x.c
 *
 * Code generated for Simulink model 'machine_x'.
 *
 * Model version                  : 1.31
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:19:33 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "machine_x.h"
#include "machine_x_private.h"
#include "rtwtypes.h"
#include <stddef.h>
#include "rt_nonfinite.h"
#include <math.h>

/* Block signals (default storage) */
B_machine_x_T machine_x_B;

/* Block states (default storage) */
DW_machine_x_T machine_x_DW;

/* External inputs (root inport signals with default storage) */
ExtU_machine_x_T machine_x_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_machine_x_T machine_x_Y;

/* Real-time model */
static RT_MODEL_machine_x_T machine_x_M_;
RT_MODEL_machine_x_T *const machine_x_M = &machine_x_M_;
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
void machine_x_step(void)
{
  NeslSimulationData *simulationData;
  NeuDiagnosticManager *diagnosticManager;
  NeuDiagnosticTree *diagnosticTree;
  NeuDiagnosticTree *diagnosticTree_0;
  NeuDiagnosticTree *diagnosticTree_1;
  char *msg;
  char *msg_0;
  char *msg_1;
  real_T tmp_3[10];
  real_T tmp_0[4];
  real_T tmp_5[4];
  real_T rtb_OUTPUT_1_0[2];
  real_T STATE_1_DC_Motori_L;
  real_T STATE_1_DC_Motorw;
  real_T STATE_1_Ideal_Rotational_Motion_Sensorphi;
  real_T STATE_1_Ideal_Translational_Motion_Sensorx;
  real_T STATE_1_Massv;
  real_T STATE_1_Translational_Springx;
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
  int_T tmp_4[3];
  int_T tmp_1[2];
  int_T tmp_6[2];
  boolean_T tmp;

  /* SimscapeInputBlock: '<S8>/INPUT_1_1_1' incorporates:
   *  Inport: '<Root>/pwm_in_x'
   */
  machine_x_B.INPUT_1_1_1[0] = machine_x_U.pwm_in_x;
  machine_x_B.INPUT_1_1_1[1] = 0.0;
  machine_x_B.INPUT_1_1_1[2] = 0.0;
  machine_x_DW.INPUT_1_1_1_SimscapeInternalDiscrete_D7B17FC2[0] =
    !(machine_x_B.INPUT_1_1_1[0] ==
      machine_x_DW.INPUT_1_1_1_SimscapeInternalDiscrete_D7B17FC2[1]);
  machine_x_DW.INPUT_1_1_1_SimscapeInternalDiscrete_D7B17FC2[1] =
    machine_x_B.INPUT_1_1_1[0];
  machine_x_B.INPUT_1_1_1[0] =
    machine_x_DW.INPUT_1_1_1_SimscapeInternalDiscrete_D7B17FC2[1];
  machine_x_B.INPUT_1_1_1[3] =
    machine_x_DW.INPUT_1_1_1_SimscapeInternalDiscrete_D7B17FC2[0];

  /* SimscapeExecutionBlock: '<S8>/STATE_1' incorporates:
   *  SimscapeExecutionBlock: '<S8>/OUTPUT_1_0'
   */
  simulationData = (NeslSimulationData *)machine_x_DW.STATE_1_SimData;
  time_tmp = ((machine_x_M->Timing.clockTick0) * 0.0001);
  time = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 6;
  simulationData->mData->mDiscStates.mX = &machine_x_DW.STATE_1_Discrete[0];
  simulationData->mData->mModeVector.mN = 0;
  simulationData->mData->mModeVector.mX = &machine_x_DW.STATE_1_Modes;
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX = &machine_x_DW.STATE_1_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX = &machine_x_DW.STATE_1_JacobElems;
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
  tmp_0[0] = machine_x_B.INPUT_1_1_1[0];
  tmp_0[1] = machine_x_B.INPUT_1_1_1[1];
  tmp_0[2] = machine_x_B.INPUT_1_1_1[2];
  tmp_0[3] = machine_x_B.INPUT_1_1_1[3];
  tmp_1[1] = 4;
  simulationData->mData->mInputValues.mN = 4;
  simulationData->mData->mInputValues.mX = &tmp_0[0];
  simulationData->mData->mInputOffsets.mN = 2;
  simulationData->mData->mInputOffsets.mX = &tmp_1[0];
  simulationData->mData->mOutputs.mN = 6;
  simulationData->mData->mOutputs.mX = &machine_x_B.STATE_1[0];
  simulationData->mData->mTolerances.mN = 0;
  simulationData->mData->mTolerances.mX = NULL;
  simulationData->mData->mCstateHasChanged = false;
  simulationData->mData->mDstateHasChanged = false;
  time_tmp_0 = ((machine_x_M->Timing.clockTick0) * 0.0001);
  time_0 = time_tmp_0;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_0;
  isHit = 0;
  simulationData->mData->mSampleHits.mN = 1;
  simulationData->mData->mSampleHits.mX = &isHit;
  simulationData->mData->mIsFundamentalSampleHit = true;
  simulationData->mData->mHadEvents = false;
  diagnosticManager = (NeuDiagnosticManager *)machine_x_DW.STATE_1_DiagMgr;
  diagnosticTree = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
  tmp_2 = ne_simulator_method((NeslSimulator *)machine_x_DW.STATE_1_Simulator,
    NESL_SIM_OUTPUTS, simulationData, diagnosticManager);
  if (tmp_2 != 0) {
    tmp = error_buffer_is_empty(rtmGetErrorStatus(machine_x_M));
    if (tmp) {
      msg = rtw_diagnostics_msg(diagnosticTree);
      rtmSetErrorStatus(machine_x_M, msg);
    }
  }

  STATE_1_DC_Motori_L = machine_x_DW.STATE_1_Discrete[0];
  STATE_1_DC_Motorw = machine_x_DW.STATE_1_Discrete[1];
  STATE_1_Massv = machine_x_DW.STATE_1_Discrete[2];
  STATE_1_Translational_Springx = machine_x_DW.STATE_1_Discrete[3];
  STATE_1_Ideal_Rotational_Motion_Sensorphi = machine_x_DW.STATE_1_Discrete[4];
  STATE_1_Ideal_Translational_Motion_Sensorx = machine_x_DW.STATE_1_Discrete[5];

  /* End of SimscapeExecutionBlock: '<S8>/STATE_1' */

  /* SimscapeExecutionBlock: '<S8>/OUTPUT_1_0' */
  simulationData = (NeslSimulationData *)machine_x_DW.OUTPUT_1_0_SimData;
  time_1 = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_1;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 0;
  simulationData->mData->mDiscStates.mX = &machine_x_DW.OUTPUT_1_0_Discrete;
  simulationData->mData->mModeVector.mN = 0;
  simulationData->mData->mModeVector.mX = &machine_x_DW.OUTPUT_1_0_Modes;
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX =
    &machine_x_DW.OUTPUT_1_0_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX = &machine_x_DW.OUTPUT_1_0_JacobElems;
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
  tmp_3[0] = machine_x_B.INPUT_1_1_1[0];
  tmp_3[1] = machine_x_B.INPUT_1_1_1[1];
  tmp_3[2] = machine_x_B.INPUT_1_1_1[2];
  tmp_3[3] = machine_x_B.INPUT_1_1_1[3];
  tmp_4[1] = 4;
  tmp_3[4] = machine_x_B.STATE_1[0];
  tmp_3[5] = machine_x_B.STATE_1[1];
  tmp_3[6] = machine_x_B.STATE_1[2];
  tmp_3[7] = machine_x_B.STATE_1[3];
  tmp_3[8] = machine_x_B.STATE_1[4];
  tmp_3[9] = machine_x_B.STATE_1[5];
  tmp_4[2] = 10;
  simulationData->mData->mInputValues.mN = 10;
  simulationData->mData->mInputValues.mX = &tmp_3[0];
  simulationData->mData->mInputOffsets.mN = 3;
  simulationData->mData->mInputOffsets.mX = &tmp_4[0];
  simulationData->mData->mOutputs.mN = 2;
  simulationData->mData->mOutputs.mX = &rtb_OUTPUT_1_0[0];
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
  diagnosticManager = (NeuDiagnosticManager *)machine_x_DW.OUTPUT_1_0_DiagMgr;
  diagnosticTree_0 = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
  tmp_2 = ne_simulator_method((NeslSimulator *)machine_x_DW.OUTPUT_1_0_Simulator,
    NESL_SIM_OUTPUTS, simulationData, diagnosticManager);
  if (tmp_2 != 0) {
    tmp = error_buffer_is_empty(rtmGetErrorStatus(machine_x_M));
    if (tmp) {
      msg_0 = rtw_diagnostics_msg(diagnosticTree_0);
      rtmSetErrorStatus(machine_x_M, msg_0);
    }
  }

  /* Outport: '<Root>/enc_pos_out_x' */
  machine_x_Y.enc_pos_out_x = rtb_OUTPUT_1_0[1];

  /* Quantizer: '<Root>/Quantizer' */
  time_tmp_0 = rtb_OUTPUT_1_0[0];

  /* Outport: '<Root>/enc_vel_out_x' incorporates:
   *  Gain: '<Root>/Gain'
   *  Quantizer: '<Root>/Quantizer'
   */
  machine_x_Y.enc_vel_out_x = rt_roundd_snf(time_tmp_0 / 0.02) * 0.02 * 6.36;

  /* Update for SimscapeExecutionBlock: '<S8>/STATE_1' */
  simulationData = (NeslSimulationData *)machine_x_DW.STATE_1_SimData;
  time_3 = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_3;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 6;
  simulationData->mData->mDiscStates.mX = &machine_x_DW.STATE_1_Discrete[0];
  simulationData->mData->mModeVector.mN = 0;
  simulationData->mData->mModeVector.mX = &machine_x_DW.STATE_1_Modes;
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX = &machine_x_DW.STATE_1_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX = &machine_x_DW.STATE_1_JacobElems;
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
  tmp_5[0] = machine_x_B.INPUT_1_1_1[0];
  tmp_5[1] = machine_x_B.INPUT_1_1_1[1];
  tmp_5[2] = machine_x_B.INPUT_1_1_1[2];
  tmp_5[3] = machine_x_B.INPUT_1_1_1[3];
  tmp_6[1] = 4;
  simulationData->mData->mInputValues.mN = 4;
  simulationData->mData->mInputValues.mX = &tmp_5[0];
  simulationData->mData->mInputOffsets.mN = 2;
  simulationData->mData->mInputOffsets.mX = &tmp_6[0];
  machine_x_DW.STATE_1_Discrete[0] = STATE_1_DC_Motori_L;
  machine_x_DW.STATE_1_Discrete[1] = STATE_1_DC_Motorw;
  machine_x_DW.STATE_1_Discrete[2] = STATE_1_Massv;
  machine_x_DW.STATE_1_Discrete[3] = STATE_1_Translational_Springx;
  machine_x_DW.STATE_1_Discrete[4] = STATE_1_Ideal_Rotational_Motion_Sensorphi;
  machine_x_DW.STATE_1_Discrete[5] = STATE_1_Ideal_Translational_Motion_Sensorx;
  diagnosticManager = (NeuDiagnosticManager *)machine_x_DW.STATE_1_DiagMgr;
  diagnosticTree_1 = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
  tmp_2 = ne_simulator_method((NeslSimulator *)machine_x_DW.STATE_1_Simulator,
    NESL_SIM_UPDATE, simulationData, diagnosticManager);
  if (tmp_2 != 0) {
    tmp = error_buffer_is_empty(rtmGetErrorStatus(machine_x_M));
    if (tmp) {
      msg_1 = rtw_diagnostics_msg(diagnosticTree_1);
      rtmSetErrorStatus(machine_x_M, msg_1);
    }
  }

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The resolution of this integer timer is 0.0001, which is the step size
   * of the task. Size of "clockTick0" ensures timer will not overflow during the
   * application lifespan selected.
   */
  machine_x_M->Timing.clockTick0++;
}

/* Model initialize function */
void machine_x_initialize(void)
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

    /* Start for SimscapeExecutionBlock: '<S8>/STATE_1' */
    tmp = nesl_lease_simulator("machine_x/Solver Configuration_1", 0, 0);
    machine_x_DW.STATE_1_Simulator = (void *)tmp;
    tmp_0 = pointer_is_null(machine_x_DW.STATE_1_Simulator);
    if (tmp_0) {
      machine_x_d13b1ab2_1_gateway();
      tmp = nesl_lease_simulator("machine_x/Solver Configuration_1", 0, 0);
      machine_x_DW.STATE_1_Simulator = (void *)tmp;
    }

    tmp_1 = nesl_create_simulation_data();
    machine_x_DW.STATE_1_SimData = (void *)tmp_1;
    diagnosticManager = rtw_create_diagnostics();
    machine_x_DW.STATE_1_DiagMgr = (void *)diagnosticManager;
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
    modelParameters.mRTWModifiedTimeStamp = 7.00957163E+8;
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
    diagnosticManager = (NeuDiagnosticManager *)machine_x_DW.STATE_1_DiagMgr;
    diagnosticTree = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
    tmp_2 = nesl_initialize_simulator((NeslSimulator *)
      machine_x_DW.STATE_1_Simulator, &modelParameters, diagnosticManager);
    if (tmp_2 != 0) {
      tmp_0 = error_buffer_is_empty(rtmGetErrorStatus(machine_x_M));
      if (tmp_0) {
        msg = rtw_diagnostics_msg(diagnosticTree);
        rtmSetErrorStatus(machine_x_M, msg);
      }
    }

    /* End of Start for SimscapeExecutionBlock: '<S8>/STATE_1' */

    /* Start for SimscapeExecutionBlock: '<S8>/OUTPUT_1_0' */
    tmp = nesl_lease_simulator("machine_x/Solver Configuration_1", 1, 0);
    machine_x_DW.OUTPUT_1_0_Simulator = (void *)tmp;
    tmp_0 = pointer_is_null(machine_x_DW.OUTPUT_1_0_Simulator);
    if (tmp_0) {
      machine_x_d13b1ab2_1_gateway();
      tmp = nesl_lease_simulator("machine_x/Solver Configuration_1", 1, 0);
      machine_x_DW.OUTPUT_1_0_Simulator = (void *)tmp;
    }

    tmp_1 = nesl_create_simulation_data();
    machine_x_DW.OUTPUT_1_0_SimData = (void *)tmp_1;
    diagnosticManager = rtw_create_diagnostics();
    machine_x_DW.OUTPUT_1_0_DiagMgr = (void *)diagnosticManager;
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
    modelParameters_0.mRTWModifiedTimeStamp = 7.00957163E+8;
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
    diagnosticManager = (NeuDiagnosticManager *)machine_x_DW.OUTPUT_1_0_DiagMgr;
    diagnosticTree_0 = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
    tmp_2 = nesl_initialize_simulator((NeslSimulator *)
      machine_x_DW.OUTPUT_1_0_Simulator, &modelParameters_0, diagnosticManager);
    if (tmp_2 != 0) {
      tmp_0 = error_buffer_is_empty(rtmGetErrorStatus(machine_x_M));
      if (tmp_0) {
        msg_0 = rtw_diagnostics_msg(diagnosticTree_0);
        rtmSetErrorStatus(machine_x_M, msg_0);
      }
    }

    /* End of Start for SimscapeExecutionBlock: '<S8>/OUTPUT_1_0' */
  }
}

/* Model terminate function */
void machine_x_terminate(void)
{
  /* Terminate for SimscapeExecutionBlock: '<S8>/STATE_1' */
  neu_destroy_diagnostic_manager((NeuDiagnosticManager *)
    machine_x_DW.STATE_1_DiagMgr);
  nesl_destroy_simulation_data((NeslSimulationData *)
    machine_x_DW.STATE_1_SimData);
  nesl_erase_simulator("machine_x/Solver Configuration_1");

  /* Terminate for SimscapeExecutionBlock: '<S8>/OUTPUT_1_0' */
  neu_destroy_diagnostic_manager((NeuDiagnosticManager *)
    machine_x_DW.OUTPUT_1_0_DiagMgr);
  nesl_destroy_simulation_data((NeslSimulationData *)
    machine_x_DW.OUTPUT_1_0_SimData);
  nesl_erase_simulator("machine_x/Solver Configuration_1");
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
