/*
 * Project I.G.I. (2000) - decompiled function 00416930
 *
 * Name      : Game_AddTexture
 * Module    : core
 * Signature : GameTexture * Game_AddTexture(const char * arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

GameTexture * Game_AddTexture(const char * arg1)
{
  uint8_t * name = (uint8_t *)igi_ptr((uintptr_t)(arg1));
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint8_t * bytePtr7;
  uint8_t * bytePtr8;
  bool byteValue9;

  intValue6 = 0;
  if (0 < globalData_0057bab4) {
    bytePtr8 = (uint8_t *)&globalData_0057b5e8;
    do {
      bytePtr2 = bytePtr8;
      bytePtr7 = name;
      do {
        byteValue1 = *bytePtr2;
        byteValue9 = byteValue1 < *bytePtr7;
        if (byteValue1 != *bytePtr7) {
label_0041696f:
          intValue3 = (1 - (uint32_t)byteValue9) - (uint32_t)(byteValue9 != 0);
          goto label_00416974;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr2[1];
        byteValue9 = byteValue1 < bytePtr7[1];
        if (byteValue1 != bytePtr7[1]) goto label_0041696f;
        bytePtr2 = bytePtr2 + 2;
        bytePtr7 = bytePtr7 + 2;
      } while (byteValue1 != 0);
      intValue3 = 0;
label_00416974:
      if (intValue3 == 0) {
        return (GameTexture *)(bytePtr8);
      }
      intValue6 = intValue6 + 1;
      bytePtr8 = bytePtr8 + 0x3c;
    } while (intValue6 < globalData_0057bab4);
  }
  uintValue4 = 0xffffffff;
  do {
    bytePtr8 = name;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    bytePtr8 = name + 1;
    byteValue1 = *name;
    name = bytePtr8;
  } while (byteValue1 != 0);
  uintValue4 = ~uintValue4;
  bytePtr8 = bytePtr8 + -uintValue4;
  bytePtr2 = (uint8_t *)(&globalData_0057b5e8 + intValue6 * 0xf);
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)bytePtr2 = *(uint32_t *)bytePtr8;
    bytePtr8 = bytePtr8 + 4;
    bytePtr2 = bytePtr2 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *bytePtr2 = *bytePtr8;
    bytePtr8 = bytePtr8 + 1;
    bytePtr2 = bytePtr2 + 1;
  }
  globalData_0057bab4 = globalData_0057bab4 + 1;
  return (GameTexture *)((uint8_t *)(&globalData_0057b5e8 + intValue6 * 0xf));

}
