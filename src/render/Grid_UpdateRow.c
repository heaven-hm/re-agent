/*
 * Project I.G.I. (2000) - decompiled function 004B7730
 *
 * Name      : Grid_UpdateRow
 * Module    : render
 * Signature : void Grid_UpdateRow(int32_t *parameter1,int32_t parameter2)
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

void Grid_UpdateRow(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint8_t byteValue2;
  int32_t integerValue3;
  int16_t shortValue4;
  int32_t integerValue5;
  int16_t shortValue6;
  int16_t shortValue7;
  int16_t shortValue8;
  int32_t integerValue9;

  integerValue5 = parameter1[2];
  integerValue9 = (int32_t)(int16_t)parameter1[1];
  integerValue3 = *(int32_t *)(integerValue5 + 8);
  shortValue8 = 0;
  integerValue1 = integerValue9 * parameter2 + 0x10;
  shortValue6 = 0;
  if (*parameter1 == 0) {
    shortValue4 = Sprite_Width(integerValue5);
    integerValue5 = 0;
    shortValue7 = 0;
    if (0 < integerValue9) {
      do {
        shortValue6 = shortValue7;
        if (*(char *)((int32_t)parameter1 + integerValue5 + integerValue1) != '\0') {
          shortValue6 = shortValue8 + shortValue4;
        }
        shortValue8 = shortValue8 + shortValue4;
        integerValue5 = integerValue5 + 1;
        shortValue7 = shortValue6;
      } while (integerValue5 < integerValue9);
    }
    *(int16_t *)(parameter1[3] + parameter2 * 2) = shortValue6;
    return;
  }
  if (*parameter1 == 1) {
    shortValue4 = Sprite_Advance(integerValue5);
    integerValue5 = 0;
    shortValue7 = 0;
    if (0 < integerValue9) {
      do {
        byteValue2 = *(uint8_t *)((int32_t)parameter1 + integerValue5 + integerValue1);
        if (byteValue2 == 0) {
          shortValue8 = shortValue8 + shortValue4;
          shortValue6 = shortValue7;
        }
        else {
          shortValue8 = shortValue8 + *(int16_t *)(integerValue3 + -0x14 + (uint32_t)byteValue2 * 0x24);
          shortValue6 = shortValue8;
        }
        integerValue5 = integerValue5 + 1;
        shortValue7 = shortValue6;
      } while (integerValue5 < integerValue9);
    }
    *(int16_t *)(parameter1[3] + parameter2 * 2) = shortValue6;
  }
  return;
}
