/*
 * Project I.G.I. (2000) - decompiled function 0047ED50
 *
 * Name      : Fragment_Smoke
 * Module    : misc
 * Signature : void Fragment_Smoke(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Fragment_Smoke(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  float floatValue5;
  double doubleValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;
  double *doublePointer11;
  long double floatValue12;
  long double floatValue13;
  double localValue_58;
  uint32_t localValue_50;
  uint32_t localValue_44;
  uint32_t localValue_40;
  uint32_t localValue_3c;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  floatValue1 = *(float *)(parameter1 + 0x110) * 27.0;
  localValue_44 = 0;
  localValue_40 = 0;
  localValue_3c = 0;
  floatValue5 = (float)*(int32_t *)(parameter1 + 0x100) * 0.5;
  localValue_50 = (uint32_t)(int64_t)ROUND(floatValue1 * 0.1);
  unsignedValue8 = localValue_50;
  unsignedValue7 = Game_GetRandom();
  floatValue12 = (long double)Random_Float(unsignedValue7);
  localValue_50 = (uint32_t)(int64_t)ROUND((floatValue12 * (long double)0.2 + (long double)0.8) * (long double)floatValue1);
  if (*(int32_t *)(parameter1 + 0x104) == 2) {
    integerValue9 = *(int32_t *)(parameter1 + 0xfc);
    if (floatValue5 < (float)integerValue9) {
      unsignedValue7 = Game_GetRandom();
      floatValue12 = (long double)Random_Float(unsignedValue7);
      unsignedValue7 = Game_GetRandom(0x3f800000,unsignedValue8,localValue_50);
      floatValue13 = (long double)Random_Float(unsignedValue7);
      unsignedValue7 = Game_GetRandom((float)(floatValue13 * (long double)6.2831855));
      floatValue13 = (long double)Random_Float(unsignedValue7);
      Particle2D_Add(*(uint32_t *)(parameter1 + 0x108),parameter1 + 0x20,&localValue_44,
                     (float)(floatValue12 * (long double)((((float)integerValue9 - floatValue5) * 0.2) / floatValue5)),
                     (float)(((long double)0.5 - floatValue13) * (long double)0.006283186));
    }
    integerValue9 = *(int32_t *)(parameter1 + 0xfc);
    if ((float)integerValue9 < floatValue5 * 1.5) {
      unsignedValue7 = Game_GetRandom();
      floatValue12 = (long double)Random_Float(unsignedValue7);
      unsignedValue8 = Game_GetRandom(0x3f800000,unsignedValue8,localValue_50);
      floatValue13 = (long double)Random_Float(unsignedValue8);
      unsignedValue8 = Game_GetRandom((float)(floatValue13 * (long double)6.2831855));
      floatValue13 = (long double)Random_Float(unsignedValue8);
      Particle2D_Add(*(uint32_t *)(parameter1 + 0x10c),parameter1 + 0x20,&localValue_44,
                     (float)(floatValue12 * (long double)(((float)integerValue9 / (floatValue5 * 1.5)) * 0.2)),
                     (float)(((long double)0.5 - floatValue13) * (long double)0.006283186));
      return;
    }
  }
  else if ((*(int32_t *)(parameter1 + 0x104) == 1) && (floatValue5 < (float)*(int32_t *)(parameter1 + 0xfc))) {
    doubleValue6 = (double)*(float *)(parameter1 + 0x110) * 4096.0;
    localValue_58 = 0.0;
    doubleValue4 = (double)SQRT(*(float *)(parameter1 + 0xf8) * *(float *)(parameter1 + 0xf8) +
                         *(float *)(parameter1 + 0xf4) * *(float *)(parameter1 + 0xf4) +
                         *(float *)(parameter1 + 0xf0) * *(float *)(parameter1 + 0xf0));
    if (doubleValue4 <= doubleValue6) {
      doubleValue6 = doubleValue4;
    }
    else {
      doubleValue6 = doubleValue4 / doubleValue6;
    }
    floatValue1 = *(float *)(parameter1 + 0xf0);
    floatValue2 = *(float *)(parameter1 + 0xf4);
    floatValue3 = *(float *)(parameter1 + 0xf8);
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x20);
    doublePointer11 = &localValue_20;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *(uint32_t *)doublePointer11 = *unsignedPointer10;
      unsignedPointer10 = unsignedPointer10 + 1;
      doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
    }
    localValue_38 = (double)floatValue1 * doubleValue6;
    localValue_30 = (double)floatValue2 * doubleValue6;
    localValue_28 = (double)floatValue3 * doubleValue6;
    if (0.0 < doubleValue4) {
      do {
        integerValue9 = *(int32_t *)(parameter1 + 0xfc);
        unsignedValue7 = Game_GetRandom();
        floatValue12 = (long double)Random_Float(unsignedValue7);
        unsignedValue7 = Game_GetRandom(0x3f800000,unsignedValue8,localValue_50);
        floatValue13 = (long double)Random_Float(unsignedValue7);
        unsignedValue7 = Game_GetRandom((float)(floatValue13 * (long double)6.2831855));
        floatValue13 = (long double)Random_Float(unsignedValue7);
        Particle2D_Add(*(uint32_t *)(parameter1 + 0x10c),&localValue_20,&localValue_44,
                       (float)(floatValue12 * (long double)((((float)integerValue9 - floatValue5) * 0.2) / floatValue5)),
                       (float)(((long double)0.5 - floatValue13) * (long double)0.006283186));
        localValue_20 = localValue_20 + localValue_38;
        localValue_18 = localValue_18 + localValue_30;
        localValue_10 = localValue_10 + localValue_28;
        localValue_58 = doubleValue6 + localValue_58;
      } while (localValue_58 < doubleValue4);
      return;
    }
  }
  return;
}
