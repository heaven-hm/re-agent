/*
 * Project I.G.I. (2000) - decompiled function 00531250
 *
 * Name      : PointLightObj_Delete
 * Module    : misc
 * Signature : uint32_t PointLightObj_Delete(uint32_t arg1, int32_t arg2)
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

uint32_t PointLightObj_Delete(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;

  DynCube_Remove(arg1,arg2);
  iVal1 = *(int32_t *)(*(int32_t *)(arg2 + 0x78) + globalData_00afa814);
  globalData_00afa808 = globalData_00afa808 + -1;
  if (iVal1 != globalData_00afa808) {
    iVal4 = *(int32_t *)(globalData_00afa804 + globalData_00afa808 * 4) * globalData_00afa810 + globalData_00afa800;
    uVal2 = *(uint32_t *)(globalData_00afa804 + iVal1 * 4);
    iVal3 = *(int32_t *)(globalData_00afa814 + iVal4);
    *(uint32_t *)(globalData_00afa804 + iVal1 * 4) = *(uint32_t *)(globalData_00afa804 + iVal3 * 4);
    *(uint32_t *)(globalData_00afa804 + iVal3 * 4) = uVal2;
    *(int32_t *)(globalData_00afa814 + iVal4) = iVal1;
  }
  QTask_FindType(arg2);
  return;
}
