/*
 * Project I.G.I. (2000) - decompiled function 00500DE0
 *
 * Name      : SplineObjWaypoint_Delete
 * Module    : anim
 * Signature : void SplineObjWaypoint_Delete(Waypoint * waypoint)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjWaypoint_Delete(Waypoint * waypoint)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waypoint));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t next;
  int32_t prev;
  int32_t child;
  uint32_t uintValue6;
  uint16_t extraOutVar;

  intValue1 = *(int32_t *)(weight + 0x14);
  next = Task_FindNext((Task *)(uintptr_t)(weight), (uint16_t)(globalData_00a7a620));
  prev = Task_FindPrev((Task *)(uintptr_t)(weight), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
  child = Task_FindChild((Task *)(uintptr_t)(weight), (uint16_t)(globalData_00a7a620));
  *(int32_t *)(weight + 0xf0) = child;
  if (child != 0) {
    MenuManager_Free((void *)(uintptr_t)(child));
  }
  if (prev == 0) {
    if (next != 0) {
      MenuManager_Free((void *)(uintptr_t)(*(uint32_t *)(next + 0xf0)));
      *(uint32_t *)(next + 0xf0) = 0;
    }
  }
  else if (next != 0) {
    if ((*(char *)(next + 0x1a2) == '\0') && (*(char *)(next + 0x1a1) == '\0')) {
      uintValue6 = 0;
    }
    else {
      uintValue6 = 1;
    }
    uintValue2 = *(uint32_t *)(intValue1 + 0x20);
    SplineObjSegment_Setup
              (*(uint32_t *)(next + 0xf0),prev + 0xf8,next + 0xf8,prev + 0x110,next + 0x110,
               uintValue6,((uint32_t)(((uint64_t)((int3)((uint32_t)uintValue2 >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(next + 0x1a4)) & 0xFFULL))),
               *(uint32_t *)(next + 0x198),uintValue2,next + 0x188);
  }
  if (*(char *)(weight + 0x1a0) != '\0') {
    DynCube_Remove(*(uint32_t *)(weight + 0x19c),weight);
  }
  return;

}
