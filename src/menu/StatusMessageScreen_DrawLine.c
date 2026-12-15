/*
 * Project I.G.I. (2000) - decompiled function 004860F0
 *
 * Name      : StatusMessageScreen_DrawLine
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_DrawLine(int32_t text, int32_t index, double coordX, double coordY)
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

uint32_t StatusMessageScreen_DrawLine(int32_t text, int32_t index, double coordX, double coordY)
{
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
    Draw_Sprite(height,coordX,coordY,0x43000000,0x43000000,0x43000000,0,0,0);
  }
  if (*(int32_t *)(entryOffset + 0x3c) != 0) {
    height = Sprite_Width(*(int32_t *)(entryOffset + 0x3c));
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
    Text_DrawAlt(*ptrVal5);
    height = Text_GetHeight(*ptrVal5);
    ptrVal5 = ptrVal5 + 1;
    entryOffset = entryOffset + -1;
    coordY = (float)height + coordY;
  } while (entryOffset != 0);
  StatusMessageScreen_DrawBox(text,index,floatValue1,floatValue2,0);
  return 0;
}
