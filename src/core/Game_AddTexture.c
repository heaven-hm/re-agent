/*
 * Project I.G.I. (2000) - decompiled function 00416930
 *
 * Name      : Game_AddTexture
 * Module    : core
 * Signature : uint8_t * Game_AddTexture(uint8_t *arg1)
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

uint8_t * Game_AddTexture(uint8_t *arg1)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint8_t * bPtr7;
  uint8_t * bPtr8;
  bool bVal9;

  iVal6 = 0;
  if (0 < globalData_0057bab4) {
    bPtr8 = (uint8_t *)&globalData_0057b5e8;
    do {
      bPtr2 = bPtr8;
      bPtr7 = arg1;
      do {
        bVal1 = *bPtr2;
        bVal9 = bVal1 < *bPtr7;
        if (bVal1 != *bPtr7) {
label_0041696f:
          iVal3 = (1 - (uint32_t)bVal9) - (uint32_t)(bVal9 != 0);
          goto label_00416974;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr2[1];
        bVal9 = bVal1 < bPtr7[1];
        if (bVal1 != bPtr7[1]) goto label_0041696f;
        bPtr2 = bPtr2 + 2;
        bPtr7 = bPtr7 + 2;
      } while (bVal1 != 0);
      iVal3 = 0;
label_00416974:
      if (iVal3 == 0) {
        return bPtr8;
      }
      iVal6 = iVal6 + 1;
      bPtr8 = bPtr8 + 0x3c;
    } while (iVal6 < globalData_0057bab4);
  }
  uVal4 = 0xffffffff;
  do {
    bPtr8 = arg1;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    bPtr8 = arg1 + 1;
    bVal1 = *arg1;
    arg1 = bPtr8;
  } while (bVal1 != 0);
  uVal4 = ~uVal4;
  bPtr8 = bPtr8 + -uVal4;
  bPtr2 = (uint8_t *)(&globalData_0057b5e8 + iVal6 * 0xf);
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)bPtr2 = *(uint32_t *)bPtr8;
    bPtr8 = bPtr8 + 4;
    bPtr2 = bPtr2 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *bPtr2 = *bPtr8;
    bPtr8 = bPtr8 + 1;
    bPtr2 = bPtr2 + 1;
  }
  globalData_0057bab4 = globalData_0057bab4 + 1;
  return (uint8_t *)(&globalData_0057b5e8 + iVal6 * 0xf);
}
