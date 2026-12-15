/*
 * Project I.G.I. (2000) - decompiled function 0045F9D0
 *
 * Name      : Human_BlastHandler
 * Module    : human
 * Signature : void Human_BlastHandler(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_BlastHandler(int32_t parameter1,uint32_t parameter2)
{
  float *floatPointer1;
  char characterValue2;
  uint32_t unsignedValue3;
  long double floatValue4;

  floatPointer1 = (float *)(parameter1 + 0x254);
  characterValue2 = Human_IsActivePlayer(parameter1);
  if (((characterValue2 == '\0') || (characterValue2 = Human_HitDamage(), characterValue2 == '\0')) &&
     (*(char *)(parameter1 + 0xcf6) != '\0')) {
    *(uint32_t *)(parameter1 + 0x2e8) = 0xd;
    Human_GetLimbDamageRecord(floatPointer1,0xd);
    floatValue4 = (long double)Game_BlastFalloff(parameter2,parameter1,parameter1 + 0x20,
                                       *(float *)(parameter1 + 0xa0) * 0.33333334,1);
    if (floatValue4 != (long double)0.0) {
      floatValue4 = floatValue4 * (long double)*(float *)(parameter1 + 0x2cc);
      *(float *)(parameter1 + 0x2c8) = (float)(floatValue4 + (long double)*(float *)(parameter1 + 0x2c8));
      floatValue4 = floatValue4 + (long double)*floatPointer1;
      *floatPointer1 = (float)floatValue4;
      unsignedValue3 = *(uint32_t *)(parameter1 + 0x2f4);
      if ((long double)*(float *)(parameter1 + 600) <= floatValue4) {
        unsignedValue3 = unsignedValue3 | 0x20000;
        *(uint8_t *)(parameter1 + 0xcf5) = 1;
      }
      *(uint32_t *)(parameter1 + 0x2f4) = unsignedValue3;
      return;
    }
  }
  return;
}
