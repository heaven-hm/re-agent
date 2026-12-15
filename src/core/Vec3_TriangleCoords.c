/*
 * Project I.G.I. (2000) - decompiled function 004B2D90
 *
 * Name      : Vec3_TriangleCoords
 * Module    : core
 * Signature : bool Vec3_TriangleCoords(float *arg1, float *arg2, float *arg3, float *arg4, float *arg5, float *arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

bool Vec3_TriangleCoords(float *arg1, float *arg2, float *arg3, float *arg4, float *arg5, float *arg6)
{
  float fVal1;
  float fVal2;
  float fVal3;
  bool bVal4;
  float local_c;
  float local_8;

  local_c = *arg6;
  local_8 = arg6[1];
  fVal3 = arg6[2];
  if (local_c < 0.0) {
    local_c = -local_c;
  }
  if (local_8 < 0.0) {
    local_8 = -local_8;
  }
  if (fVal3 < 0.0) {
    fVal3 = -fVal3;
  }
  if ((local_8 <= local_c) || (local_8 <= fVal3)) {
    if (local_c < fVal3) {
      fVal3 = *arg4 * arg5[1] - *arg5 * arg4[1];
      bVal4 = fVal3 != 0.0;
      fVal3 = (*arg4 * arg3[1] - *arg3 * arg4[1]) / fVal3;
      if ((fVal3 < -1e-05) || (1.00001 < fVal3)) {
        bVal4 = false;
      }
      fVal1 = *arg4;
      if (*arg4 < 0.0) {
        fVal1 = -fVal1;
      }
      fVal2 = arg4[1];
      if (arg4[1] < 0.0) {
        fVal2 = -fVal2;
      }
      if (fVal1 <= fVal2) {
        if (arg4[1] == 0.0) {
          bVal4 = false;
        }
        fVal1 = (arg3[1] - fVal3 * arg5[1]) / arg4[1];
      }
      else {
        fVal1 = (*arg3 - fVal3 * *arg5) / *arg4;
      }
      goto label_004b2f8e;
    }
    fVal3 = arg5[2] * arg4[1] - arg4[2] * arg5[1];
    bVal4 = fVal3 != 0.0;
    fVal3 = (arg3[2] * arg4[1] - arg3[1] * arg4[2]) / fVal3;
    if ((fVal3 < -1e-05) || (1.00001 < fVal3)) {
      bVal4 = false;
    }
    fVal1 = arg4[1];
    if (arg4[1] < 0.0) {
      fVal1 = -fVal1;
    }
    fVal2 = arg4[2];
    if (arg4[2] < 0.0) {
      fVal2 = -fVal2;
    }
    if (fVal1 <= fVal2) {
      if (arg4[2] == 0.0) {
        bVal4 = false;
      }
      fVal1 = (arg3[2] - fVal3 * arg5[2]) / arg4[2];
    }
    else {
      fVal1 = (arg3[1] - fVal3 * arg5[1]) / arg4[1];
    }
    if (-1e-05 <= fVal1) {
      fVal2 = fVal1 + fVal3;
      goto joined_r0x004b308b;
    }
  }
  else {
    fVal3 = arg5[2] * *arg4 - *arg5 * arg4[2];
    bVal4 = fVal3 != 0.0;
    fVal3 = (*arg4 * arg3[2] - *arg3 * arg4[2]) / fVal3;
    if ((fVal3 < -1e-05) || (1.00001 < fVal3)) {
      bVal4 = false;
    }
    fVal1 = *arg4;
    if (*arg4 < 0.0) {
      fVal1 = -fVal1;
    }
    fVal2 = arg4[2];
    if (arg4[2] < 0.0) {
      fVal2 = -fVal2;
    }
    if (fVal1 <= fVal2) {
      if (arg4[2] == 0.0) {
        bVal4 = false;
      }
      fVal1 = (arg3[2] - fVal3 * arg5[2]) / arg4[2];
    }
    else {
      fVal1 = (*arg3 - fVal3 * *arg5) / *arg4;
    }
label_004b2f8e:
    if (-1e-05 <= fVal1) {
      fVal2 = fVal1 + fVal3;
joined_r0x004b308b:
      if (fVal2 <= 1.00001) goto label_004b308f;
    }
  }
  bVal4 = false;
label_004b308f:
  if (arg1 != (float *)0x0) {
    *arg1 = fVal1;
  }
  if (arg2 == (float *)0x0) {
    return bVal4;
  }
  *arg2 = fVal3;
  return bVal4;
}
