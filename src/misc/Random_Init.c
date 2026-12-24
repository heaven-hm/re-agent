/*
 * Project I.G.I. (2000) - decompiled function 004B4720
 *
 * Name      : Random_Init
 * Module    : misc
 * Signature : void Random_Init(Random * random)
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

void Random_Init(Random * random)
{
  rt_native_method_enter(0x004B4720u, "Random_Init", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((random))))));
  uint32_t * randomState = (uint32_t *)igi_ptr((uintptr_t)(random));
  *randomState = 0xc8fb1a07;
  randomState[1] = 0x39ea7756;
  randomState[2] = 0x7ff13ccd;
  return;

}
