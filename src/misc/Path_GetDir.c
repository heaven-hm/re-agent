/*
 * Project I.G.I. (2000) - decompiled function 004B1EE0
 *
 * Name      : Path_GetDir
 * Module    : misc
 * Signature : void Path_GetDir(uint8_t *parameter1,int32_t parameter2,char *parameter3)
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

void Path_GetDir(uint8_t *parameter1,int32_t parameter2,char *parameter3)
{
  char characterValue1;
  char *codePointer2;
  int32_t integerValue3;
  int32_t integerValue4;

  codePointer2 = (char *)0x0;
  integerValue4 = 0;
  if (0 < parameter2) {
    integerValue3 = (int32_t)parameter1 - (int32_t)parameter3;
    do {
      characterValue1 = *parameter3;
      if (characterValue1 == '\0') break;
      if ((characterValue1 == '\\') || (characterValue1 == '/')) {
        codePointer2 = parameter3 + integerValue3;
      }
      parameter3[integerValue3] = characterValue1;
      integerValue4 = integerValue4 + 1;
      parameter3 = parameter3 + 1;
    } while (integerValue4 < parameter2);
    if (codePointer2 != (char *)0x0) {
      *codePointer2 = '\0';
      return;
    }
  }
  *parameter1 = 0;
  return;
}
