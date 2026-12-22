/*
 * Project I.G.I. (2000) - decompiled function 00416010
 *
 * Name      : Game_SetDisplayMode
 * Module    : core
 * Signature : void Game_SetDisplayMode(void)
 * Evidence  : CFG gate FAIL, structural score 0.6, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_SetDisplayMode(void)
{
  char charValue1;
  int32_t active;
  char * charPtr3;
  char * charPtr4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  uint32_t * uintPtr8;
  char * charPtr9;
  uint32_t localVar_11c [5];
  uint8_t localVar_108;
  uint8_t localVar_106;
  uint32_t renderMode;
  char localVar_100 [128];
  char localVar_80 [128];

  active = Profile_GetActive();
  uintPtr8 = localVar_11c;
  for (intValue5 = 0x47; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr8 = 0;
    uintPtr8 = uintPtr8 + 1;
  }
  renderMode = Direct3D_GetRenderMode();
  localVar_106 = 1;
  localVar_11c[1] = *(uint32_t *)(active + 0xc);
  localVar_11c[2] = *(uint32_t *)(active + 0x10);
  localVar_108 = 1;
  localVar_11c[4] = *(uint32_t *)(active + 0x14);
  localVar_11c[3] = 1;
  renderMode = Direct3D_GetRenderMode();
  charPtr3 = (char *)(active + 0x11f);
  localVar_106 = 1;
  if (charPtr3 == (char *)0x0) {
    charPtr3 = &globalData_00567c74;
  }
  uintValue6 = 0xffffffff;
  do {
    charPtr9 = charPtr3;
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charPtr9 = charPtr3 + 1;
    charValue1 = *charPtr3;
    charPtr3 = charPtr9;
  } while (charValue1 != '\0');
  uintValue6 = ~uintValue6;
  charPtr3 = charPtr9 + -uintValue6;
  charPtr9 = localVar_80;
  for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *(uint32_t *)charPtr9 = *(uint32_t *)charPtr3;
    charPtr3 = charPtr3 + 4;
    charPtr9 = charPtr9 + 4;
  }
  charPtr4 = (char *)(active + 0x1f);
  for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *charPtr9 = *charPtr3;
    charPtr3 = charPtr3 + 1;
    charPtr9 = charPtr9 + 1;
  }
  if (charPtr4 == (char *)0x0) {
    charPtr4 = &globalData_00567c74;
  }
  uintValue6 = 0xffffffff;
  do {
    charPtr3 = charPtr4;
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charPtr3 = charPtr4 + 1;
    charValue1 = *charPtr4;
    charPtr4 = charPtr3;
  } while (charValue1 != '\0');
  uintValue6 = ~uintValue6;
  charPtr3 = charPtr3 + -uintValue6;
  charPtr9 = localVar_100;
  for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *(uint32_t *)charPtr9 = *(uint32_t *)charPtr3;
    charPtr3 = charPtr3 + 4;
    charPtr9 = charPtr9 + 4;
  }
  for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *charPtr9 = *charPtr3;
    charPtr3 = charPtr3 + 1;
    charPtr9 = charPtr9 + 1;
  }
  Display_SetMode((DisplayMode *)(uintptr_t)(localVar_11c));
  Display_SetClearColor(0xaa,0x84,0x84);
  return;

}
