/*
 * Project I.G.I. (2000) - decompiled function 005305F0
 *
 * Name      : Lzss_FindNextNode
 * Module    : lzss
 * Signature : int32_t Lzss_FindNextNode(int32_t arg1, int32_t arg2)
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

int32_t Lzss_FindNextNode(int32_t arg1, int32_t arg2)
{
  int16_t sVal1;
  int16_t sVal2;

  sVal1 = *(int16_t *)(arg1 + 2 + arg2 * 6);
  for (sVal2 = *(int16_t *)(arg1 + 4 + sVal1 * 6); sVal2 != 0;
      sVal2 = *(int16_t *)(arg1 + 4 + sVal2 * 6)) {
    sVal1 = sVal2;
  }
  return (int32_t)sVal1;
}
