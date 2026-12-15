/*
 * Project I.G.I. (2000) - decompiled function 004404C0
 *
 * Name      : Ladder_Use
 * Module    : ladder
 * Signature : uint32_t Ladder_Use(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

uint32_t Ladder_Use(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  char cVal5;
  long double fVal6;
  float local_50;
  float local_4c;
  float local_48;
  int32_t local_44;
  int32_t local_40;
  int32_t local_3c;
  double local_38;
  double local_30;
  double local_28;
  uint8_t local_20 [16];
  double local_10;

  dVal2 = *(double *)(arg2 + 2) - *(double *)(arg1 + 0x20);
  dVal4 = *(double *)(arg2 + 4) - *(double *)(arg1 + 0x28);
  dVal3 = *(double *)(arg2 + 6) - *(double *)(arg1 + 0x30);
  iVal1 = *arg2;
  local_38 = (double)*(float *)(arg1 + 0x70) * dVal2 +
             (double)*(float *)(arg1 + 0x7c) * dVal4 + (double)*(float *)(arg1 + 0x88) * dVal3
  ;
  dVal2 = (double)*(float *)(arg1 + 0x80) * dVal4 +
          (double)*(float *)(arg1 + 0x74) * dVal2 + (double)*(float *)(arg1 + 0x8c) * dVal3;
  dVal3 = dVal2;
  if (dVal2 < 0.0) {
    dVal3 = -dVal2;
  }
  if (((dVal3 < *(double *)(arg2 + 0x1e)) && (-2867.2 < local_38)) && (local_38 < 2867.2)) {
    local_44 = arg2[9];
    local_40 = arg2[0xc];
    local_3c = arg2[0xf];
    local_50 = *(float *)(arg1 + 0x74);
    local_4c = *(float *)(arg1 + 0x80);
    local_48 = *(float *)(arg1 + 0x8c);
    if (0.0 < dVal2) {
      local_50 = -local_50;
      local_4c = -local_4c;
      local_48 = -local_48;
    }
    fVal6 = (long double)Vec3_Angle(&local_44,&local_50);
    Model_GetPoint(local_20,arg1,1);
    if ((((float)fVal6 < 0.7853982) &&
        (*(double *)(arg2 + 6) < local_10 + *(double *)(arg1 + 0x30))) &&
       (*(double *)(arg1 + 0x30) < *(double *)(arg2 + 6))) {
      arg2[0x20] = arg1;
      arg2[0x1c] = 0;
      arg2[0x1d] = 0;
      *(uint8_t *)(iVal1 + 0xd7b) = 0;
    }
  }
  Model_GetPoint(&local_38,arg1,1);
  local_38 = local_38 + *(double *)(arg1 + 0x20);
  local_30 = local_30 + *(double *)(arg1 + 0x28);
  local_28 = local_28 + *(double *)(arg1 + 0x30);
  if (((double)*(float *)(arg1 + 0x80) * (*(double *)(arg2 + 4) - local_30) +
       (double)*(float *)(arg1 + 0x74) * (*(double *)(arg2 + 2) - local_38) +
       (double)*(float *)(arg1 + 0x8c) * (*(double *)(arg2 + 6) - local_28) < 0.0) &&
     (cVal5 = UseQuery_Consider(arg2,arg1,&local_38), cVal5 != '\0')) {
    *(uint8_t *)(iVal1 + 0xd7b) = 1;
  }
  return;
}
