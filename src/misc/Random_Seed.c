/*
 * Project I.G.I. (2000) - decompiled function 004B47E0
 *
 * Name      : Random_Seed
 * Module    : misc
 * Signature : void Random_Seed(Random * random, unsigned int uintValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Random_Seed(Random * random, unsigned int uintValue)
{
  rt_native_method_enter(0x004B47E0u, "Random_Seed", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((random))))), (uint64_t)(uint32_t)(uintValue));
  uint32_t * randomState = (uint32_t *)igi_ptr((uintptr_t)(random));
  uint32_t seed = (uint32_t)(uintValue);
  Random_Init(((Random *)igi_ptr((uintptr_t)((randomState)))));
  *randomState = *randomState ^ seed;
  randomState[1] = randomState[1] + seed * 0x8000;
  randomState[2] = randomState[2] + seed * -0x200;
  return;

}
