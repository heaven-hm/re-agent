/*
 * Project I.G.I. (2000) - decompiled function 00486020
 *
 * Name      : StatusMessageScreen_Draw
 * Module    : menu
 * Signature : void StatusMessageScreen_Draw(StatusMessageScreen * statusMessageScreen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_Draw(StatusMessageScreen * statusMessageScreen)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusMessageScreen));
  float floatValue1;
  int32_t mode;
  int32_t mode2;
  char * charPtr4;
  int32_t intValue5;
  float stackFloat_10;

  Game_Get();
  Game_Get();
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  intValue5 = 0;
  floatValue1 = (float)mode * 0.015625;
  charPtr4 = (char *)(text + 0x40);
  stackFloat_10 = (float)mode2 * 0.020833334;
  do {
    if (*charPtr4 != '\0') {
      mode = StatusMessageScreen_GetMessage((StatusMessageScreen *)(uintptr_t)(text), (int)(intValue5));
      if (*(char *)(mode + 0x1c6) == '\0') {
        StatusMessageScreen_DrawLine((StatusMessageScreen *)(uintptr_t)(text), (int)(intValue5), (float)(floatValue1), (float)(stackFloat_10));
      }
      else {
        StatusMessageScreen_DrawPlainLine((StatusMessageScreen *)(uintptr_t)(text), (int)(intValue5), (float)(floatValue1), (float)((float)mode2 * 0.8645833));
      }
      stackFloat_10 = stackFloat_10 + 42.0;
    }
    intValue5 = intValue5 + 1;
    charPtr4 = charPtr4 + 0x102c;
  } while (intValue5 < 0x18);
  return;

}
