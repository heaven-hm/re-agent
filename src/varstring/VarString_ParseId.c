/*
 * Project I.G.I. (2000) - decompiled function 004F17D0
 *
 * Name      : VarString_ParseId
 * Module    : varstring
 * Signature : int32_t VarString_ParseId(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

int32_t VarString_ParseId(char *parameter1)
{
  bool byteValue1;
  char characterValue2;
  int32_t integerValue3;
  char *codePointer4;
  int32_t integerValue5;

  integerValue5 = 0;
  byteValue1 = false;
  characterValue2 = *parameter1;
  integerValue3 = 1;
  codePointer4 = parameter1;
  if (characterValue2 != '.') {
    do {
      if (characterValue2 == '\0') break;
      characterValue2 = codePointer4[1];
      codePointer4 = codePointer4 + 1;
    } while (characterValue2 != '.');
    if (codePointer4 < parameter1) {
      return -1;
    }
    byteValue1 = false;
  }
  while( true ) {
    characterValue2 = codePointer4[-1];
    codePointer4 = codePointer4 + -1;
    if ((characterValue2 < '0') || ('9' < characterValue2)) break;
    byteValue1 = true;
    integerValue5 = integerValue5 + (characterValue2 + -0x30) * integerValue3;
    integerValue3 = integerValue3 * 10;
    if (codePointer4 < parameter1) {
      return -1;
    }
  }
  if (byteValue1) {
    return integerValue5;
  }
  return -1;
}
