/*
 * Project I.G.I. (2000) - decompiled function 0045E3E0
 *
 * Name      : Human_CollFilterHandler
 * Module    : human
 * Signature : void Human_CollFilterHandler(int32_t parameter1,uint8_t *parameter2)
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

void Human_CollFilterHandler(int32_t parameter1,uint8_t *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  long double floatValue5;

  if (((parameter1 != *(int32_t *)(parameter2 + 4)) && (parameter1 != *(int32_t *)(parameter2 + 8))) &&
     (parameter1 != *(int32_t *)(parameter2 + 0xc))) {
    characterValue1 = Human_IsActivePlayer(parameter1);
    if (characterValue1 == '\0') {
      if (*(int32_t *)(parameter2 + 0xc) != 0) {
        integerValue3 = Human_GetTeam(*(int32_t *)(parameter2 + 0xc));
        integerValue4 = Human_GetTeam(parameter1);
        if (integerValue3 == integerValue4) goto label_0045e448;
      }
      *parameter2 = 1;
      return;
    }
    unsignedValue2 = Game_GetRandom();
    floatValue5 = (long double)Random_Float(unsignedValue2);
    if (floatValue5 <= (long double)*(float *)(parameter2 + 0x10)) {
      *parameter2 = 1;
      return;
    }
  }
label_0045e448:
  *parameter2 = 0;
  return;
}
