/*
 * Project I.G.I. (2000) - decompiled function 00416930
 *
 * Name      : Game_AddTexture
 * Module    : core
 * Signature : uint8_t * Game_AddTexture(uint8_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint8_t * Game_AddTexture(uint8_t *parameter1)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint8_t *bytePointer7;
  uint8_t *bytePointer8;
  bool byteValue9;

  integerValue6 = 0;
  if (0 < globalData_0057bab4) {
    bytePointer8 = (uint8_t *)&globalData_0057b5e8;
    do {
      bytePointer2 = bytePointer8;
      bytePointer7 = parameter1;
      do {
        byteValue1 = *bytePointer2;
        byteValue9 = byteValue1 < *bytePointer7;
        if (byteValue1 != *bytePointer7) {
label_0041696f:
          integerValue3 = (1 - (uint32_t)byteValue9) - (uint32_t)(byteValue9 != 0);
          goto label_00416974;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer2[1];
        byteValue9 = byteValue1 < bytePointer7[1];
        if (byteValue1 != bytePointer7[1]) goto label_0041696f;
        bytePointer2 = bytePointer2 + 2;
        bytePointer7 = bytePointer7 + 2;
      } while (byteValue1 != 0);
      integerValue3 = 0;
label_00416974:
      if (integerValue3 == 0) {
        return bytePointer8;
      }
      integerValue6 = integerValue6 + 1;
      bytePointer8 = bytePointer8 + 0x3c;
    } while (integerValue6 < globalData_0057bab4);
  }
  unsignedValue4 = 0xffffffff;
  do {
    bytePointer8 = parameter1;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    bytePointer8 = parameter1 + 1;
    byteValue1 = *parameter1;
    parameter1 = bytePointer8;
  } while (byteValue1 != 0);
  unsignedValue4 = ~unsignedValue4;
  bytePointer8 = bytePointer8 + -unsignedValue4;
  bytePointer2 = (uint8_t *)(&globalData_0057b5e8 + integerValue6 * 0xf);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)bytePointer2 = *(uint32_t *)bytePointer8;
    bytePointer8 = bytePointer8 + 4;
    bytePointer2 = bytePointer2 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *bytePointer2 = *bytePointer8;
    bytePointer8 = bytePointer8 + 1;
    bytePointer2 = bytePointer2 + 1;
  }
  globalData_0057bab4 = globalData_0057bab4 + 1;
  return (uint8_t *)(&globalData_0057b5e8 + integerValue6 * 0xf);
}
