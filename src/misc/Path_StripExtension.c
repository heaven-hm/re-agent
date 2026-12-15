/*
 * Project I.G.I. (2000) - decompiled function 004B1F30
 *
 * Name      : Path_StripExtension
 * Module    : misc
 * Signature : int32_t Path_StripExtension(int32_t parameter1,uint32_t parameter2,char *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Path_StripExtension(int32_t parameter1,uint32_t parameter2,char *parameter3)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint8_t *unsignedPointer4;
  char *codePointer5;

  unsignedValue2 = 0xffffffff;
  codePointer5 = parameter3;
  do {
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer5 + 1;
  } while (characterValue1 != '\0');
  integerValue3 = ~unsignedValue2 - 1;
  if (integerValue3 < 0) {
    return parameter1;
  }
  codePointer5 = parameter3 + integerValue3;
  while (characterValue1 = *codePointer5, characterValue1 != '.') {
    if (((characterValue1 == '/') || (characterValue1 == '\\')) || (characterValue1 == ':')) goto label_004b1f7c;
    codePointer5[parameter1 - (int32_t)parameter3] = characterValue1;
    integerValue3 = integerValue3 + -1;
    codePointer5 = codePointer5 + -1;
    if (integerValue3 < 0) {
      return parameter1;
    }
  }
  *(uint8_t *)(integerValue3 + parameter1) = 0;
  integerValue3 = integerValue3 + -1;
label_004b1f7c:
  if (-1 < integerValue3) {
    unsignedPointer4 = (uint8_t *)(integerValue3 + parameter1);
    integerValue3 = integerValue3 + 1;
    do {
      *unsignedPointer4 = unsignedPointer4[(int32_t)parameter3 - parameter1];
      unsignedPointer4 = unsignedPointer4 + -1;
      integerValue3 = integerValue3 + -1;
    } while (integerValue3 != 0);
  }
  return parameter1;
}
