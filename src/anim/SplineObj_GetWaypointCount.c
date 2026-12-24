/*
 * Project I.G.I. (2000) - decompiled function 00502130
 *
 * Name      : SplineObj_GetWaypointCount
 * Module    : anim
 * Signature : int SplineObj_GetWaypointCount(int intValue)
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

int SplineObj_GetWaypointCount(int intValue)
{
  rt_native_method_enter(0x00502130u, "SplineObj_GetWaypointCount", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t itemId = (uint32_t)(intValue);
  int32_t byId;
  int32_t intValue2;

  byId = Task_FindById((int)(itemId));
  intValue2 = 0;
  if (byId == 0) {
    return (int)(0);
  }
  for (byId = Task_FindChild(((Task *)igi_ptr((uintptr_t)((byId)))), globalData_00a7a620); byId != 0;
      byId = Task_FindNext(((Task *)igi_ptr((uintptr_t)((byId)))), (uint16_t)(globalData_00a7a620))) {
    intValue2 = intValue2 + 1;
  }
  return (int)(intValue2);

}
