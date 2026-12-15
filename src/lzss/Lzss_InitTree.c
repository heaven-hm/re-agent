/*
 * Project I.G.I. (2000) - decompiled function 00530470
 *
 * Name      : Lzss_InitTree
 * Module    : lzss
 * Signature : uint32_t Lzss_InitTree(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

uint32_t Lzss_InitTree(uint32_t *arg1, int32_t arg2)
{
  uint16_t * uPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;

  uPtr3 = arg1;
  for (iVal2 = 0xc01; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  *(uint16_t *)uPtr3 = 0;
  *(int16_t *)(arg1 + 0xc01) = arg2;
  uPtr1 = (uint16_t *)((int32_t)arg1 + arg2 * 6);
  *uPtr1 = 0x800;
  uPtr1[2] = 0;
  uPtr1[1] = 0;
  return;
}
