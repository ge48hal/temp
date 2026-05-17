/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: Car10.h
 *
 * Code generated for Simulink model 'Car10'.
 *
 * Model version                  : 1.53
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:11:39 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef Car10_h_
#define Car10_h_
#ifndef Car10_COMMON_INCLUDES_
#define Car10_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* Car10_COMMON_INCLUDES_ */

#include "Car10_types.h"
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
  real_T Delay_DSTATE[1500];           /* '<S5>/Delay' */
  real_T Delay1_DSTATE[1500];          /* '<S5>/Delay1' */
  real_T Memory_PreviousInput;         /* '<S5>/Memory' */
  real_T Memory1_PreviousInput;        /* '<S5>/Memory1' */
  real_T Memory2_PreviousInput;        /* '<S5>/Memory2' */
} DW_Car10_T;

/* Real-time Model Data Structure */
struct tag_RTM_Car10_T {
  const char_T * volatile errorStatus;
};

/* Block states (default storage) */
extern DW_Car10_T Car10_DW;

/* Model entry point functions */
extern void Car10_initialize(void);
extern void Car10_step(void);
extern void Car10_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Car10_T *const Car10_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Analog Input car acceleration paddle' : Unused code path elimination
 * Block '<Root>/Analog Input car break paddle' : Unused code path elimination
 * Block '<Root>/Analog Input car gears' : Unused code path elimination
 * Block '<Root>/Car Gear number' : Unused code path elimination
 * Block '<Root>/Digital Input car Key' : Unused code path elimination
 * Block '<Root>/Digital Input hand break paddle' : Unused code path elimination
 * Block '<Root>/IndicatorLeft' : Unused code path elimination
 * Block '<Root>/IndicatorRight' : Unused code path elimination
 * Block '<S1>/AND' : Unused code path elimination
 * Block '<S1>/Abs' : Unused code path elimination
 * Block '<S2>/Constant2' : Unused code path elimination
 * Block '<S2>/Data Type Conversion1' : Unused code path elimination
 * Block '<S2>/Divide' : Unused code path elimination
 * Block '<S2>/Divide1' : Unused code path elimination
 * Block '<S2>/Product3' : Unused code path elimination
 * Block '<S2>/Relational Operator' : Unused code path elimination
 * Block '<S2>/forward max speed' : Unused code path elimination
 * Block '<S2>/min torq for break' : Unused code path elimination
 * Block '<S3>/Constant4' : Unused code path elimination
 * Block '<S3>/Constant5' : Unused code path elimination
 * Block '<S3>/Gain1' : Unused code path elimination
 * Block '<S3>/Max' : Unused code path elimination
 * Block '<S3>/Min' : Unused code path elimination
 * Block '<S3>/Product1' : Unused code path elimination
 * Block '<S3>/Product2' : Unused code path elimination
 * Block '<S3>/Product4' : Unused code path elimination
 * Block '<S3>/Subtract' : Unused code path elimination
 * Block '<S3>/Switch1' : Unused code path elimination
 * Block '<S3>/car moving speed' : Unused code path elimination
 * Block '<S3>/max speed for hand brack' : Unused code path elimination
 * Block '<S4>/Add' : Unused code path elimination
 * Block '<S4>/BackwardSpeed' : Unused code path elimination
 * Block '<S4>/Constant' : Unused code path elimination
 * Block '<S4>/Constant1' : Unused code path elimination
 * Block '<S4>/Data Type Conversion2' : Unused code path elimination
 * Block '<S4>/Divide2' : Unused code path elimination
 * Block '<S4>/ForwardSpeed' : Unused code path elimination
 * Block '<S4>/Multiport Switch' : Unused code path elimination
 * Block '<S4>/Neutral' : Unused code path elimination
 * Block '<S4>/Product' : Unused code path elimination
 * Block '<S5>/Display' : Unused code path elimination
 * Block '<S5>/Display1' : Unused code path elimination
 * Block '<S5>/Display2' : Unused code path elimination
 * Block '<S5>/Display3' : Unused code path elimination
 * Block '<S5>/Display4' : Unused code path elimination
 * Block '<S5>/Display5' : Unused code path elimination
 * Block '<S5>/Display6' : Unused code path elimination
 * Block '<S5>/Display7' : Unused code path elimination
 * Block '<S5>/Gain' : Unused code path elimination
 * Block '<Root>/WheelAngle' : Unused code path elimination
 * Block '<Root>/engine gain speed' : Unused code path elimination
 * Block '<Root>/hand break light warning' : Unused code path elimination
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
 * '<Root>' : 'Car10'
 * '<S1>'   : 'Car10/Subsystem'
 * '<S2>'   : 'Car10/Subsystem/Accleration and Break'
 * '<S3>'   : 'Car10/Subsystem/Engine'
 * '<S4>'   : 'Car10/Subsystem/Gear Box'
 * '<S5>'   : 'Car10/Subsystem/Steering and indicator '
 * '<S6>'   : 'Car10/Subsystem/Steering and indicator /MATLAB Function'
 */
#endif                                 /* Car10_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
