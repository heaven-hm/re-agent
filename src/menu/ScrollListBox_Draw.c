/*
 * Project I.G.I. (2000) - decompiled function 0041C080
 *
 * Name      : ScrollListBox_Draw
 * Module    : menu
 * Signature : void ScrollListBox_Draw(ScrollListBox * scrollListBox)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_Draw(ScrollListBox * scrollListBox)
{
  double listBox = (double)igi_guest_addr((const void *)(scrollListBox));
  int32_t intValue1;
  int32_t fade;
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue5;
  uint32_t * uintPtr6;
  int32_t intValue7;
  int32_t stackInt_14;
  int32_t stackInt_10;

  intValue1 = (int32_t)listBox;
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)listBox + 0x44))));
  listBox = (float)(fade + -8) * 0.125;
  if (listBox <= 0.0) {
    listBox = 0.0;
  }
  fade = (*(int32_t *)(intValue1 + 0x2c) + -4) / *(int32_t *)(intValue1 + 0x13f0);
  stackInt_10 = *(int32_t *)(intValue1 + 0x1254);
  if (fade <= *(int32_t *)(intValue1 + 0x1254)) {
    stackInt_10 = fade;
  }
  mode = Display_GetMode();
  mode = (*(int32_t *)(mode + 4) >> 1) + -0x140 + *(int32_t *)(intValue1 + 0x20);
  mode2 = Display_GetMode();
  stackInt_14 = (*(int32_t *)(mode2 + 8) >> 1) + -0xee + *(int32_t *)(intValue1 + 0x24);
  if (fade < *(int32_t *)(intValue1 + 0x1254)) {
    fade = SlideBar_GetPos((SlideBar *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x13f4)));
  }
  else {
    fade = 0;
  }
  mode2 = *(int32_t *)(intValue1 + 0x129c);
  intValue7 = 0;
  *(uint32_t *)(*(int32_t *)(intValue1 + 0x13f8) + 0x20) = *(uint32_t *)(intValue1 + 0x20);
  mode2 = mode2 - fade;
  *(uint32_t *)(*(int32_t *)(intValue1 + 0x13f8) + 0x24) = *(uint32_t *)(intValue1 + 0x24);
  if (0 < stackInt_10) {
    uintPtr6 = (uint32_t *)(intValue1 + 0x98 + fade * 0x48);
    do {
      Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x12ac)), (const char *)(uintptr_t)(*uintPtr6));
      *(float *)(*(int32_t *)(intValue1 + 0x12ac) + 4) = (float)(mode + 4);
      *(float *)(*(int32_t *)(intValue1 + 0x12ac) + 8) = (float)stackInt_14;
      if (intValue7 == mode2) {
        *(uint32_t *)(*(int32_t *)(intValue1 + 0x12ac) + 0x14) = globalData_0053b7a8;
        *(uint32_t *)(*(int32_t *)(intValue1 + 0x12ac) + 0x18) = globalData_0053b7ac;
        fade = *(int32_t *)(intValue1 + 0x12ac);
        uintValue5 = _globalData_0053b7b0;
      }
      else {
        *(uint32_t *)(*(int32_t *)(intValue1 + 0x12ac) + 0x14) = globalData_0053b790;
        *(uint32_t *)(*(int32_t *)(intValue1 + 0x12ac) + 0x18) = globalData_0053b794;
        fade = *(int32_t *)(intValue1 + 0x12ac);
        uintValue5 = globalData_0053b798;
      }
      *(uint32_t *)(fade + 0x1c) = uintValue5;
      *(uint32_t *)(*(int32_t *)(intValue1 + 0x12ac) + 0x24) =
           *(uint32_t *)(*(int32_t *)(intValue1 + 0x12ac) + 0x24) | 0x80000;
      *(float *)(*(int32_t *)(intValue1 + 0x12ac) + 0x10) = listBox;
      Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x12ac)));
      if (intValue7 == mode2) {
        Draw_RectA((float)((float)mode + 2.0), (float)((float)stackInt_14), (float)((float)*(int32_t *)(*(int32_t *)(intValue1 + 0x13f8) + 0x28) - 4.0), (float)((float)*(int32_t *)(intValue1 + 0x13f0)), (float)(0), (float)(0x42a00000), (float)(0), (float)(listBox), (int)(0x80000), (int)(0));
      }
      stackInt_14 = stackInt_14 + *(int32_t *)(intValue1 + 0x13f0);
      intValue7 = intValue7 + 1;
      uintPtr6 = uintPtr6 + 0x12;
    } while (intValue7 < stackInt_10);
  }
  if (*(char *)(intValue1 + 0x12a9) != '\0') {
    fade = *(int32_t *)(intValue1 + 0x13f4);
    mode = Screen_GetDrawEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)*(uint16_t *)(fade + 0x1c)])(fade);
  }
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x13f8)), (float)(0x3f000000), (float)(listBox), (int)((int32_t)*(char *)(intValue1 + 0x12aa)));
  return;

}
