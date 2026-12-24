/*
 * Project I.G.I. (2000) - decompiled function 00453730
 *
 * Name      : PatrolRoute_Next
 * Module    : misc
 * Signature : PatrolCommand * PatrolRoute_Next(PatrolRoute * patrolRoute)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

PatrolCommand * PatrolRoute_Next(PatrolRoute * patrolRoute)
{
  rt_native_method_enter(0x00453730u, "PatrolRoute_Next", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrolRoute))))));
  int32_t route = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrolRoute)))));
  uint32_t active = *((uint32_t *)igi_ptr((uintptr_t)((route + 4))));
  uint32_t command = *((uint32_t *)igi_ptr((uintptr_t)(active)));
  if (command != 0 && *((uint32_t *)igi_ptr((uintptr_t)(command))) != 0) {
    return ((PatrolCommand *)igi_ptr((uintptr_t)(igi_guest_ptr(command))));
  }
  uint32_t fallback = *((uint32_t *)igi_ptr((uintptr_t)((route + 8))));
  if (fallback != 0) {
    return ((PatrolCommand *)igi_ptr((uintptr_t)(igi_guest_ptr(fallback))));
  }
  uint32_t owner = *((uint32_t *)igi_ptr((uintptr_t)(route)));
  uint32_t list = *((uint32_t *)igi_ptr((uintptr_t)((owner + 8))));
  if (*((uint32_t *)igi_ptr((uintptr_t)(list))) == 0) {
    return (PatrolCommand *)0;
  }
  return ((PatrolCommand *)igi_ptr((uintptr_t)(igi_guest_ptr(list))));
}
