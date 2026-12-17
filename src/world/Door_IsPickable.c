/*
 * Project I.G.I. (2000) - decompiled function 00447D50
 *
 * Name      : Door_IsPickable
 * Module    : world
 * Signature : char Door_IsPickable(Door * d)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

char Door_IsPickable(Door * d)
{
  rt_native_method_enter(0x00447D50u, "Door_IsPickable", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(d)));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((d)))));
  return (char)(*((uint8_t *)igi_ptr((uintptr_t)((data + 0x13c)))));

}
