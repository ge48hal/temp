/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: test_pid_tv.h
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

#ifndef test_pid_tv_h_
#define test_pid_tv_h_
#ifndef test_pid_tv_COMMON_INCLUDES_
#define test_pid_tv_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* test_pid_tv_COMMON_INCLUDES_ */

#include "test_pid_tv_types.h"
#include <stddef.h>
#include "MW_target_hardware_resources.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T Integrator_DSTATE;            /* '<S37>/Integrator' */
  real_T Filter_DSTATE;                /* '<S32>/Filter' */
} DW_test_pid_tv_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Expression: [0 -21]
   * Referenced by: '<Root>/1-D Lookup Table1'
   */
  real_T uDLookupTable1_tableData[2];

  /* Pooled Parameter (Expression: [0 1])
   * Referenced by:
   *   '<Root>/1-D Lookup Table'
   *   '<Root>/1-D Lookup Table1'
   */
  real_T pooled1[2];

  /* Expression: [0 21]
   * Referenced by: '<Root>/1-D Lookup Table'
   */
  real_T uDLookupTable_tableData[2];

  /* Expression: rack_mm
   * Referenced by: '<Root>/Steer Sensor to Rack'
   */
  real_T SteerSensortoRack_tableData[4070];

  /* Expression: steer_sensor
   * Referenced by: '<Root>/Steer Sensor to Rack'
   */
  real_T SteerSensortoRack_bp01Data[4070];

  /* Expression: wheel_steer_left
   * Referenced by: '<Root>/Rack to Left Wheel'
   */
  real_T RacktoLeftWheel_tableData[273];

  /* Pooled Parameter (Expression: mbd_rack_movement)
   * Referenced by:
   *   '<Root>/Rack to Left Wheel'
   *   '<Root>/Rack to Right Wheel'
   */
  real_T pooled3[273];

  /* Expression: wheel_steer_right
   * Referenced by: '<Root>/Rack to Right Wheel'
   */
  real_T RacktoRightWheel_tableData[273];

  /* Expression: [0 11.8 22.2 37.5 63.2 79 102.1 120.3 133 154 174].*4.448
   * Referenced by: '<Root>/1-D Lookup Table2'
   */
  real_T uDLookupTable2_tableData[11];

  /* Expression: [0 71 227 264 464 569 704 797 909 1076 1234]
   * Referenced by: '<Root>/1-D Lookup Table2'
   */
  real_T uDLookupTable2_bp01Data[11];

  /* Expression: [0 31.1 57.9 74.4 100.3 117 129.5 134 143 167.8].*4.448
   * Referenced by: '<Root>/1-D Lookup Table3'
   */
  real_T uDLookupTable3_tableData[10];

  /* Expression: [0 6 207 312 449 547 666 709 803 969]
   * Referenced by: '<Root>/1-D Lookup Table3'
   */
  real_T uDLookupTable3_bp01Data[10];

  /* Expression: [0 28.1 33 50.6 64.7 81 96.4 107.3 123.2 139.5 160.5 180.5].*4.448
   * Referenced by: '<Root>/1-D Lookup Table4'
   */
  real_T uDLookupTable4_tableData[12];

  /* Expression: [0 122 148 266 351 429 511 565 661 767 900 1023]
   * Referenced by: '<Root>/1-D Lookup Table4'
   */
  real_T uDLookupTable4_bp01Data[12];

  /* Expression: [0 27.6 35.8 52.9 67 83.6 98.3 109.2 125.9 142.9 160 175.2].*4.448
   * Referenced by: '<Root>/1-D Lookup Table5'
   */
  real_T uDLookupTable5_tableData[12];

  /* Expression: [0 110 158 273 355 435 512 589 677 785 906 996]
   * Referenced by: '<Root>/1-D Lookup Table5'
   */
  real_T uDLookupTable5_bp01Data[12];
} ConstP_test_pid_tv_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T vx_m_s;                       /* '<Root>/vx_m_s' */
  real_T delta_deg;                    /* '<Root>/delta_deg' */
  real_T wz_rad_s;                     /* '<Root>/wz_rad_s' */
  real_T p;                            /* '<Root>/p' */
  real_T i;                            /* '<Root>/i' */
  real_T d;                            /* '<Root>/d' */
  real_T use_fake_vx;                  /* '<Root>/use_fake_vx' */
  real_T fake_vx;                      /* '<Root>/fake_vx' */
  real_T accel;                        /* '<Root>/accel' */
  real_T brake;                        /* '<Root>/brake' */
  real_T use_fake_wz;                  /* '<Root>/use_fake_wz' */
  real_T fake_wz;                      /* '<Root>/fake_wz' */
  real_T motor_rpmlimit;               /* '<Root>/motor_rpmlimit' */
  real_T loadcell_fl;                  /* '<Root>/loadcell_fl' */
  real_T loadcell_fr;                  /* '<Root>/loadcell_fr' */
  real_T loadcell_rl;                  /* '<Root>/loadcell_rl' */
  real_T loadcell_rr;                  /* '<Root>/loadcell_rr' */
  real_T steer_sensor_offset;          /* '<Root>/steer_sensor_offset' */
} ExtU_test_pid_tv_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T torq_FL;                      /* '<Root>/torq_FL' */
  real_T torq_FR;                      /* '<Root>/torq_FR' */
  real_T torq_RL;                      /* '<Root>/torq_RL' */
  real_T torq_RR;                      /* '<Root>/torq_RR' */
  real_T speed_setpoint_FL;            /* '<Root>/speed_setpoint_FL' */
  real_T speed_setpoint_FR;            /* '<Root>/speed_setpoint_FR' */
  real_T speed_setpoint_RL;            /* '<Root>/speed_setpoint_RL' */
  real_T speed_setpoint_RR;            /* '<Root>/speed_setpoint_RR' */
  real_T des_wz_rad_s;                 /* '<Root>/des_wz_rad_s' */
  real_T additional_Mz;                /* '<Root>/additional_Mz' */
  real_T wz_e;                         /* '<Root>/wz_e' */
  real_T Fz_N_FL;                      /* '<Root>/Fz_N_FL' */
  real_T Fz_N_FR;                      /* '<Root>/Fz_N_FR' */
  real_T Fz_N_RL;                      /* '<Root>/Fz_N_RL' */
  real_T Fz_N_RR;                      /* '<Root>/Fz_N_RR' */
  real_T delta_avg_deg;                /* '<Root>/delta_avg_deg' */
} ExtY_test_pid_tv_T;

/* Real-time Model Data Structure */
struct tag_RTM_test_pid_tv_T {
  const char_T * volatile errorStatus;
};

/* Block states (default storage) */
extern DW_test_pid_tv_T test_pid_tv_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_test_pid_tv_T test_pid_tv_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_test_pid_tv_T test_pid_tv_Y;

/* Constant parameters (default storage) */
extern const ConstP_test_pid_tv_T test_pid_tv_ConstP;

/* Model entry point functions */
extern void test_pid_tv_initialize(void);
extern void test_pid_tv_step(void);
extern void test_pid_tv_terminate(void);

/* Real-time Model object */
extern RT_MODEL_test_pid_tv_T *const test_pid_tv_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Gain7' : Eliminated nontunable gain of 1
 * Block '<Root>/Gain8' : Eliminated nontunable gain of 1
 * Block '<Root>/Rate Transition' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition1' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition10' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition11' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition12' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition13' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition14' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition15' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition16' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition2' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition3' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition4' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition5' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition6' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition7' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition8' : Eliminated since input and output rates are identical
 * Block '<Root>/Rate Transition9' : Eliminated since input and output rates are identical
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
 * '<Root>' : 'test_pid_tv'
 * '<S1>'   : 'test_pid_tv/Degrees to Radians'
 * '<S2>'   : 'test_pid_tv/Discrete PID Controller'
 * '<S3>'   : 'test_pid_tv/Discrete PID Controller/Anti-windup'
 * '<S4>'   : 'test_pid_tv/Discrete PID Controller/D Gain'
 * '<S5>'   : 'test_pid_tv/Discrete PID Controller/External Derivative'
 * '<S6>'   : 'test_pid_tv/Discrete PID Controller/Filter'
 * '<S7>'   : 'test_pid_tv/Discrete PID Controller/Filter ICs'
 * '<S8>'   : 'test_pid_tv/Discrete PID Controller/I Gain'
 * '<S9>'   : 'test_pid_tv/Discrete PID Controller/Ideal P Gain'
 * '<S10>'  : 'test_pid_tv/Discrete PID Controller/Ideal P Gain Fdbk'
 * '<S11>'  : 'test_pid_tv/Discrete PID Controller/Integrator'
 * '<S12>'  : 'test_pid_tv/Discrete PID Controller/Integrator ICs'
 * '<S13>'  : 'test_pid_tv/Discrete PID Controller/N Copy'
 * '<S14>'  : 'test_pid_tv/Discrete PID Controller/N Gain'
 * '<S15>'  : 'test_pid_tv/Discrete PID Controller/P Copy'
 * '<S16>'  : 'test_pid_tv/Discrete PID Controller/Parallel P Gain'
 * '<S17>'  : 'test_pid_tv/Discrete PID Controller/Reset Signal'
 * '<S18>'  : 'test_pid_tv/Discrete PID Controller/Saturation'
 * '<S19>'  : 'test_pid_tv/Discrete PID Controller/Saturation Fdbk'
 * '<S20>'  : 'test_pid_tv/Discrete PID Controller/Sum'
 * '<S21>'  : 'test_pid_tv/Discrete PID Controller/Sum Fdbk'
 * '<S22>'  : 'test_pid_tv/Discrete PID Controller/Tracking Mode'
 * '<S23>'  : 'test_pid_tv/Discrete PID Controller/Tracking Mode Sum'
 * '<S24>'  : 'test_pid_tv/Discrete PID Controller/Tsamp - Integral'
 * '<S25>'  : 'test_pid_tv/Discrete PID Controller/Tsamp - Ngain'
 * '<S26>'  : 'test_pid_tv/Discrete PID Controller/postSat Signal'
 * '<S27>'  : 'test_pid_tv/Discrete PID Controller/preInt Signal'
 * '<S28>'  : 'test_pid_tv/Discrete PID Controller/preSat Signal'
 * '<S29>'  : 'test_pid_tv/Discrete PID Controller/Anti-windup/Passthrough'
 * '<S30>'  : 'test_pid_tv/Discrete PID Controller/D Gain/External Parameters'
 * '<S31>'  : 'test_pid_tv/Discrete PID Controller/External Derivative/Error'
 * '<S32>'  : 'test_pid_tv/Discrete PID Controller/Filter/Disc. Forward Euler Filter'
 * '<S33>'  : 'test_pid_tv/Discrete PID Controller/Filter ICs/Internal IC - Filter'
 * '<S34>'  : 'test_pid_tv/Discrete PID Controller/I Gain/External Parameters'
 * '<S35>'  : 'test_pid_tv/Discrete PID Controller/Ideal P Gain/Passthrough'
 * '<S36>'  : 'test_pid_tv/Discrete PID Controller/Ideal P Gain Fdbk/Disabled'
 * '<S37>'  : 'test_pid_tv/Discrete PID Controller/Integrator/Discrete'
 * '<S38>'  : 'test_pid_tv/Discrete PID Controller/Integrator ICs/Internal IC'
 * '<S39>'  : 'test_pid_tv/Discrete PID Controller/N Copy/Disabled'
 * '<S40>'  : 'test_pid_tv/Discrete PID Controller/N Gain/External Parameters'
 * '<S41>'  : 'test_pid_tv/Discrete PID Controller/P Copy/Disabled'
 * '<S42>'  : 'test_pid_tv/Discrete PID Controller/Parallel P Gain/External Parameters'
 * '<S43>'  : 'test_pid_tv/Discrete PID Controller/Reset Signal/Disabled'
 * '<S44>'  : 'test_pid_tv/Discrete PID Controller/Saturation/Passthrough'
 * '<S45>'  : 'test_pid_tv/Discrete PID Controller/Saturation Fdbk/Disabled'
 * '<S46>'  : 'test_pid_tv/Discrete PID Controller/Sum/Sum_PID'
 * '<S47>'  : 'test_pid_tv/Discrete PID Controller/Sum Fdbk/Disabled'
 * '<S48>'  : 'test_pid_tv/Discrete PID Controller/Tracking Mode/Disabled'
 * '<S49>'  : 'test_pid_tv/Discrete PID Controller/Tracking Mode Sum/Passthrough'
 * '<S50>'  : 'test_pid_tv/Discrete PID Controller/Tsamp - Integral/TsSignalSpecification'
 * '<S51>'  : 'test_pid_tv/Discrete PID Controller/Tsamp - Ngain/Passthrough'
 * '<S52>'  : 'test_pid_tv/Discrete PID Controller/postSat Signal/Forward_Path'
 * '<S53>'  : 'test_pid_tv/Discrete PID Controller/preInt Signal/Internal PreInt'
 * '<S54>'  : 'test_pid_tv/Discrete PID Controller/preSat Signal/Forward_Path'
 */
#endif                                 /* test_pid_tv_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
