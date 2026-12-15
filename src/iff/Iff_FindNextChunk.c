/*
 * Project I.G.I. (2000) - decompiled function 00517980
 *
 * Name      : Iff_FindNextChunk
 * Module    : iff
 * Signature : int32_t * Iff_FindNextChunk(int32_t *parameter1,int32_t parameter2)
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

int32_t * Iff_FindNextChunk(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  if (parameter1 == (int32_t *)0x0) {
    return (int32_t *)0x0;
  }
  do {
    pointerValue2 = (int32_t *)*parameter1;
    if (pointerValue2 == (int32_t *)0x0) {
      if ((int32_t *)parameter1[1] == (int32_t *)0x0) {
        return (int32_t *)0x0;
      }
      integerValue1 = *(int32_t *)parameter1[1];
      if (integerValue1 == 0) {
        return (int32_t *)0x0;
      }
      pointerValue2 = *(int32_t **)(integerValue1 + 8);
    }
    if (pointerValue2 == (int32_t *)0x0) {
      return (int32_t *)0x0;
    }
    parameter1 = pointerValue2;
  } while (pointerValue2[4] != parameter2);
  return pointerValue2;
}
