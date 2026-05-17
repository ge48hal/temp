#include "MW_PPU_SCHEDULER.h"
#include "CANRXcommunicationunit_1.h"
#include "ARCTimerScheduler.h"

extern void MW_ARCTimer_Scheduler(void)
{
  MW_ARCTimer_Periodic_Scheduler();    /* PPU Periodic Task Scheduler */
}
