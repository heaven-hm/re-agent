/*
 * Project I.G.I. (2000) - decompiled function 004BAE00
 *
 * Name      : Asm_DefineLabel
 * Module    : asm
 * Signature : uint32_t * Asm_DefineLabel(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

uint32_t * Asm_DefineLabel(int32_t parameter1,char *parameter2)
{
  char characterValue1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;
  uint32_t localValue_84;
  char localValue_80 [128];

  unsignedValue3 = 0xffffffff;
  do {
    codePointer5 = parameter2;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer5 = parameter2 + 1;
    characterValue1 = *parameter2;
    parameter2 = codePointer5;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  localValue_84 = (uint32_t *)0x0;
  codePointer5 = codePointer5 + -unsignedValue3;
  codePointer6 = localValue_80;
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
  unsignedValue3 = 0xffffffff;
  codePointer5 = localValue_80;
  do {
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer5 + 1;
  } while (characterValue1 != '\0');
  if (localValue_80[~unsignedValue3 - 2] == ':') {
    localValue_80[~unsignedValue3 - 2] = '\0';
  }
  SymbolTable_Lookup(*(uint32_t *)(parameter1 + 0x1c),&localValue_84,localValue_80);
  if (localValue_84 == (uint32_t *)0x0) {
    unsignedPointer2 = (uint32_t *)Mem_Alloc(0x9c,4);
    Symbol_CheckRegister(*(uint32_t *)(parameter1 + 0x1c),localValue_80,unsignedPointer2);
    unsignedPointer2[1] = 0;
    *unsignedPointer2 = 0;
    List_AddTail(parameter1 + 0x20,unsignedPointer2);
    unsignedValue3 = 0xffffffff;
    unsignedPointer2[5] = 0;
    codePointer5 = localValue_80;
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
    codePointer6 = (char *)(unsignedPointer2 + 7);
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
    unsignedPointer2[3] = 0;
    unsignedPointer2[4] = unsignedPointer2 + 2;
    unsignedPointer2[2] = unsignedPointer2 + 3;
  }
  else {
    unsignedPointer2 = localValue_84;
    if (localValue_84[5] != 0) {
      *(uint32_t *)(parameter1 + 4) = 1;
      Asm_Error(parameter1,string_Duplicate_label_s_00547744,localValue_80);
      return (uint32_t *)0x0;
    }
  }
  return unsignedPointer2;
}
