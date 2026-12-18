/*
 * Project I.G.I. (2000) - decompiled function 0041E130
 *
 * Name      : ToggleBox_Draw
 * Module    : menu
 * Signature : void ToggleBox_Draw(ToggleBox * toggleBox)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ToggleBox_Draw(ToggleBox * toggleBox)
{
  double textBox = (double)igi_guest_addr((const void *)(toggleBox));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  float floatValue6;
  int32_t intValue7;
  int32_t intValue8;
  uint16_t type;
  int32_t fade;
  int32_t height;
  int32_t width;
  int32_t width2;
  int32_t mode;
  int32_t mode2;
  int32_t mode3;
  int32_t stackInt_10;
  uint32_t stackUint_c;

  intValue7 = (int32_t)textBox;
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)textBox + 0xa4)) == 0) {
    stackInt_10 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)textBox + 0x98));
  }
  else {
    stackInt_10 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)textBox + 0x94));
  }
  intValue8 = stackInt_10;
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)textBox + 0x44))));
  textBox = (float)(fade + -8) * 0.125;
  if (textBox <= 0.0) {
    textBox = 0.0;
  }
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(intValue7);
  if ((*(int32_t *)(intValue7 + 0x9c) != 0) && (*(int32_t *)(intValue7 + 0xa0) != 0)) {
    height = Text_GetHeight((Text *)(uintptr_t)(*(int32_t *)(intValue7 + 0x9c)));
    fade = *(int32_t *)(intValue7 + 0x2c);
    intValue1 = *(int32_t *)(intValue7 + 0x24);
    width = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(intValue7 + 0x9c)));
    intValue2 = *(int32_t *)(intValue7 + 0x28);
    intValue3 = *(int32_t *)(intValue7 + 0x20);
    width2 = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(intValue7 + 0xa0)));
    intValue5 = *(int32_t *)(intValue7 + 0x28) * 3;
    intValue4 = *(int32_t *)(intValue7 + 0x20);
    mode = Display_GetMode();
    mode = *(int32_t *)(mode + 4);
    mode2 = Display_GetMode();
    mode2 = *(int32_t *)(mode2 + 4);
    mode3 = Display_GetMode();
    mode3 = *(int32_t *)(mode3 + 8);
    *(uint32_t *)(*(int32_t *)(intValue7 + 0x9c) + 0x14) = 0;
    *(uint32_t *)(*(int32_t *)(intValue7 + 0x9c) + 0x18) = 0;
    *(uint32_t *)(*(int32_t *)(intValue7 + 0x9c) + 0x1c) = 0;
    *(uint32_t *)(*(int32_t *)(intValue7 + 0x9c) + 0x24) = *(uint32_t *)(*(int32_t *)(intValue7 + 0x9c) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(intValue7 + 0x9c) + 0x10) = textBox;
    *(float *)(*(int32_t *)(intValue7 + 0x9c) + 4) =
         (float)((((int32_t)(intValue2 + (intValue2 >> 0x1f & 3U)) >> 2) - width / 2) + intValue3 + -0x140 +
                (mode >> 1));
    floatValue6 = (float)((fade - height) / 2 + intValue1 + -0xf0 + (mode3 >> 1));
    *(float *)(*(int32_t *)(intValue7 + 0x9c) + 8) = floatValue6;
    Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(intValue7 + 0x9c)));
    *(uint32_t *)(*(int32_t *)(intValue7 + 0xa0) + 0x14) = 0;
    *(uint32_t *)(*(int32_t *)(intValue7 + 0xa0) + 0x18) = 0;
    *(uint32_t *)(*(int32_t *)(intValue7 + 0xa0) + 0x1c) = 0;
    *(uint32_t *)(*(int32_t *)(intValue7 + 0xa0) + 0x24) = *(uint32_t *)(*(int32_t *)(intValue7 + 0xa0) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(intValue7 + 0xa0) + 0x10) = textBox;
    *(float *)(*(int32_t *)(intValue7 + 0xa0) + 4) =
         (float)((mode2 >> 1) + -0x140 +
                (((int32_t)(intValue5 + (intValue5 >> 0x1f & 3U)) >> 2) - width2 / 2) + intValue4);
    *(float *)(*(int32_t *)(intValue7 + 0xa0) + 8) = floatValue6;
    Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(intValue7 + 0xa0)));
  }
  stackInt_10 = 0x42800000;
  if (*(char *)(intValue7 + 0x4d) == '\0') {
    stackInt_10 = 0;
  }
  stackUint_c = 0x42800000;
  if (*(char *)(intValue7 + 0x4d) == '\0') {
    stackUint_c = 0;
  }
  fade = Display_GetMode
                     ();
  fade = Display_GetMode
                     ();
  Draw_RectAZ((float)((float)((float)((*(int32_t *)(fade + 4) >> 1) + -0x140 + *(int32_t *)(intValue8 + 0x20)))), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (int)((int)0), (int)((int)0));
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(intValue7), (float)(0x3f000000), (float)(textBox), (int)((int32_t)*(char *)(intValue7 + 0x4d)));
  return;

}
