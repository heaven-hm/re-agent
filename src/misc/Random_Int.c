/*
 * Project I.G.I. (2000) - decompiled function 004B47C0
 *
 * Name      : Random_Int
 * Module    : misc
 * Signature : uint32_t Random_Int(uint32_t randomState, uint32_t num)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Random_Int(uint32_t randomState, uint32_t num)
{
  rt_native_method_enter(0x004B47C0u, "Random_Int", 2u, (uint64_t)(uint32_t)(randomState), (uint64_t)(uint32_t)(num));
  uint32_t uintValue1;

  uintValue1 = Random_Next(((Random *)igi_ptr((uintptr_t)((randomState)))));
  return uintValue1 % num;
}
