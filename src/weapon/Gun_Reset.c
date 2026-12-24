/*
 * Project I.G.I. (2000) - decompiled function 004785F0
 *
 * Name      : Gun_Reset
 * Module    : weapon
 * Signature : void Gun_Reset(Gun * gun)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_Reset(Gun * gun)
{
  rt_native_method_enter(0x004785F0u, "Gun_Reset", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(gun)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0xf0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x134)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x13c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x140)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x148)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1a4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1a8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x19c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1a0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x198)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1ac)))) = 0;
  return;

}
