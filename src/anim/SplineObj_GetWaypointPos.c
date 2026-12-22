/*
 * Project I.G.I. (2000) - decompiled function 00502200
 *
 * Name      : SplineObj_GetWaypointPos
 * Module    : anim
 * Signature : void SplineObj_GetWaypointPos(Vec3d * vec3D, int intValue, int intValue2)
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

void SplineObj_GetWaypointPos(Vec3d * vec3D, int intValue, int intValue2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  uint32_t itemId = (uint32_t)(intValue);
  int32_t index = (int32_t)(intValue2);
  uint32_t byId;
  int32_t child;
  uint16_t extraOutVar;
  int32_t intValue3;
  uint32_t * uintPtr4;

  byId = Task_FindById((int)(itemId));
  child = Task_FindChild((Task *)(uintptr_t)(byId), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
  for (; index != 0; index = index + -1) {
    child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(globalData_00a7a620));
  }
  uintPtr4 = (uint32_t *)(child + 0xf8);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *out = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    out = out + 1;
  }
  return;

}
