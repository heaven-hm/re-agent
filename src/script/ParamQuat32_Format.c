/*
 * Project I.G.I. (2000) - decompiled function 004EFD50
 *
 * Name      : ParamQuat32_Format
 * Module    : script
 * Signature : void ParamQuat32_Format(float *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamQuat32_Format(float *parameter1,int32_t parameter2)
{
  char *codePointer1;
  char characterValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  char *codePointer11;
  long double floatValue12;
  long double floatValue13;
  long double floatValue14;

  codePointer11 = *(char **)(parameter2 + 4);
  characterValue2 = *codePointer11;
  while (characterValue2 != '\0') {
    codePointer1 = codePointer11 + 1;
    codePointer11 = codePointer11 + 1;
    characterValue2 = *codePointer1;
  }
  floatValue12 = (long double)*parameter1 * (long double)*parameter1;
  floatValue3 = parameter1[3] * *parameter1 + parameter1[3] * *parameter1;
  floatValue4 = parameter1[1] * parameter1[1];
  floatValue4 = floatValue4 + floatValue4;
  floatValue5 = parameter1[2] * parameter1[1] + parameter1[2] * parameter1[1];
  floatValue6 = parameter1[2] * parameter1[2];
  floatValue6 = floatValue6 + floatValue6;
  floatValue7 = (1.0 - floatValue4) - floatValue6;
  floatValue8 = parameter1[1] * *parameter1 + parameter1[1] * *parameter1 +
          parameter1[3] * parameter1[2] + parameter1[3] * parameter1[2];
  floatValue12 = (long double)1.0 - (floatValue12 + floatValue12);
  floatValue9 = (parameter1[2] * *parameter1 + parameter1[2] * *parameter1) -
          (parameter1[3] * parameter1[1] + parameter1[3] * parameter1[1]);
  floatValue10 = SQRT(floatValue7 * floatValue7 + floatValue8 * floatValue8);
  if (floatValue10 <= 0.0001) {
    floatValue12 = (long double)fpatan(-(long double)(floatValue5 - floatValue3),(long double)(float)(floatValue12 - (long double)floatValue6));
    floatValue13 = (long double)fpatan(-(long double)floatValue9,(long double)floatValue10);
    floatValue14 = (long double)0.0;
  }
  else {
    floatValue12 = (long double)fpatan((long double)(floatValue5 + floatValue3),floatValue12 - (long double)floatValue4);
    floatValue13 = (long double)fpatan(-(long double)floatValue9,(long double)floatValue10);
    floatValue14 = (long double)fpatan((long double)floatValue8,(long double)floatValue7);
  }
  if (floatValue12 < (long double)0.0) {
    floatValue12 = floatValue12 + (long double)6.283185307179589;
  }
  if (floatValue13 < (long double)0.0) {
    floatValue13 = floatValue13 + (long double)6.283185307179589;
  }
  if (floatValue14 < (long double)0.0) {
    floatValue14 = floatValue14 + (long double)6.283185307179589;
  }
  Game_DataSymbolLoad(codePointer11,string_f_f_f_0054e00c,(double)floatValue12,(double)floatValue13,(double)floatValue14);
  return;
}
