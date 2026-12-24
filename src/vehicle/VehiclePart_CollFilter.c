/*
 * Project I.G.I. (2000) - decompiled function 00426D30
 *
 * Name      : VehiclePart_CollFilter
 * Module    : vehicle
 * Signature : void VehiclePart_CollFilter(Task * task, SightFilter * filterMessage)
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

void VehiclePart_CollFilter(Task * task, SightFilter * filterMessage)
{
  rt_native_method_enter(0x00426D30u, "VehiclePart_CollFilter", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((filterMessage))))));
  GuestDetectMsg *filter = (GuestDetectMsg *)igi_ptr((uintptr_t)(filterMessage));
  GuestVehiclePart *part = (GuestVehiclePart *)igi_ptr((uintptr_t)(task));
  uint32_t taskAddress = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(task))));

  if (filter->a == taskAddress ||
      filter->b == taskAddress ||
      part->owner == filter->a) {
    filter->visible = 0;
    return;
  }
  filter->visible = 1;
  return;

}
