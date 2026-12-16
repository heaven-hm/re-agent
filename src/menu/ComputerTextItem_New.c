/*
 * Project I.G.I. (2000) - decompiled function 0046B970
 *
 * Name      : ComputerTextItem_New
 * Module    : menu
 * Signature : ComputerTextItem * ComputerTextItem_New(Task * arg1, int id, int a, int b, int c, int d, char e, float x, float y, Sprite * arg10, const char * arg11, int arg12, void * arg13)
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

ComputerTextItem * ComputerTextItem_New(Task * arg1, int id, int a, int b, int c, int d, char e, float x, float y, Sprite * arg10, const char * arg11, int arg12, void * arg13)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(arg1));
  uint32_t itemId = (uint32_t)(id);
  uint32_t valueA = (uint32_t)(a);
  uint32_t valueB = (uint32_t)(b);
  uint32_t count = (uint32_t)(c);
  uint32_t data = (uint32_t)(d);
  int32_t entry = (int32_t)(e);
  uint32_t coordX = (uint32_t)(x);
  uint32_t coordY = (uint32_t)(y);
  uint32_t font = (uint32_t)igi_guest_addr((const void *)(arg10));
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(arg11));
  uint32_t color = (uint32_t)(arg12);
  uint32_t handler = (uint32_t)igi_guest_addr((const void *)(arg13));
  int32_t intValue1;
  int32_t width;

  intValue1 = Task_New(parent,globalData_005be2bc,0);
  MenuItem_Setup(intValue1,itemId,valueA,valueB,count,data,(int32_t)entry,handler);
  width = Text_New((Sprite *)(uintptr_t)(font), (float)(coordX), (float)(coordY), (const char *)(uintptr_t)(text));
  *(int32_t *)(intValue1 + 0x78) = width;
  *(uint32_t *)(width + 0x24) = *(uint32_t *)(width + 0x24) | 0x40000;
  *(uint32_t *)(*(int32_t *)(intValue1 + 0x78) + 0xc) = 0x44029eb8;
  *(uint32_t *)(intValue1 + 0x7c) = color;
  *(uint32_t *)(intValue1 + 0x80) = coordX;
  *(uint32_t *)(intValue1 + 0x84) = coordY;
  width = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x78)));
  *(float *)(intValue1 + 0x88) = (float)width;
  width = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x78)));
  *(uint32_t *)(intValue1 + 100) = *(uint32_t *)(intValue1 + 0x88);
  *(int32_t *)(intValue1 + 0x74) = intValue1;
  *(uint32_t *)(intValue1 + 0x5c) = *(uint32_t *)(intValue1 + 0x80);
  *(float *)(intValue1 + 0x8c) = (float)width;
  *(float *)(intValue1 + 0x68) = (float)width;
  *(uint32_t *)(intValue1 + 0x60) = *(uint32_t *)(intValue1 + 0x84);
  return (ComputerTextItem *)igi_guest_ptr((uint32_t)(intValue1));

}
