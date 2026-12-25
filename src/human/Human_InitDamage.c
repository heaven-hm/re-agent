/*
 * Project I.G.I. (2000) - decompiled function 00489C30
 *
 * Name      : Human_InitDamage
 * Module    : human
 * Signature : void Human_InitDamage(Human * human2, HitAnims * hitAnims)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_InitDamage(Human * human2, HitAnims * hitAnims)
{
  rt_native_method_enter(0x00489C30u, "Human_InitDamage", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(human2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(hitAnims)));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  uint32_t zones = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((hitAnims)))));
  *((uint32_t *)igi_ptr((uintptr_t)((human + 600)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x25c)))) = zones;
  Human_ResetDamage(((Human *)igi_ptr((uintptr_t)((human)))));
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x2e8)))) = 0xffffffff;
  return;

}
