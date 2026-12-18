/*
 * Project I.G.I. (2000) - decompiled function 004422F0
 *
 * Name      : SCameraLens_Blast
 * Module    : scameralens
 * Signature : void SCameraLens_Blast(SCameraLens * sCameraLens, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Blast(SCameraLens * sCameraLens, void * dataPtr)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(sCameraLens));
  uint32_t blast = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  long double radius;

  if (*(char *)(*(int32_t *)(length + 0x25d0) + 0x170) == '\0') {
    if (*(float *)(length + 0x9c) <= *(float *)(length + 0xa0)) {
      floatValue1 = *(float *)(length + 0xa0);
    }
    else {
      floatValue1 = *(float *)(length + 0x9c);
    }
    if (*(float *)(length + 0x98) <= floatValue1) {
      if (*(float *)(length + 0x9c) <= *(float *)(length + 0xa0)) {
        floatValue1 = *(float *)(length + 0xa0);
      }
      else {
        floatValue1 = *(float *)(length + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(length + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(length + 0x6c),1);
    radius = (long double)Game_BlastFalloff(blast,length,length + 0x20,
                                       (float)(radius * (long double)floatValue1));
    radius = radius + (long double)*(float *)(length + 0x104);
    *(float *)(length + 0x104) = (float)radius;
    if ((long double)*(float *)(length + 0x108) <= radius) {
      *(uint8_t *)(length + 0x25cc) = 1;
    }
  }
  return;

}
