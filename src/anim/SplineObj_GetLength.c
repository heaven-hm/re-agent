/*
 * Project I.G.I. (2000) - decompiled function 005020C0
 *
 * Name      : SplineObj_GetLength
 * Module    : anim
 * Signature : long double SplineObj_GetLength(double itemId)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

long double SplineObj_GetLength(double itemId)
{
  int32_t byId;
  uint16_t extraOutVar;

  byId = Task_FindById((int)(itemId));
  itemId = 0.0;
  if (byId == 0) {
    return (long double)0.0;
  }
  for (byId = Task_FindChild((Task *)(uintptr_t)(byId), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))))); byId != 0;
      byId = Task_FindNext((Task *)(uintptr_t)(byId), (uint16_t)(globalData_00a7a620))) {
    if (*(int32_t *)(byId + 0xf0) != 0) {
      itemId = itemId + *(float *)(*(int32_t *)(byId + 0xf0) + 0xf8);
    }
  }
  return (long double)itemId;
}
