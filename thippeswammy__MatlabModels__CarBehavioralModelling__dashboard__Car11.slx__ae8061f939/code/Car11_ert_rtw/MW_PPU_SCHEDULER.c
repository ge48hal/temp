#include "MW_PPU_SCHEDULER.h"
#include "Car11.h"
#include "ARCTimerScheduler.h"

extern void MW_ARCTimer_Scheduler(void)
{
  MW_ARCTimer_Periodic_Scheduler();    /* PPU Periodic Task Scheduler */
}
