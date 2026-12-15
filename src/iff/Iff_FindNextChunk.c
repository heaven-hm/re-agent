/*
 * Project I.G.I. (2000) - decompiled function 00517980
 *
 * Name      : Iff_FindNextChunk
 * Module    : iff
 * Signature : int32_t * Iff_FindNextChunk(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

int32_t * Iff_FindNextChunk(int32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;

  if (arg1 == (int32_t *)0x0) {
    return (int32_t *)0x0;
  }
  do {
    ptrVal2 = (int32_t *)*arg1;
    if (ptrVal2 == (int32_t *)0x0) {
      if ((int32_t *)arg1[1] == (int32_t *)0x0) {
        return (int32_t *)0x0;
      }
      iVal1 = *(int32_t *)arg1[1];
      if (iVal1 == 0) {
        return (int32_t *)0x0;
      }
      ptrVal2 = *(int32_t **)(iVal1 + 8);
    }
    if (ptrVal2 == (int32_t *)0x0) {
      return (int32_t *)0x0;
    }
    arg1 = ptrVal2;
  } while (ptrVal2[4] != arg2);
  return ptrVal2;
}
