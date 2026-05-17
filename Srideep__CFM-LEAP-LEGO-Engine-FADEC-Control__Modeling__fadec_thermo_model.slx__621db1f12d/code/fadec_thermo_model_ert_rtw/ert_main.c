/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: ert_main.c
 *
 * Code generated for Simulink model 'fadec_thermo_model'.
 *
 * Model version                  : 1.14
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Mon May 18 00:17:49 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Infineon->TriCore
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "fadec_thermo_model.h"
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

  fadec_thermo_model_step();

  /* Get model outputs here */
  OverrunFlag--;
}

volatile boolean_T stopRequested;
volatile boolean_T runModel;
int main(int argc, char **argv)
{
  float modelBaseRate = 0.02;
  float systemClock = 400;

  /* Initialize variables */
  stopRequested = false;
  runModel = false;
  (void) systemClock;
  ppuHelper();
  rtmSetErrorStatus(fadec_thermo_model_M, 0);
  fadec_thermo_model_initialize();
  MW_ARCTimer_Configure(modelBaseRate);
  runModel =
    rtmGetErrorStatus(fadec_thermo_model_M) == (NULL);
  while (runModel) {
    stopRequested = !(
                      rtmGetErrorStatus(fadec_thermo_model_M) == (NULL));
    runModel = !(stopRequested);
    MW_ARCTimer_Scheduler();
  }

  /* Terminate model */
  fadec_thermo_model_terminate();
  return 0;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
