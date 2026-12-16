/*
 * Project I.G.I. (2000) - decompiled function 004B5C90
 *
 * Name      : Resource_Free
 * Module    : core
 * Signature : void Resource_Free(Resource * r)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Resource_Free(Resource * r)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(r));
  uint32_t uintValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  int32_t intValue6;

  switch(igi_float_bits(*(uint32_t *)(result + 0x24))) {
  case 0u:
    uintPtr3 = *(uint32_t **)(result + 0x14);
    for (uintPtr4 = (uint32_t *)**(uint32_t **)(result + 0x14); uintPtr4 != (uint32_t *)0x0;
        uintPtr4 = (uint32_t *)*uintPtr4) {
      ((uint32_t (*)())Resource_Free)(uintPtr3[2]);
      uintPtr3 = uintPtr4;
    }
    List_Remove((Node *)(uintptr_t)(result));
    File_Unload((void *)(uintptr_t)(*(uint32_t *)(result + 0x34)));
    goto label_004b5cf2;
  case 1065353216u:
  case 1082130432u:
    List_Remove((Node *)(uintptr_t)(result + 8));
    break;
  case 1073741824u:
    File_Unload((void *)(uintptr_t)(*(uint32_t *)(result + 0x34)));
    break;
  case 1077936128u:
    List_Remove((Node *)(uintptr_t)(result));
    globalData_00943e28 = globalData_00943e28 + -1;
    intValue6 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + result));
    if (intValue6 == globalData_00943e28) {
      return;
    }
    goto label_004b5d30;
  default:
    goto switchTable_004b5ca3_default;
  }
  List_Remove((Node *)(uintptr_t)(result));
label_004b5cf2:
  globalData_00943e28 = globalData_00943e28 + -1;
  intValue6 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + result));
  if (intValue6 != globalData_00943e28) {
label_004b5d30:
    intValue5 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + globalData_00943e28 * 4)) * globalData_00943e30 + globalData_00943e20;
    uintValue1 = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + intValue6 * 4));
    intValue2 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + intValue5));
    *(uint32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + intValue6 * 4)) = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + intValue2 * 4));
    *(uint32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + intValue2 * 4)) = uintValue1;
    *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + intValue5)) = intValue6;
  }
switchTable_004b5ca3_default:
  return;

}
