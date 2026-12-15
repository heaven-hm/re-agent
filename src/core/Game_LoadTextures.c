/*
 * Project I.G.I. (2000) - decompiled function 00416130
 *
 * Name      : Game_LoadTextures
 * Module    : core
 * Signature : void Game_LoadTextures(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_LoadTextures(void)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  int32_t integerValue6;
  char *codePointer7;
  uint32_t *unsignedPointer8;
  char *codePointer9;
  char *codePointer10;
  char localValue_100 [23];
  uint32_t localValue_e9 [58];

  integerValue6 = 0;
  if (0 < globalData_0057bab4) {
    codePointer5 = (char *)&globalData_0057b5e8;
    do {
      codePointer7 = string_LOCAL_common_textures_005397b8;
      codePointer10 = localValue_100;
      for (integerValue2 = 5; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer7;
        codePointer7 = codePointer7 + 4;
        codePointer10 = codePointer10 + 4;
      }
      *(uint16_t *)codePointer10 = *(uint16_t *)codePointer7;
      codePointer10[2] = codePointer7[2];
      unsignedPointer8 = localValue_e9;
      for (integerValue2 = 0x3a; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer8 = 0;
        unsignedPointer8 = unsignedPointer8 + 1;
      }
      *(uint8_t *)unsignedPointer8 = 0;
      unsignedValue3 = 0xffffffff;
      codePointer7 = codePointer5;
      do {
        codePointer10 = codePointer7;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer10 = codePointer7 + 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue2 = -1;
      codePointer7 = localValue_100;
      do {
        codePointer9 = codePointer7;
        if (integerValue2 == 0) break;
        integerValue2 = integerValue2 + -1;
        codePointer9 = codePointer7 + 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer9;
      } while (characterValue1 != '\0');
      codePointer7 = codePointer10 + -unsignedValue3;
      codePointer10 = codePointer9 + -1;
      for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer7;
        codePointer7 = codePointer7 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer10 = *codePointer7;
        codePointer7 = codePointer7 + 1;
        codePointer10 = codePointer10 + 1;
      }
      Sys_SIsNotAValidTextureF(codePointer5 + 0x18,0,localValue_100);
      integerValue6 = integerValue6 + 1;
      codePointer5 = codePointer5 + 0x3c;
    } while (integerValue6 < globalData_0057bab4);
  }
  return;
}
