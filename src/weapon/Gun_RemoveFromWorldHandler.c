/*
 * Project I.G.I. (2000) - decompiled function 00479C10
 *
 * Name      : Gun_RemoveFromWorldHandler
 * Module    : weapon
 * Signature : void Gun_RemoveFromWorldHandler(Gun * gun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_RemoveFromWorldHandler(Gun * gun)
{
  rt_native_method_enter(0x00479C10u, "Gun_RemoveFromWorldHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun))))));
  uint32_t group = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));
  Gun_RemoveFromWorld(((Gun *)igi_ptr((uintptr_t)((group)))));
  return;

}
