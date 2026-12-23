/*
 * Project I.G.I. (2000) - decompiled function 0041AEA0
 *
 * Name      : TextBox_Draw
 * Module    : menu
 * Signature : void TextBox_Draw(TextBox * textBox2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TextBox_Draw(TextBox * textBox2)
{
  double textBox = (double)igi_guest_addr((const void *)(textBox2));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint16_t type;
  int32_t fade;
  int32_t mode;

  intValue3 = (int32_t)textBox;
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)textBox + 0x44))));
  textBox = (float)(fade + -8) * 0.125;
  if (textBox <= 0.0) {
    textBox = 0.0;
  }
  fade = Display_GetMode();
  fade = *(int32_t *)(fade + 4);
  intValue1 = *(int32_t *)(intValue3 + 0x20);
  mode = Display_GetMode();
  if ((((*(int32_t *)(intValue3 + 0x21a0) != 0) && (*(int32_t *)(intValue3 + 0x98) != 0)) &&
      (*(int32_t *)(intValue3 + 0x94) != 0)) &&
     (intValue2 = *(int32_t *)(intValue3 + 0x1a0 + *(int32_t *)(intValue3 + 0x219c) * 0x108), intValue2 != 0)) {
    TextBox_DrawWrapped((int)((fade >> 1) + -0x13c + intValue1), (int)((*(int32_t *)(mode + 8) >> 1) + -0xec + *(int32_t *)(intValue3 + 0x24)), (float)(0x3f800000), (int)(*(int32_t *)(intValue3 + 0x28) + -8), (int)(*(int32_t *)(intValue3 + 0x2c) + -8), (const char *)(uintptr_t)(intValue2), (Sprite *)(uintptr_t)(*(int32_t *)(intValue3 + 0x98)), (Text *)(uintptr_t)(*(int32_t *)(intValue3 + 0x94)), (float)(textBox));
  }
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(intValue3), (float)(0x3f000000), (float)(textBox), (int)(0));
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(intValue3);
  return;

}
