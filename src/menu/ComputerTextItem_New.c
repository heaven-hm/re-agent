/*
 * Project I.G.I. (2000) - decompiled function 0046B970
 *
 * Name      : ComputerTextItem_New
 * Module    : menu
 * Signature : int32_t ComputerTextItem_New(uint32_t parent, uint32_t itemId, uint32_t valueA, uint32_t valueB, uint32_t count, uint32_t data, int32_t entry, uint32_t coordX, uint32_t coordY, uint32_t font, uint32_t text, uint32_t color, uint32_t handler)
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

int32_t ComputerTextItem_New(uint32_t parent, uint32_t itemId, uint32_t valueA, uint32_t valueB, uint32_t count, uint32_t data, int32_t entry, uint32_t coordX, uint32_t coordY, uint32_t font, uint32_t text, uint32_t color, uint32_t handler)
{
  int32_t intValue1;
  int32_t width;

  intValue1 = Task_New(parent,globalData_005be2bc,0);
  MenuItem_Setup(intValue1,itemId,valueA,valueB,count,data,(int32_t)entry,handler);
  width = Text_New(font,coordX,coordY,text);
  *(int32_t *)(intValue1 + 0x78) = width;
  *(uint32_t *)(width + 0x24) = *(uint32_t *)(width + 0x24) | 0x40000;
  *(uint32_t *)(*(int32_t *)(intValue1 + 0x78) + 0xc) = 0x44029eb8;
  *(uint32_t *)(intValue1 + 0x7c) = color;
  *(uint32_t *)(intValue1 + 0x80) = coordX;
  *(uint32_t *)(intValue1 + 0x84) = coordY;
  width = Text_GetWidth(*(uint32_t *)(intValue1 + 0x78));
  *(float *)(intValue1 + 0x88) = (float)width;
  width = Text_GetHeight(*(uint32_t *)(intValue1 + 0x78));
  *(uint32_t *)(intValue1 + 100) = *(uint32_t *)(intValue1 + 0x88);
  *(int32_t *)(intValue1 + 0x74) = intValue1;
  *(uint32_t *)(intValue1 + 0x5c) = *(uint32_t *)(intValue1 + 0x80);
  *(float *)(intValue1 + 0x8c) = (float)width;
  *(float *)(intValue1 + 0x68) = (float)width;
  *(uint32_t *)(intValue1 + 0x60) = *(uint32_t *)(intValue1 + 0x84);
  return intValue1;
}
