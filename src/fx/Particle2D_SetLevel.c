/*
 * Project I.G.I. (2000) - decompiled function 004FE5E0
 *
 * Name      : Particle2D_SetLevel
 * Module    : fx
 * Signature : uint32_t Particle2D_SetLevel(int32_t particleSystem, uint32_t level)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_SetLevel(int32_t particleSystem, uint32_t level)
{
  rt_native_method_enter(0x004FE5E0u, "Particle2D_SetLevel", 2u, (uint64_t)(uint32_t)(particleSystem), (uint64_t)(uint32_t)(level));
  int32_t intValue1;
  int32_t intValue2;

  intValue2 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((particleSystem + 0xf0))))) {
    do {
      intValue1 = intValue2 * 4;
      intValue2 = intValue2 + 1;
      *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((particleSystem + 0x6c)))) + intValue1)))) + 0x30)))) = level;
    } while (intValue2 < *((int32_t *)igi_ptr((uintptr_t)((particleSystem + 0xf0)))));
  }
  return 0;
}
