/*
 * Project I.G.I. (2000) - decompiled function 00489C30
 *
 * Name      : Human_InitDamage
 * Module    : human
 * Signature : uint32_t Human_InitDamage(int32_t human, uint32_t zones)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_InitDamage(int32_t human, uint32_t zones)
{
  *((uint32_t *)igi_ptr((uintptr_t)((human + 600)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x25c)))) = zones;
  Human_ResetDamage(human);
  *(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = 0xffffffff;
  return 0;
}
