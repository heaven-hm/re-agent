/*
 * Project I.G.I. (2000) - decompiled function 004B4770
 *
 * Name      : Random_Float
 * Module    : misc
 * Signature : long double Random_Float(Random * random)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

long double Random_Float(Random * random)
{
  uint32_t * randomState = (uint32_t *)igi_ptr((uintptr_t)(random));
  uint32_t uintValue1;

  uintValue1 = randomState[2] ^ *randomState >> 7;
  randomState[2] = uintValue1;
  uintValue1 = randomState[1] ^ uintValue1;
  randomState[1] = uintValue1;
  uintValue1 = *randomState + uintValue1;
  *randomState = uintValue1;
  return (long double)((long double)(uintValue1 & 0xffff) * (long double)1.52587890625e-05);

}
