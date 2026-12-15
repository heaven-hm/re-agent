/*
 * Project I.G.I. (2000) - decompiled function 004F0270
 *
 * Name      : ParamVarString_Copy
 * Module    : script
 * Signature : void ParamVarString_Copy(uint32_t *parameter1,uint32_t *parameter2)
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

void ParamVarString_Copy(uint32_t *parameter1,uint32_t *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  char *codePointer4;
  char *codePointer5;

  if ((char *)*parameter1 == (char *)0x0) {
    *(uint8_t *)*parameter2 = 0;
    return;
  }
  unsignedValue2 = 0xffffffff;
  codePointer4 = (char *)*parameter1;
  do {
    codePointer5 = codePointer4;
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    codePointer5 = codePointer4 + 1;
    characterValue1 = *codePointer4;
    codePointer4 = codePointer5;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  codePointer4 = codePointer5 + -unsignedValue2;
  codePointer5 = (char *)*parameter2;
  for (unsignedValue3 = unsignedValue2 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *(uint32_t *)codePointer5 = *(uint32_t *)codePointer4;
    codePointer4 = codePointer4 + 4;
    codePointer5 = codePointer5 + 4;
  }
  for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *codePointer5 = *codePointer4;
    codePointer4 = codePointer4 + 1;
    codePointer5 = codePointer5 + 1;
  }
  return;
}
