/*
 * Project I.G.I. (2000) - decompiled function 004422F0
 *
 * Name      : SCameraLens_Blast
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_Blast(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_Blast(int32_t arg1, uint32_t arg2)
{
  float fVal1;
  long double fVal2;

  if (*(char *)(*(int32_t *)(arg1 + 0x25d0) + 0x170) == '\0') {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal1) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal1 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal1 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    fVal2 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
    fVal2 = (long double)Game_BlastFalloff(arg2,arg1,arg1 + 0x20,
                                       (float)(fVal2 * (long double)fVal1));
    fVal2 = fVal2 + (long double)*(float *)(arg1 + 0x104);
    *(float *)(arg1 + 0x104) = (float)fVal2;
    if ((long double)*(float *)(arg1 + 0x108) <= fVal2) {
      *(uint8_t *)(arg1 + 0x25cc) = 1;
    }
  }
  return;
}
