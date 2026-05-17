/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_y/Solver Configuration2'.
 */

#include "ne_ds.h"
#include "machine_y_430a60f0_1_ds_sys_struct.h"
#include "machine_y_430a60f0_1_ds_obs_all.h"
#include "machine_y_430a60f0_1_ds.h"
#include "machine_y_430a60f0_1_ds_externals.h"
#include "machine_y_430a60f0_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_y_430a60f0_1_ds_obs_all(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  real_T Ideal_Torque_Source1_R_w;
  real_T Rotational_Damper1_t;
  out->mOBS_ALL.mX[4ULL] = 0.0;
  out->mOBS_ALL.mX[3ULL] = t1->mX.mX[0ULL];
  Ideal_Torque_Source1_R_w = (t1->mX.mX[2ULL] * -99999.99999999999 + t1->mU.mX
    [0ULL] * 100.0) + t1->mX.mX[0ULL];
  out->mOBS_ALL.mX[9ULL] = t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[10ULL] = -t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[11ULL] = -Ideal_Torque_Source1_R_w;
  out->mOBS_ALL.mX[15ULL] = t1->mX.mX[2ULL] * 1.1368683772161603E-13 + t1->
    mU.mX[0ULL];
  Rotational_Damper1_t = t1->mX.mX[2ULL] * -999.9999999999999 + t1->mU.mX[0ULL];
  out->mOBS_ALL.mX[26ULL] = t1->mX.mX[2ULL] * -99999.99999999999 + t1->mU.mX
    [0ULL] * 100.0;
  out->mOBS_ALL.mX[0ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[1ULL] = 0.0;
  out->mOBS_ALL.mX[2ULL] = t1->mX.mX[0ULL];
  out->mOBS_ALL.mX[5ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[6ULL] = t1->mX.mX[1ULL];
  out->mOBS_ALL.mX[7ULL] = 0.0;
  out->mOBS_ALL.mX[8ULL] = Ideal_Torque_Source1_R_w;
  out->mOBS_ALL.mX[12ULL] = t1->mX.mX[0ULL];
  out->mOBS_ALL.mX[13ULL] = t1->mX.mX[0ULL];
  out->mOBS_ALL.mX[14ULL] = t1->mX.mX[0ULL];
  out->mOBS_ALL.mX[16ULL] = 0.0;
  out->mOBS_ALL.mX[17ULL] = 0.0;
  out->mOBS_ALL.mX[18ULL] = 0.0;
  out->mOBS_ALL.mX[19ULL] = t1->mX.mX[0ULL];
  out->mOBS_ALL.mX[20ULL] = Ideal_Torque_Source1_R_w;
  out->mOBS_ALL.mX[21ULL] = Rotational_Damper1_t;
  out->mOBS_ALL.mX[22ULL] = Rotational_Damper1_t * 100.0;
  out->mOBS_ALL.mX[23ULL] = t1->mX.mX[0ULL];
  out->mOBS_ALL.mX[24ULL] = Ideal_Torque_Source1_R_w;
  out->mOBS_ALL.mX[25ULL] = t1->mX.mX[2ULL] * 1000.0;
  out->mOBS_ALL.mX[27ULL] = t1->mX.mX[2ULL];
  out->mOBS_ALL.mX[28ULL] = t1->mU.mX[0ULL];
  (void)sys;
  (void)out;
  return 0;
}
