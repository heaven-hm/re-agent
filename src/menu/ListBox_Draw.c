/*
 * Project I.G.I. (2000) - decompiled function 0041ED70
 *
 * Name      : ListBox_Draw
 * Module    : menu
 * Signature : void ListBox_Draw(ListBox * listBox2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ListBox_Draw(ListBox * listBox2)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(listBox2));
  char charValue1;
  int32_t * ptrVal2;
  uint16_t type;
  int32_t fade;
  int32_t intValue5;
  int32_t drawEvent;
  int32_t intValue7;
  char * charPtr8;
  int32_t height;
  int32_t width;
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue13;
  uint32_t uintValue14;
  char * charPtr15;
  char * charPtr16;
  float stackFloat_8c;
  uint32_t stackUint_84;
  char acStack_80 [128];

  intValue7 = *(int32_t *)(listBox + 0xd4);
  drawEvent = *(int32_t *)(listBox + 0xd8);
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(listBox + 0x44)));
  stackFloat_8c = (float)(fade + -8) * 0.125;
  if (stackFloat_8c <= 0.0) {
    stackFloat_8c = 0.0;
  }
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(listBox);
  fade = *(int32_t *)(intValue7 + 0x28);
  intValue5 = *(int32_t *)(listBox + 0x20) + 2;
  mode2 = *(int32_t *)(listBox + 0x24) + 2;
  *(int32_t *)(intValue7 + 0x20) = intValue5;
  *(int32_t *)(intValue7 + 0x24) = mode2;
  intValue7 = *(int32_t *)(listBox + 0xbec);
  *(int32_t *)(drawEvent + 0x24) = mode2;
  *(int32_t *)(drawEvent + 0x20) = fade + intValue5 + 2 + intValue7;
  intValue7 = *(int32_t *)(listBox + 0xd4);
  drawEvent = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)*(uint16_t *)(intValue7 + 0x1c)])(intValue7);
  intValue7 = *(int32_t *)(listBox + 0xd8);
  drawEvent = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)*(uint16_t *)(intValue7 + 0x1c)])(intValue7);
  if ((*(int32_t *)(listBox + 0xbe0) != 0) &&
     (ptrVal2 = *(int32_t **)(listBox + 0xbf4), ptrVal2 != (int32_t *)0x0)) {
    intValue7 = Sprite_StringWidth((Sprite *)(uintptr_t)(*(uint32_t *)(*ptrVal2 + 8)), (const char *)(uintptr_t)(listBox + 0xe4 + *(int32_t *)(listBox + 0xbe4) * 0x2c));
    if (*(int32_t *)(listBox + 0xbec) + -4 < intValue7) {
      uintValue13 = 0xffffffff;
      charPtr8 = (char *)(listBox + 0xe4 + *(int32_t *)(listBox + 0xbe4) * 0x2c);
      do {
        charPtr15 = charPtr8;
        if (uintValue13 == 0) break;
        uintValue13 = uintValue13 - 1;
        charPtr15 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr15;
      } while (charValue1 != '\0');
      uintValue13 = ~uintValue13;
      charPtr8 = charPtr15 + -uintValue13;
      charPtr15 = acStack_80;
      for (uintValue14 = uintValue13 >> 2; uintValue14 != 0; uintValue14 = uintValue14 - 1) {
        *(uint32_t *)charPtr15 = *(uint32_t *)charPtr8;
        charPtr8 = charPtr8 + 4;
        charPtr15 = charPtr15 + 4;
      }
      for (uintValue13 = uintValue13 & 3; uintValue13 != 0; uintValue13 = uintValue13 - 1) {
        *charPtr15 = *charPtr8;
        charPtr8 = charPtr8 + 1;
        charPtr15 = charPtr15 + 1;
      }
      uintValue13 = 0xffffffff;
      charPtr8 = acStack_80;
      do {
        if (uintValue13 == 0) break;
        uintValue13 = uintValue13 - 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr8 + 1;
      } while (charValue1 != '\0');
      uintValue13 = ~uintValue13;
      while ((uintValue13 - 1 != 0 &&
             (intValue7 = Sprite_StringWidth((Sprite *)(uintptr_t)(*(uint32_t *)(*ptrVal2 + 8)), (const char *)(uintptr_t)(acStack_80)),
             *(int32_t *)(listBox + 0xbec) + -0xc < intValue7))) {
        acStack_80[uintValue13 - 2] = '\0';
        uintValue13 = uintValue13 - 1;
      }
      uintValue13 = 0xffffffff;
      charPtr8 = &globalData_0053b6b8;
      do {
        charPtr15 = charPtr8;
        if (uintValue13 == 0) break;
        uintValue13 = uintValue13 - 1;
        charPtr15 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr15;
      } while (charValue1 != '\0');
      uintValue13 = ~uintValue13;
      intValue7 = -1;
      charPtr8 = acStack_80;
      do {
        charPtr16 = charPtr8;
        if (intValue7 == 0) break;
        intValue7 = intValue7 + -1;
        charPtr16 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr16;
      } while (charValue1 != '\0');
      charPtr15 = charPtr15 + -uintValue13;
      charPtr16 = charPtr16 + -1;
      for (uintValue14 = uintValue13 >> 2; uintValue14 != 0; uintValue14 = uintValue14 - 1) {
        *(uint32_t *)charPtr16 = *(uint32_t *)charPtr15;
        charPtr15 = charPtr15 + 4;
        charPtr16 = charPtr16 + 4;
      }
      charPtr8 = acStack_80;
      for (uintValue13 = uintValue13 & 3; uintValue13 != 0; uintValue13 = uintValue13 - 1) {
        *charPtr16 = *charPtr15;
        charPtr15 = charPtr15 + 1;
        charPtr16 = charPtr16 + 1;
      }
    }
    else {
      charPtr8 = (char *)(listBox + 0xe4 + *(int32_t *)(listBox + 0xbe4) * 0x2c);
    }
    Text_SetString((Text *)(uintptr_t)(ptrVal2), (const char *)(uintptr_t)(charPtr8));
    height = Text_GetHeight((Text *)(uintptr_t)(ptrVal2));
    intValue7 = *(int32_t *)(listBox + 0x2c);
    drawEvent = *(int32_t *)(listBox + 0x24);
    width = Text_GetWidth((Text *)(uintptr_t)(ptrVal2));
    fade = *(int32_t *)(listBox + 0x28);
    intValue5 = *(int32_t *)(listBox + 0x20);
    mode2 = Display_GetMode();
    mode2 = *(int32_t *)(mode2 + 4);
    mode = Display_GetMode();
    mode = *(int32_t *)(mode + 8);
    ptrVal2[5] = 0;
    ptrVal2[7] = 0;
    stackUint_84 = (intValue7 - height) / 2 + drawEvent + -0xef + (mode >> 1);
    ptrVal2[1] = (int32_t)(float)((fade - width) / 2 + intValue5 + -0x140 + (mode2 >> 1));
    ptrVal2[6] = 0x43000000;
    ptrVal2[9] = ptrVal2[9] | 0x80000;
    ptrVal2[2] = (int32_t)(float)stackUint_84;
    ptrVal2[4] = (int32_t)stackFloat_8c;
    Text_DrawAlt((Text *)(uintptr_t)(ptrVal2));
  }
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(listBox), (float)(0x3f000000), (float)(stackFloat_8c), (int)((int32_t)*(char *)(listBox + 0x4d)));
  return;

}
