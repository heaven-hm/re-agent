/*
 * Project I.G.I. (2000) - decompiled function 0043A660
 *
 * Name      : AlarmLight_Blast
 * Module    : world
 * Signature : uint32_t AlarmLight_Blast(int32_t alphaAngle, uint32_t blast)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmLight_Blast(int32_t alphaAngle, uint32_t blast)
{
  float floatValue1;
  long double radius;

  if (*(float *)(alphaAngle + 0x9c) <= *(float *)(alphaAngle + 0xa0)) {
    floatValue1 = *(float *)(alphaAngle + 0xa0);
  }
  else {
    floatValue1 = *(float *)(alphaAngle + 0x9c);
  }
  if (*(float *)(alphaAngle + 0x98) <= floatValue1) {
    if (*(float *)(alphaAngle + 0x9c) <= *(float *)(alphaAngle + 0xa0)) {
      floatValue1 = *(float *)(alphaAngle + 0xa0);
    }
    else {
      floatValue1 = *(float *)(alphaAngle + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(alphaAngle + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(alphaAngle + 0x6c),1);
  radius = (long double)Game_BlastFalloff(blast,alphaAngle,alphaAngle + 0x20,(float)(radius * (long double)floatValue1))
  ;
  if (radius != (long double)0.0) {
    AlarmLight_Destroy(alphaAngle);
  }
  return 0;
}
