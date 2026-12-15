/*
 * Project I.G.I. (2000) - decompiled function 0047D320
 *
 * Name      : BulletHole_Delete
 * Module    : fx
 * Signature : void BulletHole_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_Delete(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  globalData_005c1110 = globalData_005c1110 + -1;
  integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0xe134) + globalData_005c111c);
  if (integerValue1 != globalData_005c1110) {
    integerValue4 = *(int32_t *)(globalData_005c110c + globalData_005c1110 * 4) * globalData_005c1118 + globalData_005c1108;
    unsignedValue2 = *(uint32_t *)(globalData_005c110c + integerValue1 * 4);
    integerValue3 = *(int32_t *)(globalData_005c111c + integerValue4);
    *(uint32_t *)(globalData_005c110c + integerValue1 * 4) = *(uint32_t *)(globalData_005c110c + integerValue3 * 4);
    *(uint32_t *)(globalData_005c110c + integerValue3 * 4) = unsignedValue2;
    *(int32_t *)(globalData_005c111c + integerValue4) = integerValue1;
  }
  return;
}
