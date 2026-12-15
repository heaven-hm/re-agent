/*
 * Project I.G.I. (2000) - decompiled function 00531250
 *
 * Name      : PointLightObj_Delete
 * Module    : misc
 * Signature : void PointLightObj_Delete(uint32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PointLightObj_Delete(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  DynCube_Remove(parameter1,parameter2);
  integerValue1 = *(int32_t *)(*(int32_t *)(parameter2 + 0x78) + globalData_00afa814);
  globalData_00afa808 = globalData_00afa808 + -1;
  if (integerValue1 != globalData_00afa808) {
    integerValue4 = *(int32_t *)(globalData_00afa804 + globalData_00afa808 * 4) * globalData_00afa810 + globalData_00afa800;
    unsignedValue2 = *(uint32_t *)(globalData_00afa804 + integerValue1 * 4);
    integerValue3 = *(int32_t *)(globalData_00afa814 + integerValue4);
    *(uint32_t *)(globalData_00afa804 + integerValue1 * 4) = *(uint32_t *)(globalData_00afa804 + integerValue3 * 4);
    *(uint32_t *)(globalData_00afa804 + integerValue3 * 4) = unsignedValue2;
    *(int32_t *)(globalData_00afa814 + integerValue4) = integerValue1;
  }
  QTask_FindType(parameter2);
  return;
}
