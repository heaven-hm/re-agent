/*
 * Project I.G.I. (2000) - decompiled function 00480420
 *
 * Name      : ExplosionSmoke_Run
 * Module    : fx
 * Signature : uint32_t ExplosionSmoke_Run(int32_t text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplosionSmoke_Run(int32_t text)
{
  int32_t intValue1;
  float floatValue2;
  float floatValue3;
  uint32_t random;
  uint32_t uintValue5;
  long double floatValue6;
  uint32_t stackUint_10;
  uint64_t stackUint_8;

  if (*(int32_t *)(text + 0x20) < 1) {
    Task_Delete(text);
    return 0;
  }
  if (*(int32_t *)(text + 0x20) == *(int32_t *)(text + 0x24)) {
    stackUint_8 = (int64_t)ROUND((float)*(int32_t *)(text + 0x24) * 0.1);
    uintValue5 = (int32_t)stackUint_8;
    intValue1 = *(int32_t *)(text + 0x24);
    random = Game_GetRandom();
    floatValue6 = (long double)Random_Float(random);
    stackUint_8 = ((uint64_t)(((uint64_t)(*(uint32_t *)(text + 0x40)) << 32) | ((uint64_t)(*(uint32_t *)(text + 0x40)) & 0xFFFFFFFFULL)));
    stackUint_10 = (uint32_t)(int64_t)ROUND((floatValue6 * (long double)0.2 + (long double)0.8) * (long double)intValue1);
    random = Game_GetRandom();
    floatValue6 = (long double)Random_Float(random);
    ExplosionSmoke_Emit(text,0x1000008,&stackUint_8,1.0 / (float)intValue1,uintValue5,stackUint_10,
                        (float)((floatValue6 + (long double)1.0) * (long double)0.1));
  }
  floatValue2 = (float)*(int32_t *)(text + 0x24);
  stackUint_8 = (int64_t)ROUND(floatValue2 * 0.9);
  if (*(int32_t *)(text + 0x20) == (int32_t)stackUint_8) {
    stackUint_8 = ((uint64_t)(((uint64_t)(*(uint32_t *)(text + 0x40)) << 32) | ((uint64_t)(*(uint32_t *)(text + 0x40)) & 0xFFFFFFFFULL)));
    uintValue5 = ExplosionSmoke_Emit(text,0x1000010,&stackUint_8,1.0 / floatValue2,*(int32_t *)(text + 0x24),0,
                                0x3a83126f);
    *(uint32_t *)(text + 0x44) = uintValue5;
  }
  if (*(int32_t *)(text + 0x44) != 0) {
    floatValue3 = (float)*(int32_t *)(text + 0x20);
    floatValue2 = (float)*(int32_t *)(text + 0x24) * 0.5;
    if (floatValue3 <= floatValue2) {
      floatValue3 = floatValue3 / floatValue2;
    }
    else {
      floatValue3 = 1.0 - (floatValue3 - floatValue2) / ((float)*(int32_t *)(text + 0x24) * 0.9 - floatValue2);
    }
    Particle2D_SetLevel(*(int32_t *)(text + 0x44),floatValue3 * 0.3);
  }
  *(int32_t *)(text + 0x20) = *(int32_t *)(text + 0x20) + -1;
  return 0;
}
