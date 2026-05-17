/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_y/Solver Configuration'.
 */

#include "ne_ds.h"
#include "machine_y_4d193148_1_ds_sys_struct.h"
#include "machine_y_4d193148_1_ds_log.h"
#include "machine_y_4d193148_1_ds.h"
#include "machine_y_4d193148_1_ds_externals.h"
#include "machine_y_4d193148_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_y_4d193148_1_ds_log(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  real_T Controlled_Voltage_Source_i;
  real_T DC_Motor_ohmicLosses;
  real_T DC_Motor_t;
  real_T Translational_Damper1_f;
  real_T Translational_Damper_f;
  Controlled_Voltage_Source_i = (t1->mX.mX[1ULL] * 7.897268270691758E-12 +
    t1->mX.mX[0ULL] * -0.9999999992999999) + t1->mU.mX[1ULL] * -9.999999993E-10;
  DC_Motor_ohmicLosses = Controlled_Voltage_Source_i *
    Controlled_Voltage_Source_i * 0.7;
  DC_Motor_t = (t1->mX.mX[1ULL] * -5.548641975308643E-7 + t1->mX.mX[2ULL] *
                0.0023555555555555556) + t1->mX.mX[3ULL] * -7.066666666666666;
  out->mLOG.mX[19ULL] = t1->mU.mX[0ULL];
  out->mLOG.mX[20ULL] = -t1->mU.mX[0ULL];
  out->mLOG.mX[21ULL] = -t1->mX.mX[2ULL];
  out->mLOG.mX[29ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[35ULL] = ((t1->mX.mX[1ULL] * 0.002355555555555555 + t1->mX.mX
    [2ULL] * -20.0) + t1->mX.mX[3ULL] * 30000.0) + t1->mU.mX[0ULL];
  Translational_Damper_f = t1->mX.mX[1ULL] * 0.0023555555555555556 + t1->mX.mX
    [2ULL] * -10.0;
  Translational_Damper1_f = t1->mX.mX[2ULL] * 10.0;
  out->mLOG.mX[48ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556 - t1->mX.mX
    [2ULL];
  out->mLOG.mX[0ULL] = Controlled_Voltage_Source_i;
  out->mLOG.mX[1ULL] = t1->mU.mX[1ULL];
  out->mLOG.mX[2ULL] = t1->mU.mX[1ULL];
  out->mLOG.mX[3ULL] = t1->mU.mX[1ULL];
  out->mLOG.mX[4ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[5ULL] = -Controlled_Voltage_Source_i;
  out->mLOG.mX[6ULL] = t1->mU.mX[1ULL];
  out->mLOG.mX[7ULL] = DC_Motor_t;
  out->mLOG.mX[8ULL] = t1->mU.mX[1ULL];
  out->mLOG.mX[9ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[10ULL] = t1->mX.mX[1ULL] * 9.549296585513721;
  out->mLOG.mX[11ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[12ULL] = DC_Motor_ohmicLosses;
  out->mLOG.mX[13ULL] = DC_Motor_ohmicLosses;
  out->mLOG.mX[14ULL] = t1->mX.mX[1ULL] * 0.037037037037037035;
  out->mLOG.mX[15ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[16ULL] = -DC_Motor_t;
  out->mLOG.mX[17ULL] = DC_Motor_t * 27.0;
  out->mLOG.mX[18ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[22ULL] = t1->mX.mX[4ULL];
  out->mLOG.mX[23ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[24ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[25ULL] = t1->mX.mX[4ULL];
  out->mLOG.mX[26ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[27ULL] = t1->mX.mX[5ULL];
  out->mLOG.mX[28ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[30ULL] = t1->mX.mX[5ULL];
  out->mLOG.mX[31ULL] = t1->mX.mX[5ULL] * 1000.0;
  out->mLOG.mX[32ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[33ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[34ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[36ULL] = t1->mU.mX[0ULL];
  out->mLOG.mX[37ULL] = t1->mU.mX[1ULL];
  out->mLOG.mX[38ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[39ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mLOG.mX[40ULL] = Translational_Damper_f;
  out->mLOG.mX[41ULL] = Translational_Damper_f * 0.1;
  out->mLOG.mX[42ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[43ULL] = Translational_Damper1_f;
  out->mLOG.mX[44ULL] = Translational_Damper1_f * 0.1;
  out->mLOG.mX[45ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[46ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mLOG.mX[47ULL] = t1->mX.mX[3ULL] * 30000.0;
  out->mLOG.mX[49ULL] = t1->mX.mX[3ULL];
  out->mLOG.mX[50ULL] = t1->mX.mX[1ULL] * 0.037037037037037035;
  out->mLOG.mX[51ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mLOG.mX[52ULL] = DC_Motor_t * 4245.2830188679245;
  out->mLOG.mX[53ULL] = DC_Motor_t * -27.0;
  (void)sys;
  (void)out;
  return 0;
}
