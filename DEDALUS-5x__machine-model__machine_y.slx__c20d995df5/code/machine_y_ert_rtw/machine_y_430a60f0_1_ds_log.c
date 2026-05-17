/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'machine_y/Solver Configuration2'.
 */

#include "ne_ds.h"
#include "machine_y_430a60f0_1_ds_sys_struct.h"
#include "machine_y_430a60f0_1_ds_log.h"
#include "machine_y_430a60f0_1_ds.h"
#include "machine_y_430a60f0_1_ds_externals.h"
#include "machine_y_430a60f0_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T machine_y_430a60f0_1_ds_log(const NeDynamicSystem *sys, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  real_T Ideal_Torque_Source1_R_w;
  real_T Rotational_Damper1_t;
  out->mLOG.mX[2ULL] = t1->mX.mX[0ULL];
  Ideal_Torque_Source1_R_w = (t1->mX.mX[2ULL] * -99999.99999999999 + t1->mU.mX
    [0ULL] * 100.0) + t1->mX.mX[0ULL];
  out->mLOG.mX[6ULL] = t1->mU.mX[0ULL];
  out->mLOG.mX[7ULL] = -t1->mU.mX[0ULL];
  out->mLOG.mX[8ULL] = -Ideal_Torque_Source1_R_w;
  out->mLOG.mX[12ULL] = t1->mX.mX[2ULL] * 1.1368683772161603E-13 + t1->mU.mX
    [0ULL];
  Rotational_Damper1_t = t1->mX.mX[2ULL] * -999.9999999999999 + t1->mU.mX[0ULL];
  out->mLOG.mX[17ULL] = -(Rotational_Damper1_t * Rotational_Damper1_t * -100.0);
  out->mLOG.mX[21ULL] = t1->mX.mX[2ULL] * -99999.99999999999 + t1->mU.mX[0ULL] *
    100.0;
  out->mLOG.mX[0ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[1ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[3ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[4ULL] = t1->mX.mX[1ULL];
  out->mLOG.mX[5ULL] = Ideal_Torque_Source1_R_w;
  out->mLOG.mX[9ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[10ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[11ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[13ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[14ULL] = Ideal_Torque_Source1_R_w;
  out->mLOG.mX[15ULL] = Rotational_Damper1_t;
  out->mLOG.mX[16ULL] = Rotational_Damper1_t * 100.0;
  out->mLOG.mX[18ULL] = t1->mX.mX[0ULL];
  out->mLOG.mX[19ULL] = Ideal_Torque_Source1_R_w;
  out->mLOG.mX[20ULL] = t1->mX.mX[2ULL] * 1000.0;
  out->mLOG.mX[22ULL] = t1->mX.mX[2ULL];
  out->mLOG.mX[23ULL] = t1->mU.mX[0ULL];
  (void)sys;
  (void)out;
  return 0;
}
