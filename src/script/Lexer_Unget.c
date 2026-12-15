/*
 * Project I.G.I. (2000) - decompiled function 004BFBE0
 *
 * Name      : Lexer_Unget
 * Module    : script
 * Signature : void Lexer_Unget(uint32_t parameter1,int32_t parameter2)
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

void Lexer_Unget(uint32_t parameter1,int32_t parameter2)
{
  char characterValue1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;

  unsignedValue3 = 0xffffffff;
  codePointer5 = *(char **)(parameter2 + 0x14);
  do {
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer5 + 1;
  } while (characterValue1 != '\0');
  unsignedPointer2 = (uint32_t *)Mem_Alloc(~unsignedValue3 + 0x28,4);
  unsignedPointer2[1] = 0;
  *unsignedPointer2 = 0;
  unsignedPointer2[4] = unsignedPointer2 + 10;
  unsignedPointer2[2] = *(uint32_t *)(parameter2 + 0xc);
  unsignedPointer2[3] = *(uint32_t *)(parameter2 + 0x10);
  unsignedPointer2[8] = *(uint32_t *)(parameter2 + 0x20);
  unsignedPointer2[6] = *(uint32_t *)(parameter2 + 0x18);
  unsignedPointer2[7] = *(uint32_t *)(parameter2 + 0x1c);
  unsignedValue3 = 0xffffffff;
  codePointer5 = *(char **)(parameter2 + 0x14);
  do {
    codePointer6 = codePointer5;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer6 = codePointer5 + 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer5 = codePointer6 + -unsignedValue3;
  codePointer6 = (char *)(unsignedPointer2 + 10);
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer6 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    codePointer6 = codePointer6 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer6 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    codePointer6 = codePointer6 + 1;
  }
  List_AddTail(parameter1,unsignedPointer2);
  return;
}
