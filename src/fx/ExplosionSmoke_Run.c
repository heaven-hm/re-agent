/*
 * Project I.G.I. (2000) - decompiled function 00480420
 *
 * Name      : ExplosionSmoke_Run
 * Module    : fx
 * Signature : void ExplosionSmoke_Run(int32_t parameter1)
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

void ExplosionSmoke_Run(int32_t parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  long double floatValue6;
  uint32_t stackUnsignedValue_10;
  uint64_t stackUnsignedValue_8;

  if (*(int32_t *)(parameter1 + 0x20) < 1) {
    QTask_FindType(parameter1);
    return;
  }
  if (*(int32_t *)(parameter1 + 0x20) == *(int32_t *)(parameter1 + 0x24)) {
    stackUnsignedValue_8 = (int64_t)ROUND((float)*(int32_t *)(parameter1 + 0x24) * 0.1);
    unsignedValue5 = (int32_t)stackUnsignedValue_8;
    integerValue1 = *(int32_t *)(parameter1 + 0x24);
    unsignedValue4 = Game_GetRandom();
    floatValue6 = (long double)Random_Float(unsignedValue4);
    stackUnsignedValue_8 = ((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x40)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x40)) & 0xFFFFFFFFULL)));
    stackUnsignedValue_10 = (uint32_t)(int64_t)ROUND((floatValue6 * (long double)0.2 + (long double)0.8) * (long double)integerValue1);
    unsignedValue4 = Game_GetRandom();
    floatValue6 = (long double)Random_Float(unsignedValue4);
    ExplosionSmoke_Emit(parameter1,0x1000008,&stackUnsignedValue_8,1.0 / (float)integerValue1,unsignedValue5,stackUnsignedValue_10,
                        (float)((floatValue6 + (long double)1.0) * (long double)0.1));
  }
  floatValue2 = (float)*(int32_t *)(parameter1 + 0x24);
  stackUnsignedValue_8 = (int64_t)ROUND(floatValue2 * 0.9);
  if (*(int32_t *)(parameter1 + 0x20) == (int32_t)stackUnsignedValue_8) {
    stackUnsignedValue_8 = ((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x40)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x40)) & 0xFFFFFFFFULL)));
    unsignedValue5 = ExplosionSmoke_Emit(parameter1,0x1000010,&stackUnsignedValue_8,1.0 / floatValue2,*(int32_t *)(parameter1 + 0x24),0,
                                0x3a83126f);
    *(uint32_t *)(parameter1 + 0x44) = unsignedValue5;
  }
  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    floatValue3 = (float)*(int32_t *)(parameter1 + 0x20);
    floatValue2 = (float)*(int32_t *)(parameter1 + 0x24) * 0.5;
    if (floatValue3 <= floatValue2) {
      floatValue3 = floatValue3 / floatValue2;
    }
    else {
      floatValue3 = 1.0 - (floatValue3 - floatValue2) / ((float)*(int32_t *)(parameter1 + 0x24) * 0.9 - floatValue2);
    }
    Particle2D_SetLevel(*(int32_t *)(parameter1 + 0x44),floatValue3 * 0.3);
  }
  *(int32_t *)(parameter1 + 0x20) = *(int32_t *)(parameter1 + 0x20) + -1;
  return;
}
