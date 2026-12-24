/*
 * Project I.G.I. (2000) - decompiled function 00436950
 *
 * Name      : RainEffect_Create
 * Module    : fx
 * Signature : void RainEffect_Create(RainEffect * rainEffect)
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

void RainEffect_Create(RainEffect * rainEffect)
{
  rt_native_method_enter(0x00436950u, "RainEffect_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainEffect))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainEffect)))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x24)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x28)))) = 0x42480000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) = 0x41a00000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x30)))) = 0x3ea00000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x34)))) = 0x3ea00000;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((task + 0x38)))));
  return;

}
