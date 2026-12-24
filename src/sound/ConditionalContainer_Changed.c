/*
 * Project I.G.I. (2000) - decompiled function 004877A0
 *
 * Name      : ConditionalContainer_Changed
 * Module    : sound
 * Signature : void ConditionalContainer_Changed(ConditionalContainer * conditionalContainer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalContainer_Changed(ConditionalContainer * conditionalContainer)
{
  rt_native_method_enter(0x004877A0u, "ConditionalContainer_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((conditionalContainer))))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((conditionalContainer)))));
  VarString_Bind(((VarString *)igi_ptr((uintptr_t)((count + 0x20)))), ((Task *)igi_ptr((uintptr_t)((count)))));
  VarString_Bind(((VarString *)igi_ptr((uintptr_t)((count + 0x70)))), ((Task *)igi_ptr((uintptr_t)((count)))));
  VarString_Bind(((VarString *)igi_ptr((uintptr_t)((count + 0xc0)))), ((Task *)igi_ptr((uintptr_t)((count)))));
  return;

}
