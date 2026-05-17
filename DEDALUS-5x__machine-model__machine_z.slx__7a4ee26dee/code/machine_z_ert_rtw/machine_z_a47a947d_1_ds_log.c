/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_z/Solver Configuration1'.
 */

#include "ne_ds.h"
#include "machine_z_a47a947d_1_ds_sys_struct.h"
#include "machine_z_a47a947d_1_ds_log.h"
#include "machine_z_a47a947d_1_ds.h"
#include "machine_z_a47a947d_1_ds_externals.h"
#include "machine_z_a47a947d_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_z_a47a947d_1_ds_log(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t3, NeDsMethodOutput *out)
{
  real_T Ideal_Torque_Source_R_w;
  real_T Rotational_Damper_t;
  out->mLOG.mX[1ULL] = t3->mU.mX[1ULL];
  out->mLOG.mX[2ULL] = -t3->mU.mX[1ULL];
  out->mLOG.mX[3ULL] = -(t3->mX.mX[0ULL] * 0.0012732395447351628);
  Ideal_Torque_Source_R_w = t3->mX.mX[0ULL] + t3->mX.mX[4ULL];
  out->mLOG.mX[10ULL] = t3->mU.mX[0ULL];
  out->mLOG.mX[11ULL] = -t3->mU.mX[0ULL];
  out->mLOG.mX[12ULL] = -Ideal_Torque_Source_R_w;
  out->mLOG.mX[21ULL] = -0.0;
  out->mLOG.mX[27ULL] = -t3->mX.mX[6ULL] + t3->mU.mX[1ULL];
  Rotational_Damper_t = t3->mX.mX[4ULL] * 0.05;
  out->mLOG.mX[32ULL] = -(Rotational_Damper_t * Rotational_Damper_t * -20.0);
  out->mLOG.mX[0ULL] = t3->mX.mX[0ULL] * 0.0012732395447351628;
  out->mLOG.mX[4ULL] = t3->mX.mX[1ULL];
  out->mLOG.mX[5ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[6ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[7ULL] = t3->mX.mX[1ULL];
  out->mLOG.mX[8ULL] = t3->mX.mX[1ULL];
  out->mLOG.mX[9ULL] = Ideal_Torque_Source_R_w;
  out->mLOG.mX[13ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[14ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[15ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[16ULL] = t3->mX.mX[5ULL];
  out->mLOG.mX[17ULL] = t3->mX.mX[0ULL] * 0.0012732395447351628;
  out->mLOG.mX[18ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[19ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[20ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[22ULL] = t3->mX.mX[6ULL];
  out->mLOG.mX[23ULL] = t3->mX.mX[7ULL];
  out->mLOG.mX[24ULL] = t3->mX.mX[0ULL] * 0.0012732395447351628;
  out->mLOG.mX[25ULL] = t3->mX.mX[0ULL] * 0.0012732395447351628;
  out->mLOG.mX[26ULL] = t3->mX.mX[2ULL];
  out->mLOG.mX[28ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[29ULL] = Ideal_Torque_Source_R_w;
  out->mLOG.mX[30ULL] = Rotational_Damper_t;
  out->mLOG.mX[31ULL] = Rotational_Damper_t * 20.0;
  out->mLOG.mX[33ULL] = t3->mX.mX[0ULL];
  out->mLOG.mX[34ULL] = Ideal_Torque_Source_R_w;
  out->mLOG.mX[35ULL] = t3->mX.mX[3ULL] * 500.0;
  out->mLOG.mX[36ULL] = t3->mX.mX[4ULL];
  out->mLOG.mX[37ULL] = t3->mX.mX[3ULL];
  out->mLOG.mX[38ULL] = t3->mU.mX[0ULL];
  out->mLOG.mX[39ULL] = t3->mU.mX[1ULL];
  (void)sys;
  (void)out;
  return 0;
}
