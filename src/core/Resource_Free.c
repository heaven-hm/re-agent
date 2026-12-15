/*
 * Project I.G.I. (2000) - decompiled function 004B5C90
 *
 * Name      : Resource_Free
 * Module    : core
 * Signature : uint32_t Resource_Free(int32_t arg1)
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

uint32_t Resource_Free(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  int32_t iVal5;
  int32_t iVal6;

  switch(igi_float_bits(*(uint32_t *)(arg1 + 0x24))) {
  case 0u:
    uPtr3 = *(uint32_t **)(arg1 + 0x14);
    for (uPtr4 = (uint32_t *)**(uint32_t **)(arg1 + 0x14); uPtr4 != (uint32_t *)0x0;
        uPtr4 = (uint32_t *)*uPtr4) {
      ((uint32_t (*)())Resource_Free)(uPtr3[2]);
      uPtr3 = uPtr4;
    }
    List_Remove(arg1);
    File_Unload(*(uint32_t *)(arg1 + 0x34));
    goto label_004b5cf2;
  case 1065353216u:
  case 1082130432u:
    List_Remove(arg1 + 8);
    break;
  case 1073741824u:
    File_Unload(*(uint32_t *)(arg1 + 0x34));
    break;
  case 1077936128u:
    List_Remove(arg1);
    globalData_00943e28 = globalData_00943e28 + -1;
    iVal6 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + arg1));
    if (iVal6 == globalData_00943e28) {
      return;
    }
    goto label_004b5d30;
  default:
    goto switchTable_004b5ca3_default;
  }
  List_Remove(arg1);
label_004b5cf2:
  globalData_00943e28 = globalData_00943e28 + -1;
  iVal6 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + arg1));
  if (iVal6 != globalData_00943e28) {
label_004b5d30:
    iVal5 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + globalData_00943e28 * 4)) * globalData_00943e30 + globalData_00943e20;
    uVal1 = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + iVal6 * 4));
    iVal2 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + iVal5));
    *(uint32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + iVal6 * 4)) = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + iVal2 * 4));
    *(uint32_t *)(uintptr_t)(int64_t)((globalData_00943e24 + iVal2 * 4)) = uVal1;
    *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + iVal5)) = iVal6;
  }
switchTable_004b5ca3_default:
  return;
}
