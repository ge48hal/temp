/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_z/Solver Configuration1'.
 */

#include "ne_ds.h"
#include "machine_z_a47a947d_1_ds_sys_struct.h"
#include "machine_z_a47a947d_1_ds_obs_all.h"
#include "machine_z_a47a947d_1_ds.h"
#include "machine_z_a47a947d_1_ds_externals.h"
#include "machine_z_a47a947d_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_z_a47a947d_1_ds_obs_all(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t3, NeDsMethodOutput *out)
{
  real_T Ideal_Torque_Source_R_w;
  real_T Rotational_Damper_t;
  out->mOBS_ALL.mX[9ULL] = 0.0;
  out->mOBS_ALL.mX[25ULL] = 300.0;
  out->mOBS_ALL.mX[2ULL] = t3->mU.mX[1ULL];
  out->mOBS_ALL.mX[3ULL] = -t3->mU.mX[1ULL];
  out->mOBS_ALL.mX[4ULL] = -(t3->mX.mX[0ULL] * 0.0012732395447351628);
  Ideal_Torque_Source_R_w = t3->mX.mX[0ULL] + t3->mX.mX[4ULL];
  out->mOBS_ALL.mX[14ULL] = t3->mU.mX[0ULL];
  out->mOBS_ALL.mX[15ULL] = -t3->mU.mX[0ULL];
  out->mOBS_ALL.mX[16ULL] = -Ideal_Torque_Source_R_w;
  out->mOBS_ALL.mX[35ULL] = -t3->mX.mX[6ULL] + t3->mU.mX[1ULL];
  Rotational_Damper_t = t3->mX.mX[4ULL] * 0.05;
  out->mOBS_ALL.mX[0ULL] = 0.0;
  out->mOBS_ALL.mX[1ULL] = t3->mX.mX[0ULL] * 0.0012732395447351628;
  out->mOBS_ALL.mX[5ULL] = t3->mX.mX[1ULL];
  out->mOBS_ALL.mX[6ULL] = 0.0;
  out->mOBS_ALL.mX[7ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[8ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[10ULL] = t3->mX.mX[1ULL];
  out->mOBS_ALL.mX[11ULL] = t3->mX.mX[1ULL];
  out->mOBS_ALL.mX[12ULL] = 0.0;
  out->mOBS_ALL.mX[13ULL] = Ideal_Torque_Source_R_w;
  out->mOBS_ALL.mX[17ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[18ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[19ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[20ULL] = t3->mX.mX[5ULL];
  out->mOBS_ALL.mX[21ULL] = 0.0;
  out->mOBS_ALL.mX[22ULL] = 0.0;
  out->mOBS_ALL.mX[23ULL] = t3->mX.mX[0ULL] * 0.0012732395447351628;
  out->mOBS_ALL.mX[24ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[26ULL] = 0.0;
  out->mOBS_ALL.mX[27ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[28ULL] = 0.0;
  out->mOBS_ALL.mX[29ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[30ULL] = t3->mX.mX[6ULL];
  out->mOBS_ALL.mX[31ULL] = t3->mX.mX[7ULL];
  out->mOBS_ALL.mX[32ULL] = t3->mX.mX[0ULL] * 0.0012732395447351628;
  out->mOBS_ALL.mX[33ULL] = t3->mX.mX[0ULL] * 0.0012732395447351628;
  out->mOBS_ALL.mX[34ULL] = t3->mX.mX[2ULL];
  out->mOBS_ALL.mX[36ULL] = 0.0;
  out->mOBS_ALL.mX[37ULL] = 0.0;
  out->mOBS_ALL.mX[38ULL] = 0.0;
  out->mOBS_ALL.mX[39ULL] = 0.0;
  out->mOBS_ALL.mX[40ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[41ULL] = Ideal_Torque_Source_R_w;
  out->mOBS_ALL.mX[42ULL] = Rotational_Damper_t;
  out->mOBS_ALL.mX[43ULL] = Rotational_Damper_t * 20.0;
  out->mOBS_ALL.mX[44ULL] = t3->mX.mX[0ULL];
  out->mOBS_ALL.mX[45ULL] = Ideal_Torque_Source_R_w;
  out->mOBS_ALL.mX[46ULL] = t3->mX.mX[3ULL] * 500.0;
  out->mOBS_ALL.mX[47ULL] = t3->mX.mX[4ULL];
  out->mOBS_ALL.mX[48ULL] = t3->mX.mX[3ULL];
  out->mOBS_ALL.mX[49ULL] = t3->mU.mX[0ULL];
  out->mOBS_ALL.mX[50ULL] = t3->mU.mX[1ULL];
  (void)sys;
  (void)out;
  return 0;
}
