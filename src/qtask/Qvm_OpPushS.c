/*
 * Project I.G.I. (2000) - decompiled function 004BE9D0
 *
 * Name      : Qvm_OpPushS
 * Module    : qtask
 * Signature : void Qvm_OpPushS(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpPushS(int32_t *parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  char *codePointer4;

  characterValue1 = *(char *)(*parameter1 + parameter1[5]);
  if (characterValue1 == '\a') {
    unsignedValue2 = 3;
  }
  else {
    if (characterValue1 != '\v') {
      Error_Show(string_Unhandled_opcode_00547c30);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    unsignedValue2 = 4;
  }
  Qvm_PushString(parameter1,(char *)(*parameter1 + parameter1[5]) + 1,unsignedValue2);
  unsignedValue3 = 0xffffffff;
  codePointer4 = (char *)(*parameter1 + 1 + parameter1[5]);
  do {
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    characterValue1 = *codePointer4;
    codePointer4 = codePointer4 + 1;
  } while (characterValue1 != '\0');
  parameter1[5] = ~unsignedValue3 + 1 + parameter1[5];
  return;
}
