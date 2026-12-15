/*
 * Project I.G.I. (2000) - decompiled function 004BCC00
 *
 * Name      : Qvm_PopString
 * Module    : qtask
 * Signature : uint32_t Qvm_PopString(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,int32_t *parameter4)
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

uint32_t Qvm_PopString(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,int32_t *parameter4)
{
  char characterValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  char *codePointer5;

  unsignedPointer2 = parameter2;
  if (*(int32_t **)(*(int32_t *)(parameter1 + 0x28) + *(int32_t *)(parameter1 + 0x1c) * 4) != parameter4) {
    integerValue3 = Qvm_PopSymbol(parameter1,&parameter4);
    if (integerValue3 != 0) {
      if ((*parameter4 == 0) || (*parameter4 == 2)) {
        if (parameter4[1] == 3) {
          codePointer5 = (char *)parameter4[6];
          *parameter2 = codePointer5;
          unsignedValue4 = 0xffffffff;
          do {
            if (unsignedValue4 == 0) break;
            unsignedValue4 = unsignedValue4 - 1;
            characterValue1 = *codePointer5;
            codePointer5 = codePointer5 + 1;
          } while (characterValue1 != '\0');
          *parameter3 = ~unsignedValue4;
        }
        return 1;
      }
    }
    *parameter2 = 0;
    *parameter3 = 0;
    return 0;
  }
  Qvm_Pop(parameter1,parameter2,&parameter1,0);
  unsignedValue4 = 0xffffffff;
  codePointer5 = (char *)*unsignedPointer2;
  do {
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer5 + 1;
  } while (characterValue1 != '\0');
  *parameter3 = ~unsignedValue4;
  return 1;
}
