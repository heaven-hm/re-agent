/*
 * Project I.G.I. (2000) - decompiled function 0041CDF0
 *
 * Name      : AsciiBox_Draw
 * Module    : menu
 * Signature : void AsciiBox_Draw(AsciiBox * asciiBox)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void AsciiBox_Draw(AsciiBox * asciiBox)
{
  double angleBeta = (double)igi_guest_addr((const void *)(asciiBox));
  char * charPtr1;
  char charValue2;
  int32_t intValue3;
  uint16_t type;
  int32_t fade;
  int32_t drawEvent;
  int32_t mode;
  char * charPtr8;
  int32_t stackInt_c;
  int32_t stackInt_8;

  intValue3 = (int32_t)angleBeta;
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)angleBeta + 0x44))));
  angleBeta = (float)(fade + -8) * 0.125;
  if (angleBeta <= 0.0) {
    angleBeta = 0.0;
  }
  SlideBar_SetRange((SlideBar *)(uintptr_t)(*(uint32_t *)(intValue3 + 0xf4)), (int)(*(int32_t *)(intValue3 + 0x28) + -0x13 + *(int32_t *)(intValue3 + 0x20)), (int)(*(uint32_t *)(intValue3 + 0x24)), (int)(0), (int)(*(uint32_t *)(intValue3 + 0x2c)), (int)(*(uint32_t *)(intValue3 + 0xe4)));
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(intValue3);
  fade = *(int32_t *)(intValue3 + 0xf4);
  drawEvent = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)*(uint16_t *)(fade + 0x1c)])(fade);
  if ((*(int32_t *)(intValue3 + 0xd4) != 0) && (*(int32_t *)(intValue3 + 0xdc) != 0)) {
    charPtr8 = *(char **)(intValue3 + 0xe0);
    stackInt_8 = (*(int32_t *)(intValue3 + 0x2c) + -4) / *(int32_t *)(intValue3 + 0xec);
    fade = *(int32_t *)(intValue3 + 0xe4) - *(int32_t *)(intValue3 + 0xe8);
    if (fade <= stackInt_8) {
      stackInt_8 = fade;
    }
    fade = Display_GetMode();
    fade = *(int32_t *)(fade + 4);
    drawEvent = *(int32_t *)(intValue3 + 0x20);
    mode = Display_GetMode();
    stackInt_c = (*(int32_t *)(mode + 8) >> 1) + -0xec + *(int32_t *)(intValue3 + 0x24);
    if (0 < stackInt_8) {
      do {
        Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(intValue3 + 0xd8)), (const char *)(uintptr_t)(charPtr8));
        *(float *)(*(int32_t *)(intValue3 + 0xd8) + 4) = (float)((fade >> 1) + -0x13c + drawEvent);
        *(float *)(*(int32_t *)(intValue3 + 0xd8) + 8) = (float)stackInt_c;
        *(uint32_t *)(*(int32_t *)(intValue3 + 0xd8) + 0x14) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(intValue3 + 0xd8) + 0x18) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(intValue3 + 0xd8) + 0x1c) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(intValue3 + 0xd8) + 0x24) =
             *(uint32_t *)(*(int32_t *)(intValue3 + 0xd8) + 0x24) | 0x80000;
        *(float *)(*(int32_t *)(intValue3 + 0xd8) + 0x10) = angleBeta;
        Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(intValue3 + 0xd8)));
        charValue2 = *charPtr8;
        while (charValue2 != '\0') {
          charPtr1 = charPtr8 + 1;
          charPtr8 = charPtr8 + 1;
          charValue2 = *charPtr1;
        }
        charPtr8 = charPtr8 + 1;
        stackInt_c = stackInt_c + *(int32_t *)(intValue3 + 0xec);
        stackInt_8 = stackInt_8 + -1;
      } while (stackInt_8 != 0);
    }
  }
  *(int32_t *)(intValue3 + 0x28) = *(int32_t *)(intValue3 + 0x28) + -0x14;
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(intValue3), (float)(0x3f000000), (float)(angleBeta), (int)(0));
  *(int32_t *)(intValue3 + 0x28) = *(int32_t *)(intValue3 + 0x28) + 0x14;
  return;

}
