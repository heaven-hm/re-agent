/*
 * Project I.G.I. (2000) - decompiled function 004C4780
 *
 * Name      : RigidDynCubeObj_MoveHandler
 * Module    : anim
 * Signature : void RigidDynCubeObj_MoveHandler(RigidDynCubeObj * rigidDynCubeObj, char * arg)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_MoveHandler(RigidDynCubeObj * rigidDynCubeObj, char * arg)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(rigidDynCubeObj));
  int32_t param2 = (int32_t)igi_guest_addr((const void *)(arg));
  float floatValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  long double radius;

  if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
    floatValue1 = *(float *)(param1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param1 + 0x9c);
  }
  if (*(float *)(param1 + 0x98) <= floatValue1) {
    if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
      floatValue1 = *(float *)(param1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param1 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c));
  DynCube_Move(globalData_00a44344,param1,param2,(float)(radius * (long double)floatValue1));
  uintPtr3 = (uint32_t *)(param2 + 0x18);
  uintPtr4 = (uint32_t *)(param1 + 0x70);
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  return;

}
