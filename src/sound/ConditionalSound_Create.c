/*
 * Project I.G.I. (2000) - decompiled function 00425050
 *
 * Name      : ConditionalSound_Create
 * Module    : sound
 * Signature : void ConditionalSound_Create(ConditionalSound * conditionalSound)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalSound_Create(ConditionalSound * conditionalSound)
{
  rt_native_method_enter(0x00425050u, "ConditionalSound_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(conditionalSound)));
  int32_t section = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((conditionalSound)))));
  VarString_Init((VarString *)igi_ptr((uintptr_t)(section + 0x20)));
  *((uint32_t *)igi_ptr((uintptr_t)((section + 0x90)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((section + 0x98)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((section + 0xa0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((section + 0x94)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((section + 0x9c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((section + 0xa4)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0x70)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xa8)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xa9)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb1)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb2)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb4)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb3)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((section + 0xac)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((section + 0x120)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((section + 0x124)))) = 0;
  return;

}
