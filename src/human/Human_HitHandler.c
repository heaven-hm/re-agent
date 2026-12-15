/*
 * Project I.G.I. (2000) - decompiled function 0045F930
 *
 * Name      : Human_HitHandler
 * Module    : human
 * Signature : void Human_HitHandler(int32_t parameter1,uint32_t *parameter2)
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

void Human_HitHandler(int32_t parameter1,uint32_t *parameter2)
{
  float *floatPointer1;
  float floatValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;

  floatPointer1 = (float *)(parameter1 + 0x254);
  Human_Bleed(parameter1,parameter2 + 2,*parameter2);
  characterValue3 = Human_IsActivePlayer(parameter1);
  if ((characterValue3 != '\0') && (characterValue3 = Human_HitDamage(), characterValue3 != '\0')) {
    return;
  }
  if (*(char *)(parameter1 + 0xcf6) != '\0') {
    integerValue4 = Human_ResolveHitZone(parameter1,parameter2);
    *(int32_t *)(parameter1 + 0x2e8) = integerValue4;
    Human_GetLimbDamageRecord(floatPointer1,integerValue4);
    floatValue2 = *(float *)(parameter1 + 0x264 + integerValue4 * 8) * (float)parameter2[1];
    *(float *)(parameter1 + 0x260 + integerValue4 * 8) = floatValue2 + *(float *)(parameter1 + 0x260 + integerValue4 * 8);
    floatValue2 = floatValue2 + *floatPointer1;
    *floatPointer1 = floatValue2;
    unsignedValue5 = *(uint32_t *)(parameter1 + 0x2f4);
    if (*(float *)(parameter1 + 600) <= floatValue2) {
      unsignedValue5 = unsignedValue5 | 0x20000;
      *(uint8_t *)(parameter1 + 0xcf5) = 1;
    }
    *(uint32_t *)(parameter1 + 0x2f4) = unsignedValue5;
  }
  return;
}
