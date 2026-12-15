/*
 * Project I.G.I. (2000) - decompiled function 004BCE40
 *
 * Name      : Qvm_PushString
 * Module    : qtask
 * Signature : void Qvm_PushString(int32_t parameter1,char *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_PushString(int32_t parameter1,char *parameter2,uint32_t parameter3)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char *codePointer7;

  unsignedValue3 = 0xffffffff;
  codePointer6 = parameter2;
  do {
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer6 + 1;
  } while (characterValue1 != '\0');
  integerValue2 = *(int32_t *)(parameter1 + 0x1c) + -1;
  *(int32_t *)(parameter1 + 0x1c) = integerValue2;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x28) + integerValue2 * 4) = parameter3;
  unsignedValue5 = ~unsignedValue3 + 3 >> 2;
  integerValue2 = *(int32_t *)(parameter1 + 0x18) - unsignedValue5;
  *(int32_t *)(parameter1 + 0x18) = integerValue2;
  unsignedValue3 = 0xffffffff;
  do {
    codePointer6 = parameter2;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer6 = parameter2 + 1;
    characterValue1 = *parameter2;
    parameter2 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer6 = codePointer6 + -unsignedValue3;
  codePointer7 = (char *)(*(int32_t *)(parameter1 + 0x24) + integerValue2 * 4);
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer7 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer7 = codePointer7 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer7 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer7 = codePointer7 + 1;
  }
  integerValue2 = *(int32_t *)(parameter1 + 0x18) + -1;
  *(int32_t *)(parameter1 + 0x18) = integerValue2;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x24) + integerValue2 * 4) = unsignedValue5;
  return;
}
