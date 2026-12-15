/*
 * Project I.G.I. (2000) - decompiled function 004F3570
 *
 * Name      : AnimData_Parse
 * Module    : anim
 * Signature : void AnimData_Parse(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimData_Parse(int32_t parameter1,int32_t *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  float *floatPointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  long double floatValue6;
  int32_t stackIntegerValue_8;

  integerValue5 = *parameter2 + 1;
  integerValue2 = Script_GetArgInt(parameter2[1],*parameter2);
  integerValue4 = 0;
  *(int32_t *)(parameter1 + 0x20150) = integerValue2;
  if (0 < integerValue2) {
    floatPointer3 = (float *)(parameter1 + 0xf8);
    do {
      characterValue1 = Script_GetArgInt(parameter2[1],integerValue5);
      *(char *)(floatPointer3 + -1) = characterValue1;
      if (characterValue1 == ' ') {
        floatValue6 = (long double)Script_GetArgReal(parameter2[1],integerValue5 + 1);
        stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue6);
        floatValue6 = (long double)stackIntegerValue_8;
      }
      else {
        floatValue6 = (long double)Script_GetArgReal(parameter2[1],integerValue5 + 1);
      }
      integerValue5 = integerValue5 + 2;
      integerValue4 = integerValue4 + 1;
      *floatPointer3 = (float)floatValue6;
      floatPointer3 = floatPointer3 + 2;
    } while (integerValue4 < *(int32_t *)(parameter1 + 0x20150));
  }
  *parameter2 = integerValue5;
  return;
}
