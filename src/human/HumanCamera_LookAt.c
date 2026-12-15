/*
 * Project I.G.I. (2000) - decompiled function 00483100
 *
 * Name      : HumanCamera_LookAt
 * Module    : human
 * Signature : uint32_t HumanCamera_LookAt(float *arg1, double *arg2, double *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanCamera_LookAt(float *arg1, double *arg2, double *arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float local_3c;
  float local_38;
  uint64_t local_24;
  double local_1c;
  double local_14;

  local_24 = *arg3 - *arg2;
  local_1c = arg3[1] - arg2[1];
  local_14 = arg3[2] - arg2[2];
  if ((local_24 == 0.0) && (local_1c == 0.0)) {
    fVal4 = 0.0;
    local_24 = 0.0;
    local_1c = 1.0;
  }
  else {
    Vec3d_Normalize(&local_24);
    fVal4 = (float)local_14;
  }
  fVal2 = (float)local_24;
  fVal3 = (float)local_1c;
  local_3c = fVal3 - 0.0;
  local_38 = -(fVal2 - 0.0);
  if ((local_3c == 0.0) && (local_38 == 0.0)) {
    fVal1 = 0.0;
  }
  else {
    fVal1 = 1.0 / SQRT(local_38 * local_38 + local_3c * local_3c + 0.0);
    local_3c = local_3c * fVal1;
    local_38 = local_38 * fVal1;
    fVal1 = fVal1 * 0.0;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_24))){(const void *)&(local_24)}), 0, local_38 * fVal4 - fVal1 * fVal3);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_24))){(const void *)&(local_24)}), 4, -(local_3c * fVal4 - fVal1 * fVal2));
  fVal5 = local_3c * fVal3 - local_38 * fVal2;
  if ((((float)local_24 != 0.0) || (igi_subpiece32((const void *)&(local_24), 4) != 0.0)) || (fVal5 != 0.0)) {
    fVal6 = 1.0 / SQRT(fVal5 * fVal5 +
                       igi_subpiece32((const void *)&(local_24), 4) * igi_subpiece32((const void *)&(local_24), 4) + (float)local_24 * (float)local_24);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_24))){(const void *)&(local_24)}), 0, (float)local_24 * fVal6);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_24))){(const void *)&(local_24)}), 4, igi_subpiece32((const void *)&(local_24), 4) * fVal6);
    fVal5 = fVal5 * fVal6;
  }
  *arg1 = local_3c;
  arg1[3] = local_38;
  arg1[6] = fVal1;
  arg1[1] = fVal2;
  arg1[7] = fVal4;
  arg1[4] = fVal3;
  arg1[2] = (float)local_24;
  arg1[5] = igi_subpiece32((const void *)&(local_24), 4);
  arg1[8] = fVal5;
  return;
}
