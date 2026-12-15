/*
 * Project I.G.I. (2000) - decompiled function 00416130
 *
 * Name      : Game_LoadTextures
 * Module    : core
 * Signature : uint32_t Game_LoadTextures(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_LoadTextures(void)
{
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  int32_t intValue6;
  char * charPtr7;
  uint32_t * uintPtr8;
  char * charPtr9;
  char * charPtr10;
  char localVar_100 [23];
  uint32_t localVar_e9 [58];

  intValue6 = 0;
  if (0 < globalData_0057bab4) {
    charPtr5 = (char *)&globalData_0057b5e8;
    do {
      charPtr7 = string_LOCAL_common_textures_005397b8;
      charPtr10 = localVar_100;
      for (intValue2 = 5; intValue2 != 0; intValue2 = intValue2 + -1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr7;
        charPtr7 = charPtr7 + 4;
        charPtr10 = charPtr10 + 4;
      }
      *(uint16_t *)charPtr10 = *(uint16_t *)charPtr7;
      charPtr10[2] = charPtr7[2];
      uintPtr8 = localVar_e9;
      for (intValue2 = 0x3a; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr8 = 0;
        uintPtr8 = uintPtr8 + 1;
      }
      *(uint8_t *)uintPtr8 = 0;
      uintValue3 = 0xffffffff;
      charPtr7 = charPtr5;
      do {
        charPtr10 = charPtr7;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charPtr10 = charPtr7 + 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr10;
      } while (charValue1 != '\0');
      uintValue3 = ~uintValue3;
      intValue2 = -1;
      charPtr7 = localVar_100;
      do {
        charPtr9 = charPtr7;
        if (intValue2 == 0) break;
        intValue2 = intValue2 + -1;
        charPtr9 = charPtr7 + 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr9;
      } while (charValue1 != '\0');
      charPtr7 = charPtr10 + -uintValue3;
      charPtr10 = charPtr9 + -1;
      for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr7;
        charPtr7 = charPtr7 + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *charPtr10 = *charPtr7;
        charPtr7 = charPtr7 + 1;
        charPtr10 = charPtr10 + 1;
      }
      Texture_LoadFile(charPtr5 + 0x18,0,localVar_100);
      intValue6 = intValue6 + 1;
      charPtr5 = charPtr5 + 0x3c;
    } while (intValue6 < globalData_0057bab4);
  }
  return 0;
}
