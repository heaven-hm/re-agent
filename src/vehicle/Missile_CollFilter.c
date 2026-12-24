/*
 * Project I.G.I. (2000) - decompiled function 00427FC0
 *
 * Name      : Missile_CollFilter
 * Module    : vehicle
 * Signature : void Missile_CollFilter(Task * task, char * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"
#include "../us_guest_types.h"

void Missile_CollFilter(Task * task, char * msg)
{
  rt_native_method_enter(0x00427FC0u, "Missile_CollFilter", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg))))));
  GuestMissileFilter *filter = (GuestMissileFilter *)igi_ptr((uintptr_t)(msg));
  GuestTaskType *taskView = (GuestTaskType *)igi_ptr((uintptr_t)(task));
  uint32_t taskAddress = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(task))));

  if (taskAddress == filter->skip[0] ||
      taskAddress == filter->skip[1] ||
      taskAddress == filter->skip[2] ||
      taskView->type == globalData_0053bb8c) {
    filter->visible = 0;
    return;
  }
  filter->visible = 1;
  return;

}
