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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_LoadTextures(void)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  int32_t iVal6;
  char * cPtr7;
  uint32_t * uPtr8;
  char * cPtr9;
  char * cPtr10;
  char local_100 [23];
  uint32_t local_e9 [58];

  iVal6 = 0;
  if (0 < globalData_0057bab4) {
    cPtr5 = (char *)&globalData_0057b5e8;
    do {
      cPtr7 = string_LOCAL_common_textures_005397b8;
      cPtr10 = local_100;
      for (iVal2 = 5; iVal2 != 0; iVal2 = iVal2 + -1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr7;
        cPtr7 = cPtr7 + 4;
        cPtr10 = cPtr10 + 4;
      }
      *(uint16_t *)cPtr10 = *(uint16_t *)cPtr7;
      cPtr10[2] = cPtr7[2];
      uPtr8 = local_e9;
      for (iVal2 = 0x3a; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr8 = 0;
        uPtr8 = uPtr8 + 1;
      }
      *(uint8_t *)uPtr8 = 0;
      uVal3 = 0xffffffff;
      cPtr7 = cPtr5;
      do {
        cPtr10 = cPtr7;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr10 = cPtr7 + 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr10;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      iVal2 = -1;
      cPtr7 = local_100;
      do {
        cPtr9 = cPtr7;
        if (iVal2 == 0) break;
        iVal2 = iVal2 + -1;
        cPtr9 = cPtr7 + 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr9;
      } while (cVal1 != '\0');
      cPtr7 = cPtr10 + -uVal3;
      cPtr10 = cPtr9 + -1;
      for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr7;
        cPtr7 = cPtr7 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr10 = *cPtr7;
        cPtr7 = cPtr7 + 1;
        cPtr10 = cPtr10 + 1;
      }
      Texture_LoadFile(cPtr5 + 0x18,0,local_100);
      iVal6 = iVal6 + 1;
      cPtr5 = cPtr5 + 0x3c;
    } while (iVal6 < globalData_0057bab4);
  }
  return;
}
