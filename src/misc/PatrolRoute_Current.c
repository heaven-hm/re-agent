/*
 * Project I.G.I. (2000) - decompiled function 00453720
 *
 * Name      : PatrolRoute_Current
 * Module    : misc
 * Signature : PatrolCommand * PatrolRoute_Current(PatrolRoute * patrolRoute)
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

PatrolCommand * PatrolRoute_Current(PatrolRoute * patrolRoute)
{
  rt_native_method_enter(0x00453720u, "PatrolRoute_Current", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrolRoute))))));
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((patrolRoute)))));
  return ((PatrolCommand *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((uint32_t *)igi_ptr((uintptr_t)((result + 4)))))))));

}
