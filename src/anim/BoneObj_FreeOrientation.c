/*
 * Project I.G.I. (2000) - decompiled function 004D57C0
 *
 * Name      : BoneObj_FreeOrientation
 * Module    : anim
 * Signature : void BoneObj_FreeOrientation(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_FreeOrientation(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  integerValue1 = *(int32_t *)(globalData_00a5461c + parameter1);
  globalData_00a54610 = globalData_00a54610 + -1;
  if (integerValue1 != globalData_00a54610) {
    integerValue4 = *(int32_t *)(globalData_00a5460c + globalData_00a54610 * 4) * globalData_00a54618 + globalData_00a54608;
    unsignedValue2 = *(uint32_t *)(globalData_00a5460c + integerValue1 * 4);
    integerValue3 = *(int32_t *)(globalData_00a5461c + integerValue4);
    *(uint32_t *)(globalData_00a5460c + integerValue1 * 4) = *(uint32_t *)(globalData_00a5460c + integerValue3 * 4);
    *(uint32_t *)(globalData_00a5460c + integerValue3 * 4) = unsignedValue2;
    *(int32_t *)(globalData_00a5461c + integerValue4) = integerValue1;
  }
  return;
}
