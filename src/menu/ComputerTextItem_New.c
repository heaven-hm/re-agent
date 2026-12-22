/*
 * Project I.G.I. (2000) - decompiled function 0046B970
 *
 * Name      : ComputerTextItem_New
 * Module    : menu
 * Signature : ComputerTextItem * ComputerTextItem_New(Task * task, int intValue, int intValue2, int intValue3, int intValue4, int intValue5, char character, float floatValue, float floatValue2, Sprite * sprite, const char * text2, int intValue6, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

ComputerTextItem * ComputerTextItem_New(Task * task, int intValue, int intValue2, int intValue3, int intValue4, int intValue5, char character, float floatValue, float floatValue2, Sprite * sprite, const char * text2, int intValue6, void * dataPtr)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(task));
  uint32_t itemId = (uint32_t)(intValue);
  uint32_t valueA = (uint32_t)(intValue2);
  uint32_t valueB = (uint32_t)(intValue3);
  uint32_t count = (uint32_t)(intValue4);
  uint32_t data = (uint32_t)(intValue5);
  int32_t entry = (int32_t)(character);
  uint32_t coordX = (uint32_t)(floatValue);
  uint32_t coordY = (uint32_t)(floatValue2);
  uint32_t font = (uint32_t)igi_guest_addr((const void *)(sprite));
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(text2));
  uint32_t color = (uint32_t)(intValue6);
  uint32_t handler = (uint32_t)igi_guest_addr((const void *)(dataPtr));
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
