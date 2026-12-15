/*
 * Project I.G.I. (2000) - decompiled function 004C0680
 *
 * Name      : QvmLex_AddRule
 * Module    : qtask
 * Signature : void QvmLex_AddRule(uint32_t parameter1,char *parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmLex_AddRule(uint32_t parameter1,char *parameter2,uint32_t parameter3,uint32_t parameter4)
{
  char characterValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char *codePointer7;

  unsignedPointer2 = (uint32_t *)Mem_Alloc(0x4910,4);
  unsignedValue4 = 0xffffffff;
  unsignedPointer2[1] = 0;
  *unsignedPointer2 = 0;
  codePointer6 = parameter2;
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
  codePointer7 = (char *)(unsignedPointer2 + 2);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer7 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer7 = codePointer7 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer7 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer7 = codePointer7 + 1;
  }
  unsignedPointer2[0x1242] = parameter4;
  unsignedPointer2[0x1243] = parameter3;
  integerValue3 = Regex_Compile(unsignedPointer2 + 0x42,unsignedPointer2 + 0xa42,parameter2);
  if (integerValue3 == 0) {
    Mem_Free(unsignedPointer2);
    return;
  }
  List_AddTail(parameter1);
  return;
}
