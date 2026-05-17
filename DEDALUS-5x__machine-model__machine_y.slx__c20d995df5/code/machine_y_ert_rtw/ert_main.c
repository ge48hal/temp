/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: ert_main.c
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

#include "machine_y.h"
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

  machine_y_step();

  /* Get model outputs here */
  OverrunFlag--;
}

volatile boolean_T stopRequested;
volatile boolean_T runModel;
int main(int argc, char **argv)
{
  float modelBaseRate = 0.0001;
  float systemClock = 400;

  /* Initialize variables */
  stopRequested = false;
  runModel = false;
  (void) systemClock;
  ppuHelper();
  rtmSetErrorStatus(machine_y_M, 0);
  machine_y_initialize();
  MW_ARCTimer_Configure(modelBaseRate);
  runModel =
    rtmGetErrorStatus(machine_y_M) == (NULL);
  while (runModel) {
    stopRequested = !(
                      rtmGetErrorStatus(machine_y_M) == (NULL));
    runModel = !(stopRequested);
    MW_ARCTimer_Scheduler();
  }

  /* Terminate model */
  machine_y_terminate();
  return 0;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
