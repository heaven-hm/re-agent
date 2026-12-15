/*
 * Project I.G.I. (2000) - decompiled function 0048BFD0
 *
 * Name      : AICombat_Decide
 * Module    : ai
 * Signature : char AICombat_Decide(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.444, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AICombat_Decide(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  char characterValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  long double floatValue7;

  integerValue3 = parameter2;
  pointerValue2 = parameter1;
  integerValue1 = parameter1[0xf79];
  integerValue6 = *(int32_t *)(parameter2 + 0x18);
  *(uint32_t *)(parameter2 + 0x18) = 0;
  Combat_SetAimMode(parameter1[0xeaa],parameter1,0xffffffff);
  if (pointerValue2[0xf7a] == -1) {
    unsignedValue5 = Graph_GetNode(pointerValue2[0xedb],pointerValue2[0xf8b],0x33333333,0x3fd33333,0);
    unsignedValue5 = DynCubeObj_GetPosition(pointerValue2[5],unsignedValue5);
    characterValue4 = Graph_IsInNode(unsignedValue5);
    if (characterValue4 == '\0') {
      return '\x04';
    }
  }
  if (*(char *)(integerValue1 + 0x29) == '\0') {
    integerValue6 = integerValue6 + 1;
    *(int32_t *)(integerValue3 + 0x18) = integerValue6;
    if (0xf < integerValue6 % 0x1e) {
      parameter1 = (int32_t *)0x0;
      FX_FindfreepositionStac(&parameter1,pointerValue2,0,5);
      if ((parameter1 != (int32_t *)0x0) && (*parameter1 != pointerValue2[0xf8b])) {
        *(uint8_t *)(pointerValue2 + 0xf7c) = 0;
        pointerValue2[0xf7a] = *parameter1;
        *(uint32_t *)(integerValue3 + 0x18) = 0;
        return '\x05';
      }
    }
    return (pointerValue2[0xf54] < *(int32_t *)(integerValue3 + 0x18)) + '\x06';
  }
  if (*(double *)(integerValue3 + 8) < *(double *)(pointerValue2 + 0xf6c)) {
    return '\x03';
  }
  integerValue6 = HumanAI_GetGunAmmo(pointerValue2);
  if (integerValue6 == 0) {
    if ((((float)pointerValue2[0xf64] < (float)*(double *)(integerValue3 + 8)) &&
        ((float)*(double *)(integerValue3 + 8) < (float)pointerValue2[0xf65])) &&
       (*(char *)((int32_t)pointerValue2 + 0x3dfd) != '\0')) {
      unsignedValue5 = Game_GetRandom();
      floatValue7 = (long double)Random_Float(unsignedValue5);
      if (floatValue7 <= (long double)(float)pointerValue2[0xf62]) {
        return '\x01';
      }
    }
    Combat_SetAimMode(pointerValue2[0xeaa],pointerValue2,1);
    return '\0';
  }
  if (*(double *)(pointerValue2 + 0xf70) < *(double *)(integerValue3 + 8)) {
    parameter1 = (int32_t *)0x0;
    FX_FindfreepositionStac(&parameter1,pointerValue2,1,5);
    if ((parameter1 != (int32_t *)0x0) && (*parameter1 != pointerValue2[0xf8b])) {
      pointerValue2[0xf7a] = *parameter1;
      return '\x05';
    }
  }
  if (((float)pointerValue2[0xf64] < (float)*(double *)(integerValue3 + 8)) &&
     (((float)*(double *)(integerValue3 + 8) < (float)pointerValue2[0xf65] &&
      (*(char *)((int32_t)pointerValue2 + 0x3dfd) != '\0')))) {
    unsignedValue5 = Game_GetRandom();
    floatValue7 = (long double)Random_Float(unsignedValue5);
    if (floatValue7 <= (long double)(float)pointerValue2[0xf63]) {
      return '\x01';
    }
  }
  integerValue6 = AITarget_CountState(pointerValue2[0xeaa],0);
  if (integerValue6 < 3) {
    Combat_SetAimMode(pointerValue2[0xeaa],pointerValue2,0);
    return '\x02';
  }
  Combat_SetAimMode(pointerValue2[0xeaa],pointerValue2,2);
  return '\x06';
}
