/*
 * Project I.G.I. (2000) - decompiled function 004B4770
 *
 * Name      : Random_Float
 * Module    : misc
 * Signature : long double Random_Float(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

long double Random_Float(uint32_t *arg1)
{
  uint32_t uVal1;

  uVal1 = arg1[2] ^ *arg1 >> 7;
  arg1[2] = uVal1;
  uVal1 = arg1[1] ^ uVal1;
  arg1[1] = uVal1;
  uVal1 = *arg1 + uVal1;
  *arg1 = uVal1;
  return (long double)(uVal1 & 0xffff) * (long double)1.52587890625e-05;
}
