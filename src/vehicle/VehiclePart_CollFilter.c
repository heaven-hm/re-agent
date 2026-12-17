/*
 * Project I.G.I. (2000) - decompiled function 00426D30
 *
 * Name      : VehiclePart_CollFilter
 * Module    : vehicle
 * Signature : void VehiclePart_CollFilter(Task * t, SightFilter * f)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void VehiclePart_CollFilter(Task * t, SightFilter * f)
{
  rt_native_method_enter(0x00426D30u, "VehiclePart_CollFilter", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(f)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  uint8_t * filePtr = (uint8_t *)igi_ptr((uintptr_t)(f));
  if (((*((int32_t *)igi_ptr((uintptr_t)((filePtr + 8)))) == task) || (*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0xc)))) == task)) ||
     (*((int32_t *)igi_ptr((uintptr_t)((task + 0x130)))) == *((int32_t *)igi_ptr((uintptr_t)((filePtr + 8)))))) {
    *filePtr = 0;
    return;
  }
  *filePtr = 1;
  return;

}
