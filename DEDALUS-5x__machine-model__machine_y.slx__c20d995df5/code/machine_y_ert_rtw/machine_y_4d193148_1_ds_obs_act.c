/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_y/Solver Configuration'.
 */

#include "ne_ds.h"
#include "machine_y_4d193148_1_ds_sys_struct.h"
#include "machine_y_4d193148_1_ds_obs_act.h"
#include "machine_y_4d193148_1_ds.h"
#include "machine_y_4d193148_1_ds_externals.h"
#include "machine_y_4d193148_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_y_4d193148_1_ds_obs_act(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  real_T Controlled_Voltage_Source_i;
  real_T DC_Motor_t;
  real_T Translational_Damper1_f;
  real_T Translational_Damper_f;
  Controlled_Voltage_Source_i = (t1->mX.mX[1ULL] * 7.897268270691758E-12 +
    t1->mX.mX[0ULL] * -0.9999999992999999) + t1->mU.mX[1ULL] * -9.999999993E-10;
  DC_Motor_t = (t1->mX.mX[1ULL] * -5.548641975308643E-7 + t1->mX.mX[2ULL] *
                0.0023555555555555556) + t1->mX.mX[3ULL] * -7.066666666666666;
  out->mOBS_ACT.mX[32ULL] = t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[33ULL] = -t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[34ULL] = -t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[46ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[52ULL] = ((t1->mX.mX[1ULL] * 0.002355555555555555 + t1->
    mX.mX[2ULL] * -20.0) + t1->mX.mX[3ULL] * 30000.0) + t1->mU.mX[0ULL];
  Translational_Damper_f = t1->mX.mX[1ULL] * 0.0023555555555555556 + t1->mX.mX
    [2ULL] * -10.0;
  Translational_Damper1_f = t1->mX.mX[2ULL] * 10.0;
  out->mOBS_ACT.mX[78ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556 - t1->
    mX.mX[2ULL];
  out->mOBS_ACT.mX[0ULL] = Controlled_Voltage_Source_i;
  out->mOBS_ACT.mX[1ULL] = 0.0;
  out->mOBS_ACT.mX[2ULL] = t1->mU.mX[1ULL];
  out->mOBS_ACT.mX[3ULL] = t1->mU.mX[1ULL];
  out->mOBS_ACT.mX[4ULL] = t1->mU.mX[1ULL];
  out->mOBS_ACT.mX[5ULL] = 0.0;
  out->mOBS_ACT.mX[6ULL] = 0.0;
  out->mOBS_ACT.mX[7ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[8ULL] = 1.0;
  out->mOBS_ACT.mX[9ULL] = 0.0;
  out->mOBS_ACT.mX[10ULL] = 0.0;
  out->mOBS_ACT.mX[11ULL] = 0.0;
  out->mOBS_ACT.mX[12ULL] = 1.0;
  out->mOBS_ACT.mX[13ULL] = 0.0;
  out->mOBS_ACT.mX[14ULL] = 0.0;
  out->mOBS_ACT.mX[15ULL] = 0.0;
  out->mOBS_ACT.mX[16ULL] = -Controlled_Voltage_Source_i;
  out->mOBS_ACT.mX[17ULL] = 0.0;
  out->mOBS_ACT.mX[18ULL] = t1->mU.mX[1ULL];
  out->mOBS_ACT.mX[19ULL] = DC_Motor_t;
  out->mOBS_ACT.mX[20ULL] = t1->mU.mX[1ULL];
  out->mOBS_ACT.mX[21ULL] = 0.0;
  out->mOBS_ACT.mX[22ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[23ULL] = t1->mX.mX[1ULL] * 9.549296585513721;
  out->mOBS_ACT.mX[24ULL] = t1->mX.mX[0ULL];
  out->mOBS_ACT.mX[25ULL] = 0.0;
  out->mOBS_ACT.mX[26ULL] = t1->mX.mX[1ULL] * 0.037037037037037035;
  out->mOBS_ACT.mX[27ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[28ULL] = -DC_Motor_t;
  out->mOBS_ACT.mX[29ULL] = DC_Motor_t * 27.0;
  out->mOBS_ACT.mX[30ULL] = 0.0;
  out->mOBS_ACT.mX[31ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[35ULL] = t1->mX.mX[4ULL];
  out->mOBS_ACT.mX[36ULL] = 0.0;
  out->mOBS_ACT.mX[37ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[38ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[39ULL] = 0.0;
  out->mOBS_ACT.mX[40ULL] = t1->mX.mX[4ULL];
  out->mOBS_ACT.mX[41ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[42ULL] = 0.0;
  out->mOBS_ACT.mX[43ULL] = 0.0;
  out->mOBS_ACT.mX[44ULL] = t1->mX.mX[5ULL];
  out->mOBS_ACT.mX[45ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[47ULL] = t1->mX.mX[5ULL];
  out->mOBS_ACT.mX[48ULL] = t1->mX.mX[5ULL] * 1000.0;
  out->mOBS_ACT.mX[49ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[50ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[51ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[53ULL] = 0.0;
  out->mOBS_ACT.mX[54ULL] = 0.0;
  out->mOBS_ACT.mX[55ULL] = 0.0;
  out->mOBS_ACT.mX[56ULL] = 0.0;
  out->mOBS_ACT.mX[57ULL] = 0.0;
  out->mOBS_ACT.mX[58ULL] = 0.0;
  out->mOBS_ACT.mX[59ULL] = t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[60ULL] = t1->mU.mX[1ULL];
  out->mOBS_ACT.mX[61ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[62ULL] = 0.0;
  out->mOBS_ACT.mX[63ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mOBS_ACT.mX[64ULL] = 0.0;
  out->mOBS_ACT.mX[65ULL] = 300.0;
  out->mOBS_ACT.mX[66ULL] = Translational_Damper_f;
  out->mOBS_ACT.mX[67ULL] = Translational_Damper_f * 0.1;
  out->mOBS_ACT.mX[68ULL] = 0.0;
  out->mOBS_ACT.mX[69ULL] = 0.0;
  out->mOBS_ACT.mX[70ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[71ULL] = 0.0;
  out->mOBS_ACT.mX[72ULL] = 300.0;
  out->mOBS_ACT.mX[73ULL] = Translational_Damper1_f;
  out->mOBS_ACT.mX[74ULL] = Translational_Damper1_f * 0.1;
  out->mOBS_ACT.mX[75ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[76ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mOBS_ACT.mX[77ULL] = t1->mX.mX[3ULL] * 30000.0;
  out->mOBS_ACT.mX[79ULL] = t1->mX.mX[3ULL];
  out->mOBS_ACT.mX[80ULL] = t1->mX.mX[1ULL] * 0.037037037037037035;
  out->mOBS_ACT.mX[81ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mOBS_ACT.mX[82ULL] = DC_Motor_t * 4245.2830188679245;
  out->mOBS_ACT.mX[83ULL] = DC_Motor_t * -27.0;
  (void)sys;
  (void)out;
  return 0;
}
