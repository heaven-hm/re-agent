/*
 * Project I.G.I. (2000) - decompiled function 0044D850
 *
 * Name      : AIEvent_GetPos
 * Module    : ai
 * Signature : void AIEvent_GetPos(Vec3d * vec3D)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIEvent_GetPos(Vec3d * vec3D)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(vec3D));
  int32_t intValue1;
  int32_t * ptrVal2;

  if (*(int32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda60)) != 0) {
    ptrVal2 = (int32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda60)) + 4;
    for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
      *out = *ptrVal2;
      ptrVal2 = ptrVal2 + 1;
      out = out + 1;
    }
  }
  return;

}
