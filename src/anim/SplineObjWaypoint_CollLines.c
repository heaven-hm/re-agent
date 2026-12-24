/*
 * Project I.G.I. (2000) - decompiled function 005030F0
 *
 * Name      : SplineObjWaypoint_CollLines
 * Module    : anim
 * Signature : void SplineObjWaypoint_CollLines(SplineObjWaypoint * splineObjWaypoint, void * dataPtr)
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

void SplineObjWaypoint_CollLines(SplineObjWaypoint * splineObjWaypoint, void * dataPtr)
{
  rt_native_method_enter(0x005030F0u, "SplineObjWaypoint_CollLines", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splineObjWaypoint))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  uint32_t waypoint = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splineObjWaypoint)))));
  uint32_t argument = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));

  if (*(char *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)(waypoint + 0x14)) + 0x4d)) != '\0') {
    uint32_t type = (uint32_t)RigidDynCubeObj_GetType();
    GuestCodePointer handler = igi_guest_code_pointer(0x00A9A0E0u + (type & 0xFFFFu) * 4u);
    uint32_t arguments[2] = { waypoint, argument };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
