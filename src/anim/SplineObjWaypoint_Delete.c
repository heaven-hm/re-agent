/*
 * Project I.G.I. (2000) - decompiled function 00500DE0
 *
 * Name      : SplineObjWaypoint_Delete
 * Module    : anim
 * Signature : uint32_t SplineObjWaypoint_Delete(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObjWaypoint_Delete(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint16_t extraOutVar;

  iVal1 = *(int32_t *)(arg1 + 0x14);
  iVal3 = Task_FindNext(arg1,globalData_00a7a620);
  iVal4 = Task_FindPrev(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  iVal5 = Task_FindChild(arg1,globalData_00a7a620);
  *(int32_t *)(arg1 + 0xf0) = iVal5;
  if (iVal5 != 0) {
    MenuManager_Free(iVal5);
  }
  if (iVal4 == 0) {
    if (iVal3 != 0) {
      MenuManager_Free(*(uint32_t *)(iVal3 + 0xf0));
      *(uint32_t *)(iVal3 + 0xf0) = 0;
    }
  }
  else if (iVal3 != 0) {
    if ((*(char *)(iVal3 + 0x1a2) == '\0') && (*(char *)(iVal3 + 0x1a1) == '\0')) {
      uVal6 = 0;
    }
    else {
      uVal6 = 1;
    }
    uVal2 = *(uint32_t *)(iVal1 + 0x20);
    SplineObjSegment_Setup
              (*(uint32_t *)(iVal3 + 0xf0),iVal4 + 0xf8,iVal3 + 0xf8,iVal4 + 0x110,iVal3 + 0x110,
               uVal6,((uint32_t)(((uint64_t)((int3)((uint32_t)uVal2 >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(iVal3 + 0x1a4)) & 0xFFULL))),
               *(uint32_t *)(iVal3 + 0x198),uVal2,iVal3 + 0x188);
  }
  if (*(char *)(arg1 + 0x1a0) != '\0') {
    DynCube_Remove(*(uint32_t *)(arg1 + 0x19c),arg1);
  }
  return;
}
