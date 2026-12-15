/*
 * Project I.G.I. (2000) - decompiled function 0050A620
 *
 * Name      : D3DTex_AlphaCoverage
 * Module    : core
 * Signature : long double D3DTex_AlphaCoverage(uint32_t *parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double D3DTex_AlphaCoverage(uint32_t *parameter1,int32_t parameter2,int32_t parameter3)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  parameter2 = parameter2 * parameter3;
  unsignedValue2 = parameter2 * 0xff;
  unsignedValue3 = unsignedValue2;
  if (0 < parameter2) {
    do {
      unsignedValue1 = *parameter1;
      parameter1 = parameter1 + 1;
      unsignedValue3 = unsignedValue3 - (unsignedValue1 >> 0x18);
      parameter2 = parameter2 + -1;
    } while (parameter2 != 0);
  }
  return (long double)unsignedValue3 / (long double)(int32_t)unsignedValue2;
}
