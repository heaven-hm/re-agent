/*
 * Project I.G.I. (2000) - decompiled function 0043C2D0
 *
 * Name      : ExplodeMagicObj_Update
 * Module    : fx
 * Signature : uint32_t ExplodeMagicObj_Update(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeMagicObj_Update(int32_t param1, uint32_t param2)
{
  float floatValue1;
  long double radius;

  if (*(char *)(param1 + 0x148) == '\0') {
    if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
      floatValue1 = *(float *)(param1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param1 + 0x9c);
    }
    if (*(float *)(param1 + 0x98) <= floatValue1) {
      if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
        floatValue1 = *(float *)(param1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(param1 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(param1 + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c),1);
    radius = (long double)Game_BlastFalloff(param2,param1,param1 + 0x20,
                                       (float)(radius * (long double)floatValue1));
    *(float *)(param1 + 0x13c) = (float)(radius + (long double)*(float *)(param1 + 0x13c));
  }
  return 0;
}
