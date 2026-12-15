/*
 * Project I.G.I. (2000) - decompiled function 00450F10
 *
 * Name      : HumanAI_StartActions
 * Module    : human
 * Signature : void HumanAI_StartActions(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_StartActions(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  bool byteValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  long double floatValue7;
  uint32_t localValue_8;

  integerValue5 = parameter1;
  byteValue2 = false;
  HumanAI_PopActions(parameter1);
  unsignedPointer3 = *(uint32_t **)(parameter2 + 8);
  for (unsignedPointer4 = (uint32_t *)(*(uint32_t **)(parameter2 + 8))[1]; unsignedPointer4 != (uint32_t *)0x0;
      unsignedPointer4 = (uint32_t *)unsignedPointer4[1]) {
    if (!byteValue2) {
      parameter1 = unsignedPointer3[4];
      byteValue2 = true;
    }
    unsignedPointer3[4] = parameter1;
    integerValue1 = *(int32_t *)(unsignedPointer3[1] + 4);
    unsignedPointer3[1] = 0;
    *unsignedPointer3 = 0;
    if (integerValue1 == 0) {
      List_AddHead(integerValue5 + 0x8fc,unsignedPointer3);
      unsignedValue6 = Game_GetRandom();
      floatValue7 = (long double)Random_Float(unsignedValue6);
      localValue_8 = (uint32_t)(int64_t)ROUND((floatValue7 + (long double)1.0) * (long double)0.2 * (long double)30.0);
      unsignedPointer3[3] = localValue_8;
    }
    else {
      List_AddHead(integerValue5 + 0x8fc,unsignedPointer3);
      unsignedValue6 = Game_GetRandom();
      floatValue7 = (long double)Random_Float(unsignedValue6);
      localValue_8 = (uint32_t)(int64_t)ROUND((floatValue7 + (long double)1.0) * (long double)0.2 * (long double)30.0);
      unsignedPointer3[3] = localValue_8;
    }
    (*(CodePointer *)unsignedPointer3[5])(integerValue5,unsignedPointer3);
    unsignedPointer3 = unsignedPointer4;
  }
  return;
}
