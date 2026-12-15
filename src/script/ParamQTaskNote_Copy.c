/*
 * Project I.G.I. (2000) - decompiled function 004EF7F0
 *
 * Name      : ParamQTaskNote_Copy
 * Module    : script
 * Signature : void ParamQTaskNote_Copy(uint32_t parameter1,uint32_t *parameter2)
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

void ParamQTaskNote_Copy(uint32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  char *codePointer2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;

  codePointer2 = (char *)TaskNote_GetText(parameter1);
  unsignedValue3 = 0xffffffff;
  do {
    codePointer5 = codePointer2;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer5 = codePointer2 + 1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer5;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer2 = codePointer5 + -unsignedValue3;
  codePointer5 = (char *)*parameter2;
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer5 = *(uint32_t *)codePointer2;
    codePointer2 = codePointer2 + 4;
    codePointer5 = codePointer5 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer5 = *codePointer2;
    codePointer2 = codePointer2 + 1;
    codePointer5 = codePointer5 + 1;
  }
  return;
}
