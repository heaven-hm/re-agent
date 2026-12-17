/*
 * Project I.G.I. (2000) - decompiled function 00425560
 *
 * Name      : ConditionalSound_Reset
 * Module    : sound
 * Signature : void ConditionalSound_Reset(ConditionalSound * cs)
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

void ConditionalSound_Reset(ConditionalSound * cs)
{
  rt_native_method_enter(0x00425560u, "ConditionalSound_Reset", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(cs)));
  int32_t section = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cs)))));
  ConditionalSound_Stop(((ConditionalSound *)igi_ptr((uintptr_t)((section)))));
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb1)))) = 0;
  return;

}
