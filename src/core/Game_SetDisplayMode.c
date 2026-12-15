/*
 * Project I.G.I. (2000) - decompiled function 00416010
 *
 * Name      : Game_SetDisplayMode
 * Module    : core
 * Signature : void Game_SetDisplayMode(void)
 * Evidence  : CFG gate FAIL, structural score 0.6, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_SetDisplayMode(void)
{
  char characterValue1;
  int32_t integerValue2;
  char *codePointer3;
  char *codePointer4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  char *codePointer9;
  uint32_t localValue_11c [5];
  uint8_t localValue_108;
  uint8_t localValue_106;
  uint32_t localValue_104;
  char localValue_100 [128];
  char localValue_80 [128];

  integerValue2 = Config_GetActivePlayerProfileRecord();
  unsignedPointer8 = localValue_11c;
  for (integerValue5 = 0x47; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer8 = 0;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  localValue_104 = Direct3D_GetRenderMode();
  localValue_106 = 1;
  localValue_11c[1] = *(uint32_t *)(integerValue2 + 0xc);
  localValue_11c[2] = *(uint32_t *)(integerValue2 + 0x10);
  localValue_108 = 1;
  localValue_11c[4] = *(uint32_t *)(integerValue2 + 0x14);
  localValue_11c[3] = 1;
  localValue_104 = Direct3D_GetRenderMode();
  codePointer3 = (char *)(integerValue2 + 0x11f);
  localValue_106 = 1;
  if (codePointer3 == (char *)0x0) {
    codePointer3 = &globalData_00567c74;
  }
  unsignedValue6 = 0xffffffff;
  do {
    codePointer9 = codePointer3;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    codePointer9 = codePointer3 + 1;
    characterValue1 = *codePointer3;
    codePointer3 = codePointer9;
  } while (characterValue1 != '\0');
  unsignedValue6 = ~unsignedValue6;
  codePointer3 = codePointer9 + -unsignedValue6;
  codePointer9 = localValue_80;
  for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(uint32_t *)codePointer9 = *(uint32_t *)codePointer3;
    codePointer3 = codePointer3 + 4;
    codePointer9 = codePointer9 + 4;
  }
  codePointer4 = (char *)(integerValue2 + 0x1f);
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *codePointer9 = *codePointer3;
    codePointer3 = codePointer3 + 1;
    codePointer9 = codePointer9 + 1;
  }
  if (codePointer4 == (char *)0x0) {
    codePointer4 = &globalData_00567c74;
  }
  unsignedValue6 = 0xffffffff;
  do {
    codePointer3 = codePointer4;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    codePointer3 = codePointer4 + 1;
    characterValue1 = *codePointer4;
    codePointer4 = codePointer3;
  } while (characterValue1 != '\0');
  unsignedValue6 = ~unsignedValue6;
  codePointer3 = codePointer3 + -unsignedValue6;
  codePointer9 = localValue_100;
  for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(uint32_t *)codePointer9 = *(uint32_t *)codePointer3;
    codePointer3 = codePointer3 + 4;
    codePointer9 = codePointer9 + 4;
  }
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *codePointer9 = *codePointer3;
    codePointer3 = codePointer3 + 1;
    codePointer9 = codePointer9 + 1;
  }
  Display_SetMode(localValue_11c);
  Display_SetBackgroundColourFn(0xaa,0x84,0x84);
  return;
}
