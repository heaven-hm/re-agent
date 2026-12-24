/*
 * Project I.G.I. (2000) - decompiled function 004B4740
 *
 * Name      : Random_Next
 * Module    : misc
 * Signature : unsigned int Random_Next(Random * random)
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

unsigned int Random_Next(Random * random)
{
  rt_native_method_enter(0x004B4740u, "Random_Next", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((random))))));
  /* Three-word xorshift-style step over { a, b, c }; returns the new a. */
  uint32_t *state = (uint32_t *)igi_ptr((uintptr_t)(random));
  uint32_t value = state[2] ^ (state[0] >> 7);
  state[2] = value;
  value ^= state[1];
  state[1] = value;
  value += state[0];
  state[0] = value;
  return value;
}
