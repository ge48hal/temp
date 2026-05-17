/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_y/Solver Configuration1'.
 */

#include "ne_ds.h"
#include "machine_y_ac6adea4_1_ds_sys_struct.h"
#include "machine_y_ac6adea4_1_ds_obs_act.h"
#include "machine_y_ac6adea4_1_ds.h"
#include "machine_y_ac6adea4_1_ds_externals.h"
#include "machine_y_ac6adea4_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_y_ac6adea4_1_ds_obs_act(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  real_T Ideal_Torque_Source_R_w;
  real_T Rotational_Damper_t;
  out->mOBS_ACT.mX[4ULL] = 0.0;
  out->mOBS_ACT.mX[3ULL] = t1->mX.mX[0ULL];
  Ideal_Torque_Source_R_w = (t1->mX.mX[2ULL] * -199.99999999999997 + t1->mU.mX
    [0ULL] * 19.999999999999996) + t1->mX.mX[0ULL];
  out->mOBS_ACT.mX[16ULL] = -Ideal_Torque_Source_R_w;
  Rotational_Damper_t = t1->mX.mX[2ULL] * -9.999999999999998 + t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[31ULL] = t1->mX.mX[2ULL] * -199.99999999999997 + t1->mU.mX
    [0ULL] * 19.999999999999996;
  out->mOBS_ACT.mX[0ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[1ULL] = 0.0;
  out->mOBS_ACT.mX[2ULL] = t1->mX.mX[0ULL];
  out->mOBS_ACT.mX[5ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[6ULL] = t1->mX.mX[1ULL];
  out->mOBS_ACT.mX[7ULL] = 0.0;
  out->mOBS_ACT.mX[8ULL] = 0.0;
  out->mOBS_ACT.mX[9ULL] = -t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[10ULL] = -t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[11ULL] = -t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[12ULL] = 0.0;
  out->mOBS_ACT.mX[13ULL] = Ideal_Torque_Source_R_w;
  out->mOBS_ACT.mX[14ULL] = t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[15ULL] = -t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[17ULL] = t1->mX.mX[0ULL];
  out->mOBS_ACT.mX[18ULL] = t1->mX.mX[0ULL];
  out->mOBS_ACT.mX[19ULL] = t1->mX.mX[0ULL];
  out->mOBS_ACT.mX[20ULL] = t1->mU.mX[0ULL];
  out->mOBS_ACT.mX[21ULL] = 0.0;
  out->mOBS_ACT.mX[22ULL] = 0.0;
  out->mOBS_ACT.mX[23ULL] = 0.0;
  out->mOBS_ACT.mX[24ULL] = t1->mX.mX[0ULL];
  out->mOBS_ACT.mX[25ULL] = Ideal_Torque_Source_R_w;
  out->mOBS_ACT.mX[26ULL] = Rotational_Damper_t;
  out->mOBS_ACT.mX[27ULL] = Rotational_Damper_t * 20.0;
  out->mOBS_ACT.mX[28ULL] = t1->mX.mX[0ULL];
  out->mOBS_ACT.mX[29ULL] = Ideal_Torque_Source_R_w;
  out->mOBS_ACT.mX[30ULL] = t1->mX.mX[2ULL] * 10.0;
  out->mOBS_ACT.mX[32ULL] = t1->mX.mX[2ULL];
  out->mOBS_ACT.mX[33ULL] = t1->mU.mX[0ULL];
  (void)sys;
  (void)out;
  return 0;
}
