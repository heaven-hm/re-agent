/*
 * Project I.G.I. (2000) - decompiled function 004BB110
 *
 * Name      : Asm_Unescape
 * Module    : asm
 * Signature : void Asm_Unescape(uint8_t *parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

void Asm_Unescape(uint8_t *parameter1,char *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  char *codePointer3;

  integerValue2 = 0;
  if (parameter2[1] == '\"') {
    *parameter1 = 0;
    return;
  }
  do {
    codePointer3 = parameter2 + 1;
    if (*codePointer3 == '\\') {
      characterValue1 = parameter2[2];
      codePointer3 = parameter2 + 2;
      if (characterValue1 == 'n') {
        parameter1[integerValue2] = 10;
      }
      else if (characterValue1 == 'r') {
        parameter1[integerValue2] = 0xd;
      }
      else if (characterValue1 == 't') {
        parameter1[integerValue2] = 9;
      }
      else {
        parameter1[integerValue2] = characterValue1;
      }
    }
    else {
      parameter1[integerValue2] = *codePointer3;
    }
    integerValue2 = integerValue2 + 1;
    parameter2 = codePointer3;
  } while (codePointer3[1] != '\"');
  parameter1[integerValue2] = 0;
  return;
}
