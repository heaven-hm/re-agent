/*
 * Project I.G.I. (2000) - decompiled function 00483D40
 *
 * Name      : HumanCamera_DeathCameraEnter
 * Module    : human
 * Signature : uint32_t HumanCamera_DeathCameraEnter(int32_t count)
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

uint32_t HumanCamera_DeathCameraEnter(int32_t count)
{
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x110)))) = 0x44800000;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x114)))) = 0x46200000;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x108)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x10c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x124)))) = 1;
  return 0;
}
