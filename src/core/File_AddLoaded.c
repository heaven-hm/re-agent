/*
 * Project I.G.I. (2000) - decompiled function 004B19C0
 *
 * Name      : File_AddLoaded
 * Module    : core
 * Signature : uint32_t * File_AddLoaded(char *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t * File_AddLoaded(char *parameter1)
{
  char characterValue1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  uint32_t *unsignedPointer7;
  char *codePointer8;

  unsignedValue3 = 0xffffffff;
  codePointer6 = parameter1;
  do {
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer6 + 1;
  } while (characterValue1 != '\0');
  unsignedPointer2 = (uint32_t *)Mem_Alloc(~unsignedValue3 + 0x1c,4);
  unsignedPointer7 = unsignedPointer2;
  for (integerValue4 = 7; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer7 = 0;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedPointer2[1] = 0;
  *unsignedPointer2 = 0;
  List_AddTail(&globalData_00943970,unsignedPointer2);
  unsignedValue3 = 0xffffffff;
  unsignedPointer2[2] = unsignedPointer2 + 7;
  do {
    codePointer6 = parameter1;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer6 = parameter1 + 1;
    characterValue1 = *parameter1;
    parameter1 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer6 = codePointer6 + -unsignedValue3;
  codePointer8 = (char *)(unsignedPointer2 + 7);
  for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer8 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer8 = codePointer8 + 1;
  }
  return unsignedPointer2;
}
