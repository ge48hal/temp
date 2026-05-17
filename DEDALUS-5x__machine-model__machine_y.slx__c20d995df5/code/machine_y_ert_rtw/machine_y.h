/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: machine_y.h
 *
 * Code generated for Simulink model 'machine_y'.
 *
 * Model version                  : 1.42
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:16:15 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef machine_y_h_
#define machine_y_h_
#ifndef machine_y_COMMON_INCLUDES_
#define machine_y_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "nesl_rtw.h"
#include "machine_y_ac6adea4_1_gateway.h"
#include "machine_y_4d193148_1_gateway.h"
#include "machine_y_430a60f0_1_gateway.h"
#endif                                 /* machine_y_COMMON_INCLUDES_ */

#include "machine_y_types.h"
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
  real_T INPUT_1_1_1[4];               /* '<S23>/INPUT_1_1_1' */
  real_T STATE_1[3];                   /* '<S23>/STATE_1' */
  real_T INPUT_2_1_1[4];               /* '<S22>/INPUT_2_1_1' */
  real_T INPUT_1_1_1_k[4];             /* '<S22>/INPUT_1_1_1' */
  real_T STATE_1_d[6];                 /* '<S22>/STATE_1' */
  real_T INPUT_1_1_1_o[4];             /* '<S24>/INPUT_1_1_1' */
  real_T STATE_1_f[3];                 /* '<S24>/STATE_1' */
} B_machine_y_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T INPUT_1_1_1_SimscapeInternalDiscrete_E94280DC[2];/* '<S23>/INPUT_1_1_1' */
  real_T INPUT_2_1_1_SimscapeInternalDiscrete_90110512[2];/* '<S22>/INPUT_2_1_1' */
  real_T INPUT_1_1_1_SimscapeInternalDiscrete_D7B17FC2[2];/* '<S22>/INPUT_1_1_1' */
  real_T INPUT_1_1_1_SimscapeInternalDiscrete_D03A2D9C[2];/* '<S24>/INPUT_1_1_1' */
  real_T STATE_1_Discrete[3];          /* '<S23>/STATE_1' */
  real_T STATE_1_JacobElems;           /* '<S23>/STATE_1' */
  real_T STATE_1_ZcValueStore;         /* '<S23>/STATE_1' */
  real_T OUTPUT_1_1_Discrete;          /* '<S23>/OUTPUT_1_1' */
  real_T OUTPUT_1_1_JacobElems;        /* '<S23>/OUTPUT_1_1' */
  real_T OUTPUT_1_1_ZcValueStore;      /* '<S23>/OUTPUT_1_1' */
  real_T STATE_1_Discrete_n[6];        /* '<S22>/STATE_1' */
  real_T STATE_1_JacobElems_d;         /* '<S22>/STATE_1' */
  real_T STATE_1_ZcValueStore_m;       /* '<S22>/STATE_1' */
  real_T OUTPUT_1_0_Discrete;          /* '<S22>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_JacobElems;        /* '<S22>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_ZcValueStore;      /* '<S22>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_Discrete_c;        /* '<S23>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_JacobElems_o;      /* '<S23>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_ZcValueStore_k;    /* '<S23>/OUTPUT_1_0' */
  real_T STATE_1_Discrete_o[3];        /* '<S24>/STATE_1' */
  real_T STATE_1_JacobElems_dt;        /* '<S24>/STATE_1' */
  real_T STATE_1_ZcValueStore_p;       /* '<S24>/STATE_1' */
  real_T OUTPUT_1_0_Discrete_i;        /* '<S24>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_JacobElems_n;      /* '<S24>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_ZcValueStore_c;    /* '<S24>/OUTPUT_1_0' */
  void* STATE_1_Simulator;             /* '<S23>/STATE_1' */
  void* STATE_1_SimData;               /* '<S23>/STATE_1' */
  void* STATE_1_DiagMgr;               /* '<S23>/STATE_1' */
  void* STATE_1_ZcLogger;              /* '<S23>/STATE_1' */
  void* STATE_1_TsInfo;                /* '<S23>/STATE_1' */
  void* OUTPUT_1_1_Simulator;          /* '<S23>/OUTPUT_1_1' */
  void* OUTPUT_1_1_SimData;            /* '<S23>/OUTPUT_1_1' */
  void* OUTPUT_1_1_DiagMgr;            /* '<S23>/OUTPUT_1_1' */
  void* OUTPUT_1_1_ZcLogger;           /* '<S23>/OUTPUT_1_1' */
  void* OUTPUT_1_1_TsInfo;             /* '<S23>/OUTPUT_1_1' */
  void* STATE_1_Simulator_o;           /* '<S22>/STATE_1' */
  void* STATE_1_SimData_i;             /* '<S22>/STATE_1' */
  void* STATE_1_DiagMgr_f;             /* '<S22>/STATE_1' */
  void* STATE_1_ZcLogger_g;            /* '<S22>/STATE_1' */
  void* STATE_1_TsInfo_d;              /* '<S22>/STATE_1' */
  void* OUTPUT_1_0_Simulator;          /* '<S22>/OUTPUT_1_0' */
  void* OUTPUT_1_0_SimData;            /* '<S22>/OUTPUT_1_0' */
  void* OUTPUT_1_0_DiagMgr;            /* '<S22>/OUTPUT_1_0' */
  void* OUTPUT_1_0_ZcLogger;           /* '<S22>/OUTPUT_1_0' */
  void* OUTPUT_1_0_TsInfo;             /* '<S22>/OUTPUT_1_0' */
  void* OUTPUT_1_0_Simulator_l;        /* '<S23>/OUTPUT_1_0' */
  void* OUTPUT_1_0_SimData_j;          /* '<S23>/OUTPUT_1_0' */
  void* OUTPUT_1_0_DiagMgr_e;          /* '<S23>/OUTPUT_1_0' */
  void* OUTPUT_1_0_ZcLogger_f;         /* '<S23>/OUTPUT_1_0' */
  void* OUTPUT_1_0_TsInfo_l;           /* '<S23>/OUTPUT_1_0' */
  void* STATE_1_Simulator_a;           /* '<S24>/STATE_1' */
  void* STATE_1_SimData_l;             /* '<S24>/STATE_1' */
  void* STATE_1_DiagMgr_g;             /* '<S24>/STATE_1' */
  void* STATE_1_ZcLogger_f;            /* '<S24>/STATE_1' */
  void* STATE_1_TsInfo_dc;             /* '<S24>/STATE_1' */
  void* OUTPUT_1_0_Simulator_h;        /* '<S24>/OUTPUT_1_0' */
  void* OUTPUT_1_0_SimData_b;          /* '<S24>/OUTPUT_1_0' */
  void* OUTPUT_1_0_DiagMgr_k;          /* '<S24>/OUTPUT_1_0' */
  void* OUTPUT_1_0_ZcLogger_i;         /* '<S24>/OUTPUT_1_0' */
  void* OUTPUT_1_0_TsInfo_ly;          /* '<S24>/OUTPUT_1_0' */
  int_T STATE_1_Modes;                 /* '<S23>/STATE_1' */
  int_T STATE_1_SwtgCoeffs;            /* '<S23>/STATE_1' */
  int_T OUTPUT_1_1_Modes;              /* '<S23>/OUTPUT_1_1' */
  int_T OUTPUT_1_1_SwtgCoeffs;         /* '<S23>/OUTPUT_1_1' */
  int_T STATE_1_Modes_k;               /* '<S22>/STATE_1' */
  int_T STATE_1_SwtgCoeffs_d;          /* '<S22>/STATE_1' */
  int_T OUTPUT_1_0_Modes;              /* '<S22>/OUTPUT_1_0' */
  int_T OUTPUT_1_0_SwtgCoeffs;         /* '<S22>/OUTPUT_1_0' */
  int_T OUTPUT_1_0_Modes_d;            /* '<S23>/OUTPUT_1_0' */
  int_T OUTPUT_1_0_SwtgCoeffs_d;       /* '<S23>/OUTPUT_1_0' */
  int_T STATE_1_Modes_ka;              /* '<S24>/STATE_1' */
  int_T STATE_1_SwtgCoeffs_k;          /* '<S24>/STATE_1' */
  int_T OUTPUT_1_0_Modes_a;            /* '<S24>/OUTPUT_1_0' */
  int_T OUTPUT_1_0_SwtgCoeffs_l;       /* '<S24>/OUTPUT_1_0' */
  uint8_T STATE_1_ZcSignalDir;         /* '<S23>/STATE_1' */
  uint8_T STATE_1_ZcStateStore;        /* '<S23>/STATE_1' */
  uint8_T OUTPUT_1_1_ZcSignalDir;      /* '<S23>/OUTPUT_1_1' */
  uint8_T OUTPUT_1_1_ZcStateStore;     /* '<S23>/OUTPUT_1_1' */
  uint8_T STATE_1_ZcSignalDir_f;       /* '<S22>/STATE_1' */
  uint8_T STATE_1_ZcStateStore_n;      /* '<S22>/STATE_1' */
  uint8_T OUTPUT_1_0_ZcSignalDir;      /* '<S22>/OUTPUT_1_0' */
  uint8_T OUTPUT_1_0_ZcStateStore;     /* '<S22>/OUTPUT_1_0' */
  uint8_T OUTPUT_1_0_ZcSignalDir_c;    /* '<S23>/OUTPUT_1_0' */
  uint8_T OUTPUT_1_0_ZcStateStore_f;   /* '<S23>/OUTPUT_1_0' */
  uint8_T STATE_1_ZcSignalDir_d;       /* '<S24>/STATE_1' */
  uint8_T STATE_1_ZcStateStore_p;      /* '<S24>/STATE_1' */
  uint8_T OUTPUT_1_0_ZcSignalDir_d;    /* '<S24>/OUTPUT_1_0' */
  uint8_T OUTPUT_1_0_ZcStateStore_e;   /* '<S24>/OUTPUT_1_0' */
  boolean_T STATE_1_FirstOutput;       /* '<S23>/STATE_1' */
  boolean_T OUTPUT_1_1_FirstOutput;    /* '<S23>/OUTPUT_1_1' */
  boolean_T STATE_1_FirstOutput_l;     /* '<S22>/STATE_1' */
  boolean_T OUTPUT_1_0_FirstOutput;    /* '<S22>/OUTPUT_1_0' */
  boolean_T OUTPUT_1_0_FirstOutput_n;  /* '<S23>/OUTPUT_1_0' */
  boolean_T STATE_1_FirstOutput_o;     /* '<S24>/STATE_1' */
  boolean_T OUTPUT_1_0_FirstOutput_j;  /* '<S24>/OUTPUT_1_0' */
} DW_machine_y_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T pwm_in_y;                     /* '<Root>/pwm_in_y' */
  real_T step_pitch_in;                /* '<Root>/step_pitch_in' */
  real_T step_yaw_in;                  /* '<Root>/step_yaw_in' */
} ExtU_machine_y_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T enc_vel_out_y;                /* '<Root>/enc_vel_out_y' */
  real_T enc_pos_out_y;                /* '<Root>/enc_pos_out_y' */
  real_T enc_pitch_out;                /* '<Root>/enc_pitch_out' */
  real_T enc_yaw_out;                  /* '<Root>/enc_yaw_out' */
} ExtY_machine_y_T;

/* Real-time Model Data Structure */
struct tag_RTM_machine_y_T {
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
extern B_machine_y_T machine_y_B;

/* Block states (default storage) */
extern DW_machine_y_T machine_y_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_machine_y_T machine_y_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_machine_y_T machine_y_Y;

/* Model entry point functions */
extern void machine_y_initialize(void);
extern void machine_y_step(void);
extern void machine_y_terminate(void);

/* Real-time Model object */
extern RT_MODEL_machine_y_T *const machine_y_M;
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
 * '<Root>' : 'machine_y'
 * '<S1>'   : 'machine_y/PS-Simulink Converter'
 * '<S2>'   : 'machine_y/PS-Simulink Converter1'
 * '<S3>'   : 'machine_y/PS-Simulink Converter2'
 * '<S4>'   : 'machine_y/PS-Simulink Converter3'
 * '<S5>'   : 'machine_y/PS-Simulink Converter5'
 * '<S6>'   : 'machine_y/Simulink-PS Converter'
 * '<S7>'   : 'machine_y/Simulink-PS Converter1'
 * '<S8>'   : 'machine_y/Simulink-PS Converter2'
 * '<S9>'   : 'machine_y/Simulink-PS Converter3'
 * '<S10>'  : 'machine_y/Solver Configuration'
 * '<S11>'  : 'machine_y/Solver Configuration1'
 * '<S12>'  : 'machine_y/Solver Configuration2'
 * '<S13>'  : 'machine_y/PS-Simulink Converter/EVAL_KEY'
 * '<S14>'  : 'machine_y/PS-Simulink Converter1/EVAL_KEY'
 * '<S15>'  : 'machine_y/PS-Simulink Converter2/EVAL_KEY'
 * '<S16>'  : 'machine_y/PS-Simulink Converter3/EVAL_KEY'
 * '<S17>'  : 'machine_y/PS-Simulink Converter5/EVAL_KEY'
 * '<S18>'  : 'machine_y/Simulink-PS Converter/EVAL_KEY'
 * '<S19>'  : 'machine_y/Simulink-PS Converter1/EVAL_KEY'
 * '<S20>'  : 'machine_y/Simulink-PS Converter2/EVAL_KEY'
 * '<S21>'  : 'machine_y/Simulink-PS Converter3/EVAL_KEY'
 * '<S22>'  : 'machine_y/Solver Configuration/EVAL_KEY'
 * '<S23>'  : 'machine_y/Solver Configuration1/EVAL_KEY'
 * '<S24>'  : 'machine_y/Solver Configuration2/EVAL_KEY'
 */
#endif                                 /* machine_y_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
