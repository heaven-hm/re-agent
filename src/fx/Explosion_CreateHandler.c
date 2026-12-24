/*
 * Project I.G.I. (2000) - decompiled function 00480F30
 *
 * Name      : Explosion_CreateHandler
 * Module    : fx
 * Signature : void Explosion_CreateHandler(Explosion * explosion)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Explosion_CreateHandler(Explosion * explosion)
{
  rt_native_method_enter(0x00480F30u, "Explosion_CreateHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((explosion))))));
  int32_t entry = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((explosion)))));
  *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x84)))) = 0;
  return;

}
