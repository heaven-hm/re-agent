/*
 * Project I.G.I. (2000) - decompiled function 004EC2C0
 *
 * Name      : Body_AddAeroForces
 * Module    : human
 * Signature : uint32_t Body_AddAeroForces(int32_t arg1, int32_t arg2, double arg3, uint32_t arg4, float *arg5, float *arg6)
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

uint32_t Body_AddAeroForces(int32_t arg1, int32_t arg2, double arg3, uint32_t arg4, float *arg5, float *arg6)
{
  float fVal1;
  float * fPtr2;
  long double fVal3;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  local_3c = *arg5 * *arg6 + arg5[3] * arg6[1] + arg5[6] * arg6[2];
  local_38 = arg5[4] * arg6[1] + arg5[1] * *arg6 + arg5[7] * arg6[2];
  local_34 = arg5[5] * arg6[1] + arg5[2] * *arg6 + arg5[8] * arg6[2];
  local_24 = local_3c;
  local_20 = local_38;
  local_1c = local_34;
  fVal3 = (long double)Vec3_FastLength(&local_3c);
  fVal1 = (float)(fVal3 * fVal3 * (long double)arg3);
  if (0.0 < fVal1) {
    local_1c = local_34;
    local_24 = local_3c;
    local_20 = local_38;
    if (((local_3c != 0.0) || (local_38 != 0.0)) || (local_34 != 0.0)) {
      local_1c = 1.0 / SQRT(local_34 * local_34 + local_38 * local_38 + local_3c * local_3c);
      local_24 = local_3c * local_1c;
      local_20 = local_38 * local_1c;
      local_1c = local_34 * local_1c;
    }
    if (0 < arg2) {
      fPtr2 = (float *)(arg1 + 0xc);
      do {
        if (0.0 < fPtr2[-3]) {
          local_c = fPtr2[1];
          local_8 = fPtr2[2];
          local_4 = fPtr2[3];
          local_28 = (local_24 * fPtr2[-2] + local_1c * *fPtr2 + local_20 * fPtr2[-1]) *
                     fPtr2[-3] * fVal1;
          local_30 = fPtr2[-2] * local_28;
          local_2c = fPtr2[-1] * local_28;
          local_28 = *fPtr2 * local_28;
          local_18 = local_30;
          local_14 = local_2c;
          local_10 = local_28;
          Body_AddForce(arg4,&local_18);
        }
        fPtr2 = fPtr2 + 7;
        arg2 = arg2 + -1;
      } while (arg2 != 0);
    }
  }
  return;
}
