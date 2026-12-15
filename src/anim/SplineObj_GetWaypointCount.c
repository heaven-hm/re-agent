/*
 * Project I.G.I. (2000) - decompiled function 00502130
 *
 * Name      : SplineObj_GetWaypointCount
 * Module    : anim
 * Signature : int32_t SplineObj_GetWaypointCount(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t SplineObj_GetWaypointCount(uint32_t parameter1)
{
  int32_t integerValue1;
  uint16_t extraOutputRegister;
  int32_t integerValue2;

  integerValue1 = Task_FindById(parameter1);
  integerValue2 = 0;
  if (integerValue1 == 0) {
    return 0;
  }
  for (integerValue1 = Task_FindChild(integerValue1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))); integerValue1 != 0;
      integerValue1 = Task_FindNext(integerValue1,globalData_00a7a620)) {
    integerValue2 = integerValue2 + 1;
  }
  return integerValue2;
}
