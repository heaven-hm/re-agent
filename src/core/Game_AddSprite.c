/*
 * Project I.G.I. (2000) - decompiled function 004169D0
 *
 * Name      : Game_AddSprite
 * Module    : core
 * Signature : GameSprite * Game_AddSprite(const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

GameSprite * Game_AddSprite(const char * text)
{
  uint8_t * name = (uint8_t *)igi_ptr((uintptr_t)(text));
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
  if (0 < globalData_0057bab8) {
    bytePtr8 = (uint8_t *)&globalData_0057b1a8;
    do {
      bytePtr2 = bytePtr8;
      bytePtr7 = name;
      do {
        byteValue1 = *bytePtr2;
        byteValue9 = byteValue1 < *bytePtr7;
        if (byteValue1 != *bytePtr7) {
label_00416a0f:
          intValue3 = (1 - (uint32_t)byteValue9) - (uint32_t)(byteValue9 != 0);
          goto label_00416a14;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr2[1];
        byteValue9 = byteValue1 < bytePtr7[1];
        if (byteValue1 != bytePtr7[1]) goto label_00416a0f;
        bytePtr2 = bytePtr2 + 2;
        bytePtr7 = bytePtr7 + 2;
      } while (byteValue1 != 0);
      intValue3 = 0;
label_00416a14:
      if (intValue3 == 0) {
        return (GameSprite *)(bytePtr8);
      }
      intValue6 = intValue6 + 1;
      bytePtr8 = bytePtr8 + 0x30;
    } while (intValue6 < globalData_0057bab8);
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
  bytePtr2 = (uint8_t *)(&globalData_0057b1a8 + intValue6 * 0xc);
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
  globalData_0057bab8 = globalData_0057bab8 + 1;
  return (GameSprite *)((uint8_t *)(&globalData_0057b1a8 + intValue6 * 0xc));

}
