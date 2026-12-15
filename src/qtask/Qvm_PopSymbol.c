/*
 * Project I.G.I. (2000) - decompiled function 004BCD90
 *
 * Name      : Qvm_PopSymbol
 * Module    : qtask
 * Signature : uint32_t Qvm_PopSymbol(char *parameter1,uint32_t parameter2)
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

uint32_t Qvm_PopSymbol(char *parameter1,uint32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char *codePointer7;
  uint8_t localValue_4 [4];

  codePointer7 = parameter1;
  integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0x28) + *(int32_t *)(parameter1 + 0x1c) * 4);
  if (integerValue3 == 6) {
    unsignedValue2 = Qvm_Pop(parameter1,parameter2,0,0);
    return unsignedValue2;
  }
  if (integerValue3 == 4) {
    Qvm_PopString(parameter1,&parameter1,localValue_4,4);
    integerValue3 = Script_FindSymbol(parameter1,parameter2);
    if (integerValue3 != 0) {
      return 1;
    }
    unsignedValue2 = *(uint32_t *)(codePointer7 + 0x14);
    codePointer7[0x20] = '\a';
    codePointer7[0x21] = '\0';
    codePointer7[0x22] = '\0';
    codePointer7[0x23] = '\0';
    *(uint32_t *)(codePointer7 + 0x10) = unsignedValue2;
    Qvm_PushString(codePointer7,parameter1,4);
    unsignedValue4 = 0xffffffff;
    do {
      codePointer6 = parameter1;
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      codePointer6 = parameter1 + 1;
      characterValue1 = *parameter1;
      parameter1 = codePointer6;
    } while (characterValue1 != '\0');
    unsignedValue4 = ~unsignedValue4;
    codePointer6 = codePointer6 + -unsignedValue4;
    codePointer7 = codePointer7 + 0x68;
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
  }
  return 0;
}
