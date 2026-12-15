/*
 * Project I.G.I. (2000) - decompiled function 004EE200
 *
 * Name      : PhysicsObjType_CalcSize
 * Module    : physics
 * Signature : uint32_t PhysicsObjType_CalcSize(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObjType_CalcSize(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  long double fVal3;
  float local_134;
  float local_130;
  float local_12c;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  uint8_t local_f8 [108];
  uint32_t local_8c;

  local_110 = 1.7976931348623157e+308;
  local_108 = 1.7976931348623157e+308;
  local_100 = 1.7976931348623157e+308;
  local_128 = -1.7976931348623157e+308;
  local_120 = -1.7976931348623157e+308;
  local_118 = -1.7976931348623157e+308;
  local_8c = VirModel_Find(arg1 + 0x138);
  iVal2 = 0;
  if (0 < *(int32_t *)(arg1 + 0x148)) {
    uPtr1 = (uint32_t *)(arg1 + 0x14c);
    do {
      Mesh3D_GetVertex(&local_134,local_f8,*uPtr1);
      if (local_134 < (float)local_110) {
        local_110 = (double)local_134;
      }
      if (local_130 < (float)local_108) {
        local_108 = (double)local_130;
      }
      if (local_12c < (float)local_100) {
        local_100 = (double)local_12c;
      }
      if ((float)local_128 < local_134) {
        local_128 = (double)local_134;
      }
      if ((float)local_120 < local_130) {
        local_120 = (double)local_130;
      }
      if ((float)local_118 < local_12c) {
        local_118 = (double)local_12c;
      }
      iVal2 = iVal2 + 1;
      uPtr1 = uPtr1 + 6;
    } while (iVal2 < *(int32_t *)(arg1 + 0x148));
  }
  fVal3 = (long double)local_128 - (long double)local_110;
  if (fVal3 < (long double)0.0) {
    fVal3 = -fVal3;
  }
  *(float *)(arg1 + 0xc) = (float)fVal3;
  fVal3 = (long double)local_120 - (long double)local_108;
  if (fVal3 < (long double)0.0) {
    fVal3 = -fVal3;
  }
  *(float *)(arg1 + 0x10) = (float)fVal3;
  fVal3 = (long double)local_118 - (long double)local_100;
  if (fVal3 < (long double)0.0) {
    fVal3 = -fVal3;
  }
  *(float *)(arg1 + 0x14) = (float)fVal3;
  return;
}
