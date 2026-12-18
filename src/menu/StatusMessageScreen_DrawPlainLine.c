/*
 * Project I.G.I. (2000) - decompiled function 004865B0
 *
 * Name      : StatusMessageScreen_DrawPlainLine
 * Module    : menu
 * Signature : void StatusMessageScreen_DrawPlainLine(StatusMessageScreen * statusMessageScreen, int intValue, float floatValue, float floatValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_DrawPlainLine(StatusMessageScreen * statusMessageScreen, int intValue, float floatValue, float floatValue2)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusMessageScreen));
  int32_t index = (int32_t)(intValue);
  uint32_t coordX = (uint32_t)(floatValue);
  double coordY = (double)(floatValue2);
  int32_t height;
  int32_t * ptrVal2;
  int32_t intValue3;

  intValue3 = 3;
  ptrVal2 = (int32_t *)(text + 0x30 + index * 0x102c);
  do {
    *(uint32_t *)(*ptrVal2 + 4) = coordX;
    *(float *)(*ptrVal2 + 8) = coordY;
    Text_DrawAlt((Text *)(uintptr_t)(*ptrVal2));
    height = Text_GetHeight((Text *)(uintptr_t)(*ptrVal2));
    ptrVal2 = ptrVal2 + 1;
    intValue3 = intValue3 + -1;
    coordY = (float)height + coordY;
  } while (intValue3 != 0);
  return;

}
