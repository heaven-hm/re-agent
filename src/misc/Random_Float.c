/*
 * Project I.G.I. (2000) - decompiled function 004B4770
 *
 * Name      : Random_Float
 * Module    : misc
 * Signature : long double Random_Float(uint32_t *parameter1)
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

long double Random_Float(uint32_t *parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = parameter1[2] ^ *parameter1 >> 7;
  parameter1[2] = unsignedValue1;
  unsignedValue1 = parameter1[1] ^ unsignedValue1;
  parameter1[1] = unsignedValue1;
  unsignedValue1 = *parameter1 + unsignedValue1;
  *parameter1 = unsignedValue1;
  return (long double)(unsignedValue1 & 0xffff) * (long double)1.52587890625e-05;
}
