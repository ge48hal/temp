/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_y/Solver Configuration1'.
 */

#include "ne_ds.h"
#include "machine_y_ac6adea4_1_ds_sys_struct.h"
#include "machine_y_ac6adea4_1_ds_log.h"
#include "machine_y_ac6adea4_1_ds.h"
#include "machine_y_ac6adea4_1_ds_externals.h"
#include "machine_y_ac6adea4_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_y_ac6adea4_1_ds_log(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  real_T Ideal_Torque_Source_R_w;
  real_T Rotational_Damper_t;
  out->mLOG.mX[2ULL] = t1->mX.mX[0ULL];
  Ideal_Torque_Source_R_w = (t1->mX.mX[2ULL] * -199.99999999999997 + t1->mU.mX
    [0ULL] * 19.999999999999996) + t1->mX.mX[0ULL];
  out->mLOG.mX[11ULL] = -Ideal_Torque_Source_R_w;
  Rotational_Damper_t = t1->mX.mX[2ULL] * -9.999999999999998 + t1->mU.mX[0ULL];
  out->mLOG.mX[20ULL] = -(Rotational_Damper_t * Rotational_Damper_t * -20.0);
  out->mLOG.mX[24ULL] = t1->mX.mX[2ULL] * -199.99999999999997 + t1->mU.mX[0ULL] *
    19.999999999999996;
  out->mLOG.mX[0ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[1ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[3ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[4ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[5ULL] = -t1->mU.mX[0ULL];
  out->mLOG.mX[6ULL] = -t1->mU.mX[0ULL];
  out->mLOG.mX[7ULL] = -t1->mU.mX[0ULL];
  out->mLOG.mX[8ULL] = Ideal_Torque_Source_R_w;
  out->mLOG.mX[9ULL] = t1->mU.mX[0ULL];
  out->mLOG.mX[10ULL] = -t1->mU.mX[0ULL];
  out->mLOG.mX[12ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[13ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[14ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[15ULL] = t1->mU.mX[0ULL];
  out->mLOG.mX[16ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[17ULL] = Ideal_Torque_Source_R_w;
  out->mLOG.mX[18ULL] = Rotational_Damper_t;
  out->mLOG.mX[19ULL] = Rotational_Damper_t * 20.0;
  out->mLOG.mX[21ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[22ULL] = Ideal_Torque_Source_R_w;
  out->mLOG.mX[23ULL] = t1->mX.mX[2ULL] * 10.0;
  out->mLOG.mX[25ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[26ULL] = t1->mU.mX[0ULL];
  (void)sys;
  (void)out;
  return 0;
}
