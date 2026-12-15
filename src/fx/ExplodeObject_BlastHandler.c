/*
 * Project I.G.I. (2000) - decompiled function 00481EA0
 *
 * Name      : ExplodeObject_BlastHandler
 * Module    : fx
 * Signature : void ExplodeObject_BlastHandler(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_BlastHandler(int32_t parameter1,uint32_t parameter2)
{
  float floatValue1;
  long double floatValue2;
  uint32_t stackUnsignedValue_8;

  if ((*(char *)(parameter1 + 400) == '\0') && (*(char *)(parameter1 + 0x234) != '\0')) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue1) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    floatValue2 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
    floatValue2 = (long double)Game_BlastFalloff(parameter2,parameter1,parameter1 + 0x20,
                                       (float)(floatValue2 * (long double)floatValue1));
    floatValue2 = floatValue2 + (long double)*(float *)(parameter1 + 0x1e8);
    *(float *)(parameter1 + 0x1e8) = (float)floatValue2;
    if ((long double)*(float *)(parameter1 + 0x1ec) <= floatValue2) {
      stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x208) * 30.0);
      *(uint32_t *)(parameter1 + 500) = stackUnsignedValue_8;
    }
  }
  return;
}
