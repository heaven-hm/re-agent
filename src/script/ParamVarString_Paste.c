/*
 * Project I.G.I. (2000) - decompiled function 004F02B0
 *
 * Name      : ParamVarString_Paste
 * Module    : script
 * Signature : void ParamVarString_Paste(int32_t *parameter1,uint32_t *parameter2)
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

void ParamVarString_Paste(int32_t *parameter1,uint32_t *parameter2)
{
  char characterValue1;
  char *codePointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char *codePointer7;

  if (*parameter1 != 0) {
    Mem_Free(*parameter1);
    *parameter1 = 0;
  }
  integerValue3 = -1;
  codePointer2 = (char *)*parameter2;
  do {
    if (integerValue3 == 0) break;
    integerValue3 = integerValue3 + -1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer2 + 1;
  } while (characterValue1 != '\0');
  if (integerValue3 != -2) {
    unsignedValue4 = 0xffffffff;
    codePointer2 = (char *)*parameter2;
    do {
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      characterValue1 = *codePointer2;
      codePointer2 = codePointer2 + 1;
    } while (characterValue1 != '\0');
    codePointer2 = (char *)Mem_Alloc(~unsignedValue4,4);
    unsignedValue4 = 0xffffffff;
    *parameter1 = (int32_t)codePointer2;
    codePointer6 = (char *)*parameter2;
    do {
      codePointer7 = codePointer6;
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      codePointer7 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer7;
    } while (characterValue1 != '\0');
    unsignedValue4 = ~unsignedValue4;
    codePointer6 = codePointer7 + -unsignedValue4;
    for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *(uint32_t *)codePointer2 = *(uint32_t *)codePointer6;
      codePointer6 = codePointer6 + 4;
      codePointer2 = codePointer2 + 4;
    }
    for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *codePointer2 = *codePointer6;
      codePointer6 = codePointer6 + 1;
      codePointer2 = codePointer2 + 1;
    }
  }
  return;
}
