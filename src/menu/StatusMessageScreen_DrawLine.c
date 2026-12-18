/*
 * Project I.G.I. (2000) - decompiled function 004860F0
 *
 * Name      : StatusMessageScreen_DrawLine
 * Module    : menu
 * Signature : void StatusMessageScreen_DrawLine(StatusMessageScreen * statusMessageScreen, int intValue, float floatValue, float floatValue3)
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

void StatusMessageScreen_DrawLine(StatusMessageScreen * statusMessageScreen, int intValue, float floatValue, float floatValue3)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusMessageScreen));
  int32_t index = (int32_t)(intValue);
  double coordX = (double)(floatValue);
  double coordY = (double)(floatValue3);
  float floatValue1;
  float floatValue2;
  int32_t height;
  int32_t entryOffset;
  int32_t * ptrVal5;

  floatValue2 = coordY;
  floatValue1 = coordX;
  Display_GetMode();
  Display_GetMode();
  entryOffset = text + index * 0x102c;
  height = *(int32_t *)(text + 0x3c + index * 0x102c);
  if ((height != 0) && (9 < *(int32_t *)(entryOffset + 0x24))) {
    Draw_Sprite((const Sprite *)(uintptr_t)(height), (float)(coordX), (float)(coordY), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (int)(0), (int)(0), (int)(0));
  }
  if (*(int32_t *)(entryOffset + 0x3c) != 0) {
    height = Sprite_Width((Sprite *)(uintptr_t)(*(int32_t *)(entryOffset + 0x3c)));
    coordX = (float)height + coordX;
  }
  ptrVal5 = (int32_t *)(entryOffset + 0x30);
  entryOffset = 3;
  coordY = coordY + 2.0;
  do {
    *(uint32_t *)(*ptrVal5 + 0x14) = 0;
    *(uint32_t *)(*ptrVal5 + 0x18) = 0x42f00000;
    *(uint32_t *)(*ptrVal5 + 0x1c) = 0;
    *(float *)(*ptrVal5 + 4) = coordX + 3.0;
    *(float *)(*ptrVal5 + 8) = coordY;
    Text_DrawAlt((Text *)(uintptr_t)(*ptrVal5));
    height = Text_GetHeight((Text *)(uintptr_t)(*ptrVal5));
    ptrVal5 = ptrVal5 + 1;
    entryOffset = entryOffset + -1;
    coordY = (float)height + coordY;
  } while (entryOffset != 0);
  StatusMessageScreen_DrawBox((StatusMessageScreen *)(uintptr_t)(text), (int)(index), (float)(floatValue1), (float)(floatValue2), (int)(0));
  return;

}
