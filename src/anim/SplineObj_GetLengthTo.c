/*
 * Project I.G.I. (2000) - decompiled function 00502180
 *
 * Name      : SplineObj_GetLengthTo
 * Module    : anim
 * Signature : long double SplineObj_GetLengthTo(double itemId, int32_t index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

long double SplineObj_GetLengthTo(double itemId, int32_t index)
{
  int32_t intValue1;
  int32_t byId;
  uint16_t extraOutVar;
  int32_t intValue3;

  byId = Task_FindById((int)(itemId));
  intValue3 = 0;
  itemId = 0.0;
  if (byId == 0) {
    return (long double)0.0;
  }
  byId = Task_FindChild((Task *)(uintptr_t)(byId), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
  if (byId != 0) {
    do {
      if (intValue3 == index + 1) break;
      intValue1 = *(int32_t *)(byId + 0xf0);
      if (intValue1 != 0) {
        itemId = itemId + *(float *)(intValue1 + 0xf8);
      }
      intValue3 = intValue3 + 1;
      byId = Task_FindNext((Task *)(uintptr_t)(byId), (uint16_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)intValue1 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
    } while (byId != 0);
  }
  return (long double)itemId;
}
