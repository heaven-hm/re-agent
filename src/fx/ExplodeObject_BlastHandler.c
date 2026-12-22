/*
 * Project I.G.I. (2000) - decompiled function 00481EA0
 *
 * Name      : ExplodeObject_BlastHandler
 * Module    : fx
 * Signature : void ExplodeObject_BlastHandler(ExplodeObject * explodeObject, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_BlastHandler(ExplodeObject * explodeObject, void * dataPtr)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  uint32_t blast = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  long double radius;
  uint32_t stackUint_8;

  if ((*(char *)(object + 400) == '\0') && (*(char *)(object + 0x234) != '\0')) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
    if (*(float *)(object + 0x98) <= floatValue1) {
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        floatValue1 = *(float *)(object + 0xa0);
      }
      else {
        floatValue1 = *(float *)(object + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(object + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c),1);
    radius = (long double)Game_BlastFalloff(blast,object,object + 0x20,
                                       (float)(radius * (long double)floatValue1));
    radius = radius + (long double)*(float *)(uintptr_t)(int64_t)((object + 0x1e8));
    *(float *)(uintptr_t)(int64_t)((object + 0x1e8)) = (float)radius;
    if ((long double)*(float *)(object + 0x1ec) <= radius) {
      stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(object + 0x208) * 30.0);
      *(uint32_t *)(object + 500) = stackUint_8;
    }
  }
  return;

}
