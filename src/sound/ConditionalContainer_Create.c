/*
 * Project I.G.I. (2000) - decompiled function 004874A0
 *
 * Name      : ConditionalContainer_Create
 * Module    : sound
 * Signature : void ConditionalContainer_Create(ConditionalContainer * c)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalContainer_Create(ConditionalContainer * c)
{
  rt_native_method_enter(0x004874A0u, "ConditionalContainer_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(c)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((c)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0x20)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0x70)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0xc0)))));
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x110)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x112)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x111)))) = 0;
  return;

}
