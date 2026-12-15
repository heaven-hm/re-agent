/*
 * Project I.G.I. (2000) - decompiled function 004EF8C0
 *
 * Name      : ParamGraphEnvelope_Format
 * Module    : script
 * Signature : void ParamGraphEnvelope_Format(float *parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamGraphEnvelope_Format(float *parameter1,int32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  char *codePointer6;
  char *codePointer7;
  char *codePointer8;
  char *localValue_20;
  float *localValue_1c;
  char localValue_18 [20];

  localValue_20 = *(char **)(parameter2 + 4);
  if (*localValue_20 != '\0') {
    do {
      codePointer6 = localValue_20 + 1;
      localValue_20 = localValue_20 + 1;
    } while (*codePointer6 != '\0');
  }
  integerValue5 = 0;
  localValue_1c = parameter1;
  do {
    Game_DataSymbolLoad(localValue_18,&globalData_00547a60,(double)*localValue_1c);
    unsignedValue2 = 0xffffffff;
    codePointer6 = localValue_18;
    do {
      codePointer8 = codePointer6;
      if (unsignedValue2 == 0) break;
      unsignedValue2 = unsignedValue2 - 1;
      codePointer8 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer8;
    } while (characterValue1 != '\0');
    unsignedValue2 = ~unsignedValue2;
    integerValue3 = -1;
    codePointer6 = localValue_20;
    do {
      codePointer7 = codePointer6;
      if (integerValue3 == 0) break;
      integerValue3 = integerValue3 + -1;
      codePointer7 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer7;
    } while (characterValue1 != '\0');
    codePointer6 = codePointer8 + -unsignedValue2;
    codePointer8 = codePointer7 + -1;
    for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
      codePointer6 = codePointer6 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
      *codePointer8 = *codePointer6;
      codePointer6 = codePointer6 + 1;
      codePointer8 = codePointer8 + 1;
    }
    if (integerValue5 != 10) {
      unsignedValue2 = 0xffffffff;
      codePointer6 = &globalData_00547a44;
      do {
        codePointer8 = codePointer6;
        if (unsignedValue2 == 0) break;
        unsignedValue2 = unsignedValue2 - 1;
        codePointer8 = codePointer6 + 1;
        characterValue1 = *codePointer6;
        codePointer6 = codePointer8;
      } while (characterValue1 != '\0');
      unsignedValue2 = ~unsignedValue2;
      integerValue3 = -1;
      codePointer6 = localValue_20;
      do {
        codePointer7 = codePointer6;
        if (integerValue3 == 0) break;
        integerValue3 = integerValue3 + -1;
        codePointer7 = codePointer6 + 1;
        characterValue1 = *codePointer6;
        codePointer6 = codePointer7;
      } while (characterValue1 != '\0');
      codePointer6 = codePointer8 + -unsignedValue2;
      codePointer8 = codePointer7 + -1;
      for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
        codePointer6 = codePointer6 + 4;
        codePointer8 = codePointer8 + 4;
      }
      for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
        *codePointer8 = *codePointer6;
        codePointer6 = codePointer6 + 1;
        codePointer8 = codePointer8 + 1;
      }
    }
    integerValue5 = integerValue5 + 1;
    localValue_1c = localValue_1c + 1;
    if (10 < integerValue5) {
      return;
    }
  } while( true );
}
