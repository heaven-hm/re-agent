/*
 * Project I.G.I. (2000) - decompiled function 004B5C90
 *
 * Name      : Resource_Free
 * Module    : core
 * Signature : void Resource_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Resource_Free(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  int32_t integerValue6;

  switch(*(uint32_t *)(parameter1 + 0x24)) {
  case 0:
    unsignedPointer3 = *(uint32_t **)(parameter1 + 0x14);
    for (unsignedPointer4 = (uint32_t *)**(uint32_t **)(parameter1 + 0x14); unsignedPointer4 != (uint32_t *)0x0;
        unsignedPointer4 = (uint32_t *)*unsignedPointer4) {
      Resource_Free(unsignedPointer3[2]);
      unsignedPointer3 = unsignedPointer4;
    }
    List_Remove(parameter1);
    File_Unload(*(uint32_t *)(parameter1 + 0x34));
    goto label_004b5cf2;
  case 1:
  case 4:
    List_Remove(parameter1 + 8);
    break;
  case 2:
    File_Unload(*(uint32_t *)(parameter1 + 0x34));
    break;
  case 3:
    List_Remove(parameter1);
    globalData_00943e28 = globalData_00943e28 + -1;
    integerValue6 = *(int32_t *)(globalData_00943e34 + parameter1);
    if (integerValue6 == globalData_00943e28) {
      return;
    }
    goto label_004b5d30;
  default:
    goto switchTable_004b5ca3_default;
  }
  List_Remove(parameter1);
label_004b5cf2:
  globalData_00943e28 = globalData_00943e28 + -1;
  integerValue6 = *(int32_t *)(globalData_00943e34 + parameter1);
  if (integerValue6 != globalData_00943e28) {
label_004b5d30:
    integerValue5 = *(int32_t *)(globalData_00943e24 + globalData_00943e28 * 4) * globalData_00943e30 + globalData_00943e20;
    unsignedValue1 = *(uint32_t *)(globalData_00943e24 + integerValue6 * 4);
    integerValue2 = *(int32_t *)(globalData_00943e34 + integerValue5);
    *(uint32_t *)(globalData_00943e24 + integerValue6 * 4) = *(uint32_t *)(globalData_00943e24 + integerValue2 * 4);
    *(uint32_t *)(globalData_00943e24 + integerValue2 * 4) = unsignedValue1;
    *(int32_t *)(globalData_00943e34 + integerValue5) = integerValue6;
  }
switchTable_004b5ca3_default:
  return;
}
