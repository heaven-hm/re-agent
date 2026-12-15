/*
 * Project I.G.I. (2000) - decompiled function 004FBF90
 *
 * Name      : PhysicsObj_Integrate
 * Module    : physics
 * Signature : uint32_t PhysicsObj_Integrate(int32_t arg1, double arg2, double arg3, double arg4)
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

uint32_t PhysicsObj_Integrate(int32_t arg1, double arg2, double arg3, double arg4)
{
  int32_t iVal1;
  uint32_t uVal2;
  float local_18;
  float local_14;
  float local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVal1 = arg1 + 0xf0;
  local_10 = -(arg2 * *(float *)(*(int32_t *)(arg1 + 0x1b4) + 8));
  local_18 = local_10 * *(float *)(arg1 + 0x88);
  local_14 = local_10 * *(float *)(arg1 + 0x8c);
  local_10 = local_10 * *(float *)(arg1 + 0x90);
  Body_AddForce(iVal1,&local_18);
  uVal2 = Body_Integrate(iVal1,arg1 + 0x70);
  *(float *)(arg1 + 0x120) = *(float *)(arg1 + 0x120) * arg4;
  *(float *)(arg1 + 0x124) = *(float *)(arg1 + 0x124) * arg4;
  *(float *)(arg1 + 0x128) = *(float *)(arg1 + 0x128) * arg4;
  *(float *)(arg1 + 0x108) = *(float *)(arg1 + 0x108) * arg3;
  *(float *)(arg1 + 0x10c) = *(float *)(arg1 + 0x10c) * arg3;
  *(float *)(arg1 + 0x110) = *(float *)(arg1 + 0x110) * arg3;
  Body_Update(iVal1);
  return uVal2;
}
