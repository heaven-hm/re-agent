/*
 * Project I.G.I. (2000) - decompiled function 004B7050
 *
 * Name      : Sprite_StringWidth
 * Module    : render
 * Signature : int32_t Sprite_StringWidth(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Sprite_StringWidth(int32_t parameter1,char *parameter2)
{
  char characterValue1;
  char *codePointer2;
  uint8_t byteValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;

  codePointer2 = parameter2;
  unsignedValue6 = 0xffffffff;
  do {
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    characterValue1 = *parameter2;
    parameter2 = parameter2 + 1;
  } while (characterValue1 != '\0');
  integerValue4 = Sprite_Advance(parameter1);
  integerValue5 = 0;
  integerValue7 = 0;
  parameter2 = (char *)0x0;
  if (0 < (int32_t)(~unsignedValue6 - 1)) {
    do {
      byteValue3 = Grid_Get(*(uint32_t *)(parameter1 + 0xc),codePointer2[integerValue7],0);
      if (byteValue3 == 0) {
        integerValue5 = integerValue4;
      }
      else {
        integerValue5 = (int32_t)*(int16_t *)(*(int32_t *)(parameter1 + 8) + -0x14 + (uint32_t)byteValue3 * 0x24);
      }
      integerValue5 = (int32_t)parameter2 + integerValue5;
      integerValue7 = integerValue7 + 1;
      parameter2 = (char *)integerValue5;
    } while (integerValue7 < (int32_t)(~unsignedValue6 - 1));
  }
  return integerValue5;
}
