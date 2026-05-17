/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: machine_x.h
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

#ifndef machine_x_h_
#define machine_x_h_
#ifndef machine_x_COMMON_INCLUDES_
#define machine_x_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "nesl_rtw.h"
#include "machine_x_d13b1ab2_1_gateway.h"
#endif                                 /* machine_x_COMMON_INCLUDES_ */

#include "machine_x_types.h"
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
  real_T INPUT_1_1_1[4];               /* '<S8>/INPUT_1_1_1' */
  real_T STATE_1[6];                   /* '<S8>/STATE_1' */
} B_machine_x_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T INPUT_1_1_1_SimscapeInternalDiscrete_D7B17FC2[2];/* '<S8>/INPUT_1_1_1' */
  real_T STATE_1_Discrete[6];          /* '<S8>/STATE_1' */
  real_T STATE_1_JacobElems;           /* '<S8>/STATE_1' */
  real_T STATE_1_ZcValueStore;         /* '<S8>/STATE_1' */
  real_T OUTPUT_1_0_Discrete;          /* '<S8>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_JacobElems;        /* '<S8>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_ZcValueStore;      /* '<S8>/OUTPUT_1_0' */
  void* STATE_1_Simulator;             /* '<S8>/STATE_1' */
  void* STATE_1_SimData;               /* '<S8>/STATE_1' */
  void* STATE_1_DiagMgr;               /* '<S8>/STATE_1' */
  void* STATE_1_ZcLogger;              /* '<S8>/STATE_1' */
  void* STATE_1_TsInfo;                /* '<S8>/STATE_1' */
  void* OUTPUT_1_0_Simulator;          /* '<S8>/OUTPUT_1_0' */
  void* OUTPUT_1_0_SimData;            /* '<S8>/OUTPUT_1_0' */
  void* OUTPUT_1_0_DiagMgr;            /* '<S8>/OUTPUT_1_0' */
  void* OUTPUT_1_0_ZcLogger;           /* '<S8>/OUTPUT_1_0' */
  void* OUTPUT_1_0_TsInfo;             /* '<S8>/OUTPUT_1_0' */
  int_T STATE_1_Modes;                 /* '<S8>/STATE_1' */
  int_T STATE_1_SwtgCoeffs;            /* '<S8>/STATE_1' */
  int_T OUTPUT_1_0_Modes;              /* '<S8>/OUTPUT_1_0' */
  int_T OUTPUT_1_0_SwtgCoeffs;         /* '<S8>/OUTPUT_1_0' */
  uint8_T STATE_1_ZcSignalDir;         /* '<S8>/STATE_1' */
  uint8_T STATE_1_ZcStateStore;        /* '<S8>/STATE_1' */
  uint8_T OUTPUT_1_0_ZcSignalDir;      /* '<S8>/OUTPUT_1_0' */
  uint8_T OUTPUT_1_0_ZcStateStore;     /* '<S8>/OUTPUT_1_0' */
  boolean_T STATE_1_FirstOutput;       /* '<S8>/STATE_1' */
  boolean_T OUTPUT_1_0_FirstOutput;    /* '<S8>/OUTPUT_1_0' */
} DW_machine_x_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T pwm_in_x;                     /* '<Root>/pwm_in_x' */
} ExtU_machine_x_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T enc_vel_out_x;                /* '<Root>/enc_vel_out_x' */
  real_T enc_pos_out_x;                /* '<Root>/enc_pos_out_x' */
} ExtY_machine_x_T;

/* Real-time Model Data Structure */
struct tag_RTM_machine_x_T {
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
extern B_machine_x_T machine_x_B;

/* Block states (default storage) */
extern DW_machine_x_T machine_x_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_machine_x_T machine_x_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_machine_x_T machine_x_Y;

/* Model entry point functions */
extern void machine_x_initialize(void);
extern void machine_x_step(void);
extern void machine_x_terminate(void);

/* Real-time Model object */
extern RT_MODEL_machine_x_T *const machine_x_M;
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
 * '<Root>' : 'machine_x'
 * '<S1>'   : 'machine_x/PS-Simulink Converter'
 * '<S2>'   : 'machine_x/PS-Simulink Converter1'
 * '<S3>'   : 'machine_x/Simulink-PS Converter'
 * '<S4>'   : 'machine_x/Solver Configuration'
 * '<S5>'   : 'machine_x/PS-Simulink Converter/EVAL_KEY'
 * '<S6>'   : 'machine_x/PS-Simulink Converter1/EVAL_KEY'
 * '<S7>'   : 'machine_x/Simulink-PS Converter/EVAL_KEY'
 * '<S8>'   : 'machine_x/Solver Configuration/EVAL_KEY'
 */
#endif                                 /* machine_x_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
