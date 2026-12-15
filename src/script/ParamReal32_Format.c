/*
 * Project I.G.I. (2000) - decompiled function 004EFA20
 *
 * Name      : ParamReal32_Format
 * Module    : script
 * Signature : void ParamReal32_Format(float *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamReal32_Format(float *parameter1,int32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;
  char *codePointer7;
  char acStack_40 [64];

  codePointer5 = *(char **)(parameter2 + 4);
  characterValue1 = *codePointer5;
  while (characterValue1 != '\0') {
    codePointer7 = codePointer5 + 1;
    codePointer5 = codePointer5 + 1;
    characterValue1 = *codePointer7;
  }
  Game_DataSymbolLoad(codePointer5,&globalData_00547a60,(double)*parameter1);
  unsignedValue2 = 0xffffffff;
  codePointer7 = acStack_40;
  do {
    codePointer6 = codePointer7;
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    codePointer6 = codePointer7 + 1;
    characterValue1 = *codePointer7;
    codePointer7 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  integerValue3 = -1;
  do {
    codePointer7 = codePointer5;
    if (integerValue3 == 0) break;
    integerValue3 = integerValue3 + -1;
    codePointer7 = codePointer5 + 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer7;
  } while (characterValue1 != '\0');
  codePointer5 = codePointer6 + -unsignedValue2;
  codePointer7 = codePointer7 + -1;
  for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer7 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    codePointer7 = codePointer7 + 4;
  }
  for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *codePointer7 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    codePointer7 = codePointer7 + 1;
  }
  return;
}
