/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_x/Solver Configuration'.
 */

#include "ne_ds.h"
#include "machine_x_d13b1ab2_1_ds_sys_struct.h"
#include "machine_x_d13b1ab2_1_ds_obs_all.h"
#include "machine_x_d13b1ab2_1_ds.h"
#include "machine_x_d13b1ab2_1_ds_externals.h"
#include "machine_x_d13b1ab2_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_x_d13b1ab2_1_ds_obs_all(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  real_T Controlled_Voltage_Source_i;
  real_T DC_Motor_t;
  real_T Translational_Damper1_f;
  real_T Translational_Damper_f;
  Controlled_Voltage_Source_i = (t1->mX.mX[1ULL] * 7.897268270691758E-12 +
    t1->mX.mX[0ULL] * -0.9999999992999999) + t1->mU.mX[0ULL] * -9.999999993E-10;
  DC_Motor_t = (t1->mX.mX[1ULL] * -5.548641975308643E-7 + t1->mX.mX[2ULL] *
                0.0023555555555555556) + t1->mX.mX[3ULL] * -7.066666666666666;
  out->mOBS_ALL.mX[41ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[47ULL] = (t1->mX.mX[1ULL] * 0.002355555555555555 + t1->mX.mX
    [2ULL] * -20.0) + t1->mX.mX[3ULL] * 30000.0;
  Translational_Damper_f = t1->mX.mX[1ULL] * 0.0023555555555555556 + t1->mX.mX
    [2ULL] * -10.0;
  Translational_Damper1_f = t1->mX.mX[2ULL] * 10.0;
  out->mOBS_ALL.mX[71ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556 - t1->
    mX.mX[2ULL];
  out->mOBS_ALL.mX[0ULL] = Controlled_Voltage_Source_i;
  out->mOBS_ALL.mX[1ULL] = 0.0;
  out->mOBS_ALL.mX[2ULL] = t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[3ULL] = t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[4ULL] = t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[5ULL] = 0.0;
  out->mOBS_ALL.mX[6ULL] = 0.0;
  out->mOBS_ALL.mX[7ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[8ULL] = 1.0;
  out->mOBS_ALL.mX[9ULL] = 0.0;
  out->mOBS_ALL.mX[10ULL] = 0.0;
  out->mOBS_ALL.mX[11ULL] = 0.0;
  out->mOBS_ALL.mX[12ULL] = 1.0;
  out->mOBS_ALL.mX[13ULL] = 0.0;
  out->mOBS_ALL.mX[14ULL] = 0.0;
  out->mOBS_ALL.mX[15ULL] = 0.0;
  out->mOBS_ALL.mX[16ULL] = -Controlled_Voltage_Source_i;
  out->mOBS_ALL.mX[17ULL] = 0.0;
  out->mOBS_ALL.mX[18ULL] = t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[19ULL] = DC_Motor_t;
  out->mOBS_ALL.mX[20ULL] = t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[21ULL] = 0.0;
  out->mOBS_ALL.mX[22ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[23ULL] = t1->mX.mX[1ULL] * 9.549296585513721;
  out->mOBS_ALL.mX[24ULL] = t1->mX.mX[0ULL];
  out->mOBS_ALL.mX[25ULL] = 0.0;
  out->mOBS_ALL.mX[26ULL] = t1->mX.mX[1ULL] * 0.037037037037037035;
  out->mOBS_ALL.mX[27ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[28ULL] = -DC_Motor_t;
  out->mOBS_ALL.mX[29ULL] = DC_Motor_t * 27.0;
  out->mOBS_ALL.mX[30ULL] = t1->mX.mX[4ULL];
  out->mOBS_ALL.mX[31ULL] = 0.0;
  out->mOBS_ALL.mX[32ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[33ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[34ULL] = 0.0;
  out->mOBS_ALL.mX[35ULL] = t1->mX.mX[4ULL];
  out->mOBS_ALL.mX[36ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[37ULL] = 0.0;
  out->mOBS_ALL.mX[38ULL] = 0.0;
  out->mOBS_ALL.mX[39ULL] = t1->mX.mX[5ULL];
  out->mOBS_ALL.mX[40ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[42ULL] = t1->mX.mX[5ULL];
  out->mOBS_ALL.mX[43ULL] = t1->mX.mX[5ULL] * 1000.0;
  out->mOBS_ALL.mX[44ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[45ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[46ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[48ULL] = 0.0;
  out->mOBS_ALL.mX[49ULL] = 0.0;
  out->mOBS_ALL.mX[50ULL] = 0.0;
  out->mOBS_ALL.mX[51ULL] = 0.0;
  out->mOBS_ALL.mX[52ULL] = 0.0;
  out->mOBS_ALL.mX[53ULL] = t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[54ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[55ULL] = 0.0;
  out->mOBS_ALL.mX[56ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mOBS_ALL.mX[57ULL] = 0.0;
  out->mOBS_ALL.mX[58ULL] = 300.0;
  out->mOBS_ALL.mX[59ULL] = Translational_Damper_f;
  out->mOBS_ALL.mX[60ULL] = Translational_Damper_f * 0.1;
  out->mOBS_ALL.mX[61ULL] = 0.0;
  out->mOBS_ALL.mX[62ULL] = 0.0;
  out->mOBS_ALL.mX[63ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[64ULL] = 0.0;
  out->mOBS_ALL.mX[65ULL] = 300.0;
  out->mOBS_ALL.mX[66ULL] = Translational_Damper1_f;
  out->mOBS_ALL.mX[67ULL] = Translational_Damper1_f * 0.1;
  out->mOBS_ALL.mX[68ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[69ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mOBS_ALL.mX[70ULL] = t1->mX.mX[3ULL] * 30000.0;
  out->mOBS_ALL.mX[72ULL] = t1->mX.mX[3ULL];
  out->mOBS_ALL.mX[73ULL] = t1->mX.mX[1ULL] * 0.037037037037037035;
  out->mOBS_ALL.mX[74ULL] = t1->mX.mX[1ULL] * 0.00023555555555555556;
  out->mOBS_ALL.mX[75ULL] = DC_Motor_t * 4245.2830188679245;
  out->mOBS_ALL.mX[76ULL] = DC_Motor_t * -27.0;
  (void)sys;
  (void)out;
  return 0;
}
