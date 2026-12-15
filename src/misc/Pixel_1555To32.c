/*
 * Project I.G.I. (2000) - decompiled function 00517C90
 *
 * Name      : Pixel_1555To32
 * Module    : misc
 * Signature : void Pixel_1555To32(uint8_t *parameter1,int32_t parameter2,int32_t parameter3,uint16_t *parameter4,int32_t parameter5, int32_t parameter6,int32_t *parameter7)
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

void Pixel_1555To32(uint8_t *parameter1,int32_t parameter2,int32_t parameter3,uint16_t *parameter4,int32_t parameter5, int32_t parameter6,int32_t *parameter7)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint8_t unsignedValue5;
  uint8_t unsignedValue6;
  uint8_t unsignedValue7;
  int32_t integerValue8;
  uint8_t *unsignedPointer9;
  int32_t integerValue10;
  uint16_t *unsignedPointer11;

  integerValue2 = parameter5;
  if (parameter7 == (int32_t *)0x0) {
    integerValue8 = 0;
    integerValue4 = 0;
  }
  else {
    integerValue8 = *parameter7;
    integerValue4 = parameter7[1];
    integerValue10 = parameter5 - integerValue8;
    parameter5 = parameter7[2];
    if (integerValue10 <= parameter7[2]) {
      parameter5 = integerValue10;
    }
    integerValue10 = parameter6 - integerValue4;
    parameter6 = parameter7[3];
    if (integerValue10 <= parameter7[3]) {
      parameter6 = integerValue10;
    }
  }
  parameter7 = (int32_t *)0x0;
  parameter4 = (uint16_t *)((int32_t)parameter4 + (integerValue4 * integerValue2 + integerValue8) * 2);
  if (0 < parameter3) {
    parameter1 = (uint8_t *)((int32_t)parameter1 + 2);
    do {
      integerValue8 = 0;
      unsignedPointer9 = parameter1;
      unsignedPointer11 = parameter4;
      if (0 < parameter2) {
        do {
          if ((integerValue8 < parameter5) && ((int32_t)parameter7 < parameter6)) {
            unsignedValue1 = *unsignedPointer11;
            characterValue3 = -((unsignedValue1 & 0x8000) != 0);
            unsignedValue7 = (uint8_t)((unsignedValue1 & 0x7c00) >> 7);
            unsignedValue6 = (uint8_t)((unsignedValue1 & 0x3e0) >> 2);
            unsignedValue5 = (uint8_t)((unsignedValue1 & 0x1f) << 3);
          }
          else {
            unsignedValue5 = 0;
            unsignedValue6 = 0;
            unsignedValue7 = 0;
            characterValue3 = '\0';
          }
          unsignedPointer9[1] = characterValue3;
          *unsignedPointer9 = unsignedValue7;
          unsignedPointer9[-1] = unsignedValue6;
          unsignedPointer9[-2] = unsignedValue5;
          integerValue8 = integerValue8 + 1;
          unsignedPointer11 = unsignedPointer11 + 1;
          unsignedPointer9 = unsignedPointer9 + 4;
        } while (integerValue8 < parameter2);
      }
      parameter7 = (int32_t *)((int32_t)parameter7 + 1);
      parameter1 = parameter1 + parameter2 * 4;
      parameter4 = parameter4 + integerValue2;
    } while ((int32_t)parameter7 < parameter3);
  }
  return;
}
