/*
 * Project I.G.I. (2000) - decompiled function 0046B660
 *
 * Name      : ComputerButtonItem_New
 * Module    : menu
 * Signature : ComputerButtonItem * ComputerButtonItem_New(Task * arg1, int id, int a, int b, int c, int d, char e, float x, float y, char arg10, Sprite * arg11, const char * arg12, Sprite * arg13, Sprite * arg14, Sprite * arg15, void * arg16)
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

ComputerButtonItem * ComputerButtonItem_New(Task * arg1, int id, int a, int b, int c, int d, char e, float x, float y, char arg10, Sprite * arg11, const char * arg12, Sprite * arg13, Sprite * arg14, Sprite * arg15, void * arg16)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(arg1));
  uint32_t itemId = (uint32_t)(id);
  uint32_t valueA = (uint32_t)(a);
  uint32_t valueB = (uint32_t)(b);
  uint32_t count = (uint32_t)(c);
  uint32_t data = (uint32_t)(d);
  int32_t entry = (int32_t)(e);
  double coordX = (double)(x);
  uint32_t coordY = (uint32_t)(y);
  uint32_t pressed = (uint32_t)(arg10);
  uint32_t font = (uint32_t)igi_guest_addr((const void *)(arg11));
  char * text = (char *)igi_ptr((uintptr_t)(arg12));
  uint32_t normal = (uint32_t)igi_guest_addr((const void *)(arg13));
  uint32_t hover = (uint32_t)igi_guest_addr((const void *)(arg14));
  uint32_t down = (uint32_t)igi_guest_addr((const void *)(arg15));
  uint32_t handler = (uint32_t)igi_guest_addr((const void *)(arg16));
  uint32_t _arg7;
  char charValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t width;
  char * charPtr7;

  intValue3 = Task_New(parent,globalData_005be2b4,0);
  MenuItem_Setup(intValue3,itemId,valueA,valueB,count,data,(int32_t)entry,handler);
  *(uint8_t *)(intValue3 + 0x80) = pressed;
  *(uint32_t *)(intValue3 + 0x88) = normal;
  *(uint32_t *)(intValue3 + 0x8c) = hover;
  *(uint32_t *)(intValue3 + 0x90) = down;
  intValue4 = Sprite_Width((Sprite *)(uintptr_t)(normal));
  intValue5 = Sprite_Height((Sprite *)(uintptr_t)(normal));
  width = -1;
  charPtr7 = text;
  do {
    if (width == 0) break;
    width = width + -1;
    charValue1 = *charPtr7;
    charPtr7 = charPtr7 + 1;
  } while (charValue1 != '\0');
  if (width == -2) {
    floatValue2 = 0.0;
    *(uint32_t *)(intValue3 + 0x84) = 0;
    _arg7 = 0.0;
  }
  else {
    width = Text_New((Sprite *)(uintptr_t)(font), (float)((float)intValue4 + coordX), (float)(coordY), (const char *)(uintptr_t)(text));
    *(int32_t *)(intValue3 + 0x84) = width;
    *(uint32_t *)(width + 0x24) = *(uint32_t *)(width + 0x24) | 0x40000;
    *(uint32_t *)(*(int32_t *)(intValue3 + 0x84) + 0xc) = 0x44029eb8;
    width = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x84)));
    _arg7 = (float)width;
    width = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x84)));
    floatValue2 = (float)width;
  }
  *(float *)(intValue3 + 0x78) = coordX;
  *(float *)(intValue3 + 0x5c) = coordX;
  *(float *)(intValue3 + 100) = _arg7 + (float)intValue4;
  *(uint32_t *)(intValue3 + 0x7c) = coordY;
  *(int32_t *)(intValue3 + 0x74) = intValue3;
  *(uint32_t *)(intValue3 + 0x60) = coordY;
  if (floatValue2 < (float)intValue5) {
    floatValue2 = (float)intValue5;
  }
  *(float *)(intValue3 + 0x68) = floatValue2;
  return (ComputerButtonItem *)igi_guest_ptr((uint32_t)(intValue3));

}
