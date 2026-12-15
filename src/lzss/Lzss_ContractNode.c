/*
 * Project I.G.I. (2000) - decompiled function 00530520
 *
 * Name      : Lzss_ContractNode
 * Module    : lzss
 * Signature : uint32_t Lzss_ContractNode(int32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

uint32_t Lzss_ContractNode(int32_t arg1, int32_t arg2, int32_t arg3)
{
  int16_t * sPtr1;
  int32_t iVal2;

  sPtr1 = (int16_t *)(arg1 + arg2 * 6);
  *(uint16_t *)(arg1 + arg3 * 6) = *(uint16_t *)(arg1 + arg2 * 6);
  iVal2 = arg1 + *sPtr1 * 6;
  if (*(int16_t *)(arg1 + 4 + *sPtr1 * 6) == arg2) {
    *(int16_t *)(iVal2 + 4) = arg3;
    *sPtr1 = 0;
    return;
  }
  *(int16_t *)(iVal2 + 2) = arg3;
  *sPtr1 = 0;
  return;
}
