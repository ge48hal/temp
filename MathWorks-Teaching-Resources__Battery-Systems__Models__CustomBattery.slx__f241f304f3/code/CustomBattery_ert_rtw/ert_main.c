/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: ert_main.c
 *
 * Code generated for Simulink model 'CustomBattery'.
 *
 * Model version                  : 1.12
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:09:55 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "CustomBattery.h"
#include "rtwtypes.h"
#include "MW_target_hardware_resources.h"

volatile int IsrOverrun = 0;
static boolean_T OverrunFlag = 0;
void rt_OneStep(void)
{
  /* Check for overrun. Protect OverrunFlag against preemption */
  if (OverrunFlag++) {
    IsrOverrun = 1;
    OverrunFlag--;
    return;
  }

  CustomBattery_step();

  /* Get model outputs here */
  OverrunFlag--;
}

volatile boolean_T stopRequested;
volatile boolean_T runModel;
int main(int argc, char **argv)
{
  float modelBaseRate = 72.0;
  float systemClock = 400;

  /* Initialize variables */
  stopRequested = false;
  runModel = false;
  (void) systemClock;
  ppuHelper();
  rtmSetErrorStatus(CustomBattery_M, 0);
  CustomBattery_initialize();
  MW_ARCTimer_Configure(modelBaseRate);
  runModel =
    rtmGetErrorStatus(CustomBattery_M) == (NULL);
  while (runModel) {
    stopRequested = !(
                      rtmGetErrorStatus(CustomBattery_M) == (NULL));
    runModel = !(stopRequested);
    MW_ARCTimer_Scheduler();
  }

  /* Terminate model */
  CustomBattery_terminate();
  return 0;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
