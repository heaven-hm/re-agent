/*
 * Project I.G.I. (2000) - decompiled function 004B0A80
 *
 * Name      : Regex_Substitute
 * Module    : script
 * Signature : void Regex_Substitute(char *parameter1,int32_t parameter2,char *parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Regex_Substitute(char *parameter1,int32_t parameter2,char *parameter3,uint32_t parameter4)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  char *codePointer4;

  integerValue2 = 0;
  if (parameter2 + -1 < 1) {
    *parameter1 = '\0';
    return;
  }
  do {
    characterValue1 = *parameter3;
    if (characterValue1 == '\0') break;
    if (characterValue1 == '/') {
      characterValue1 = parameter3[1];
      parameter3 = parameter3 + 1;
      if ((characterValue1 < '0') || ('9' < characterValue1)) goto label_004b0ad9;
      Regex_GetGroup(parameter1 + integerValue2,parameter2 - integerValue2,parameter4,characterValue1 + -0x30);
      unsignedValue3 = 0xffffffff;
      codePointer4 = parameter1;
      do {
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        characterValue1 = *codePointer4;
        codePointer4 = codePointer4 + 1;
      } while (characterValue1 != '\0');
      integerValue2 = ~unsignedValue3 - 1;
    }
    else {
label_004b0ad9:
      parameter1[integerValue2] = characterValue1;
      integerValue2 = integerValue2 + 1;
    }
    parameter3 = parameter3 + 1;
  } while (integerValue2 < parameter2 + -1);
  parameter1[integerValue2] = '\0';
  return;
}
