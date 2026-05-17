/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: machine_z.h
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

#ifndef machine_z_h_
#define machine_z_h_
#ifndef machine_z_COMMON_INCLUDES_
#define machine_z_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "nesl_rtw.h"
#include "machine_z_a47a947d_1_gateway.h"
#endif                                 /* machine_z_COMMON_INCLUDES_ */

#include "machine_z_types.h"
#include "rt_nonfinite.h"
#include "rtGetInf.h"
#include <stddef.h>
#include "MW_target_hardware_resources.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Block signals (default storage) */
typedef struct {
  real_T INPUT_2_1_1[4];               /* '<S63>/INPUT_2_1_1' */
  real_T INPUT_1_1_1[4];               /* '<S63>/INPUT_1_1_1' */
  real_T STATE_1[8];                   /* '<S63>/STATE_1' */
} B_machine_z_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T UnitDelay_DSTATE;             /* '<Root>/Unit Delay' */
  real_T Integrator_DSTATE;            /* '<S42>/Integrator' */
  real_T Filter_DSTATE;                /* '<S37>/Filter' */
  real_T INPUT_2_1_1_SimscapeInternalDiscrete_AEE2FA0C[2];/* '<S63>/INPUT_2_1_1' */
  real_T INPUT_1_1_1_SimscapeInternalDiscrete_E94280DC[2];/* '<S63>/INPUT_1_1_1' */
  real_T PrevY;                        /* '<Root>/Rate Limiter' */
  real_T STATE_1_Discrete[8];          /* '<S63>/STATE_1' */
  real_T STATE_1_JacobElems;           /* '<S63>/STATE_1' */
  real_T STATE_1_ZcValueStore;         /* '<S63>/STATE_1' */
  real_T OUTPUT_1_0_Discrete;          /* '<S63>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_JacobElems;        /* '<S63>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_ZcValueStore;      /* '<S63>/OUTPUT_1_0' */
  void* STATE_1_Simulator;             /* '<S63>/STATE_1' */
  void* STATE_1_SimData;               /* '<S63>/STATE_1' */
  void* STATE_1_DiagMgr;               /* '<S63>/STATE_1' */
  void* STATE_1_ZcLogger;              /* '<S63>/STATE_1' */
  void* STATE_1_TsInfo;                /* '<S63>/STATE_1' */
  void* OUTPUT_1_0_Simulator;          /* '<S63>/OUTPUT_1_0' */
  void* OUTPUT_1_0_SimData;            /* '<S63>/OUTPUT_1_0' */
  void* OUTPUT_1_0_DiagMgr;            /* '<S63>/OUTPUT_1_0' */
  void* OUTPUT_1_0_ZcLogger;           /* '<S63>/OUTPUT_1_0' */
  void* OUTPUT_1_0_TsInfo;             /* '<S63>/OUTPUT_1_0' */
  int_T STATE_1_Modes;                 /* '<S63>/STATE_1' */
  int_T STATE_1_SwtgCoeffs;            /* '<S63>/STATE_1' */
  int_T OUTPUT_1_0_Modes;              /* '<S63>/OUTPUT_1_0' */
  int_T OUTPUT_1_0_SwtgCoeffs;         /* '<S63>/OUTPUT_1_0' */
  uint8_T STATE_1_ZcSignalDir;         /* '<S63>/STATE_1' */
  uint8_T STATE_1_ZcStateStore;        /* '<S63>/STATE_1' */
  uint8_T OUTPUT_1_0_ZcSignalDir;      /* '<S63>/OUTPUT_1_0' */
  uint8_T OUTPUT_1_0_ZcStateStore;     /* '<S63>/OUTPUT_1_0' */
  boolean_T STATE_1_FirstOutput;       /* '<S63>/STATE_1' */
  boolean_T OUTPUT_1_0_FirstOutput;    /* '<S63>/OUTPUT_1_0' */
} DW_machine_z_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T step_z_in;                    /* '<Root>/step_z_in' */
} ExtU_machine_z_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T enc_pos_z;                    /* '<Root>/enc_pos_z' */
} ExtY_machine_z_T;

/* Real-time Model Data Structure */
struct tag_RTM_machine_z_T {
  const char_T * volatile errorStatus;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
  } Timing;
};

/* Block signals (default storage) */
extern B_machine_z_T machine_z_B;

/* Block states (default storage) */
extern DW_machine_z_T machine_z_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_machine_z_T machine_z_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_machine_z_T machine_z_Y;

/* Model entry point functions */
extern void machine_z_initialize(void);
extern void machine_z_step(void);
extern void machine_z_terminate(void);

/* Real-time Model object */
extern RT_MODEL_machine_z_T *const machine_z_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Zero-Order Hold1' : Eliminated since input and output rates are identical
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
 * '<Root>' : 'machine_z'
 * '<S1>'   : 'machine_z/PID Controller'
 * '<S2>'   : 'machine_z/PS-Simulink Converter'
 * '<S3>'   : 'machine_z/Simulink-PS Converter'
 * '<S4>'   : 'machine_z/Simulink-PS Converter1'
 * '<S5>'   : 'machine_z/Solver Configuration1'
 * '<S6>'   : 'machine_z/PID Controller/Anti-windup'
 * '<S7>'   : 'machine_z/PID Controller/D Gain'
 * '<S8>'   : 'machine_z/PID Controller/External Derivative'
 * '<S9>'   : 'machine_z/PID Controller/Filter'
 * '<S10>'  : 'machine_z/PID Controller/Filter ICs'
 * '<S11>'  : 'machine_z/PID Controller/I Gain'
 * '<S12>'  : 'machine_z/PID Controller/Ideal P Gain'
 * '<S13>'  : 'machine_z/PID Controller/Ideal P Gain Fdbk'
 * '<S14>'  : 'machine_z/PID Controller/Integrator'
 * '<S15>'  : 'machine_z/PID Controller/Integrator ICs'
 * '<S16>'  : 'machine_z/PID Controller/N Copy'
 * '<S17>'  : 'machine_z/PID Controller/N Gain'
 * '<S18>'  : 'machine_z/PID Controller/P Copy'
 * '<S19>'  : 'machine_z/PID Controller/Parallel P Gain'
 * '<S20>'  : 'machine_z/PID Controller/Reset Signal'
 * '<S21>'  : 'machine_z/PID Controller/Saturation'
 * '<S22>'  : 'machine_z/PID Controller/Saturation Fdbk'
 * '<S23>'  : 'machine_z/PID Controller/Sum'
 * '<S24>'  : 'machine_z/PID Controller/Sum Fdbk'
 * '<S25>'  : 'machine_z/PID Controller/Tracking Mode'
 * '<S26>'  : 'machine_z/PID Controller/Tracking Mode Sum'
 * '<S27>'  : 'machine_z/PID Controller/Tsamp - Integral'
 * '<S28>'  : 'machine_z/PID Controller/Tsamp - Ngain'
 * '<S29>'  : 'machine_z/PID Controller/postSat Signal'
 * '<S30>'  : 'machine_z/PID Controller/preInt Signal'
 * '<S31>'  : 'machine_z/PID Controller/preSat Signal'
 * '<S32>'  : 'machine_z/PID Controller/Anti-windup/Disc. Clamping Parallel'
 * '<S33>'  : 'machine_z/PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S34>'  : 'machine_z/PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/Enabled'
 * '<S35>'  : 'machine_z/PID Controller/D Gain/Internal Parameters'
 * '<S36>'  : 'machine_z/PID Controller/External Derivative/Error'
 * '<S37>'  : 'machine_z/PID Controller/Filter/Disc. Forward Euler Filter'
 * '<S38>'  : 'machine_z/PID Controller/Filter ICs/Internal IC - Filter'
 * '<S39>'  : 'machine_z/PID Controller/I Gain/Internal Parameters'
 * '<S40>'  : 'machine_z/PID Controller/Ideal P Gain/Passthrough'
 * '<S41>'  : 'machine_z/PID Controller/Ideal P Gain Fdbk/Disabled'
 * '<S42>'  : 'machine_z/PID Controller/Integrator/Discrete'
 * '<S43>'  : 'machine_z/PID Controller/Integrator ICs/Internal IC'
 * '<S44>'  : 'machine_z/PID Controller/N Copy/Disabled'
 * '<S45>'  : 'machine_z/PID Controller/N Gain/Internal Parameters'
 * '<S46>'  : 'machine_z/PID Controller/P Copy/Disabled'
 * '<S47>'  : 'machine_z/PID Controller/Parallel P Gain/Internal Parameters'
 * '<S48>'  : 'machine_z/PID Controller/Reset Signal/Disabled'
 * '<S49>'  : 'machine_z/PID Controller/Saturation/Enabled'
 * '<S50>'  : 'machine_z/PID Controller/Saturation Fdbk/Disabled'
 * '<S51>'  : 'machine_z/PID Controller/Sum/Sum_PID'
 * '<S52>'  : 'machine_z/PID Controller/Sum Fdbk/Disabled'
 * '<S53>'  : 'machine_z/PID Controller/Tracking Mode/Disabled'
 * '<S54>'  : 'machine_z/PID Controller/Tracking Mode Sum/Passthrough'
 * '<S55>'  : 'machine_z/PID Controller/Tsamp - Integral/TsSignalSpecification'
 * '<S56>'  : 'machine_z/PID Controller/Tsamp - Ngain/Passthrough'
 * '<S57>'  : 'machine_z/PID Controller/postSat Signal/Forward_Path'
 * '<S58>'  : 'machine_z/PID Controller/preInt Signal/Internal PreInt'
 * '<S59>'  : 'machine_z/PID Controller/preSat Signal/Forward_Path'
 * '<S60>'  : 'machine_z/PS-Simulink Converter/EVAL_KEY'
 * '<S61>'  : 'machine_z/Simulink-PS Converter/EVAL_KEY'
 * '<S62>'  : 'machine_z/Simulink-PS Converter1/EVAL_KEY'
 * '<S63>'  : 'machine_z/Solver Configuration1/EVAL_KEY'
 */
#endif                                 /* machine_z_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
