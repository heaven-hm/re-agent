/*
 * Project I.G.I. (2000) - decompiled function 0041FCE0
 *
 * Name      : SlideBar_Draw
 * Module    : menu
 * Signature : void SlideBar_Draw(SlideBar * slideBar2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_Draw(SlideBar * slideBar2)
{
  int32_t slideBar = (int32_t)igi_guest_addr((const void *)(slideBar2));
  int32_t * ptrVal1;
  char charValue2;
  int32_t intValue3;
  float floatValue4;
  int32_t intValue5;
  uint16_t type;
  int32_t fade;
  int32_t drawEvent;
  int32_t drawEvent2;
  int32_t mode;
  int32_t intValue11;
  int32_t stackInt_10;
  int32_t stackInt_8;

  intValue5 = slideBar;
  mode = *(int32_t *)(slideBar + 0x98);
  drawEvent2 = *(int32_t *)(slideBar + 0x9c);
  charValue2 = *(char *)(slideBar + 0xb4);
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(slideBar + 0x44)));
  floatValue4 = (float)(fade + -8) * 0.125;
  if (floatValue4 <= 0.0) {
    floatValue4 = 0.0;
  }
  intValue3 = *(int32_t *)(slideBar + 0x24);
  fade = *(int32_t *)(slideBar + 0x20) + 2;
  intValue11 = intValue3 + 2;
  *(int32_t *)(mode + 0x20) = fade;
  *(int32_t *)(mode + 0x24) = intValue11;
  type = MenuWindow_GetType();
  drawEvent = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + drawEvent * 0x180])(slideBar);
  if (charValue2 == '\0') {
    intValue11 = intValue3 + 3 + *(int32_t *)(mode + 0x2c);
    *(int32_t *)(drawEvent2 + 0x20) = fade;
    *(int32_t *)(drawEvent2 + 0x24) = *(int32_t *)(slideBar + 0xac) + 1 + intValue11;
  }
  else {
    fade = *(int32_t *)(mode + 0x28) + 1 + fade;
    *(int32_t *)(drawEvent2 + 0x20) = *(int32_t *)(slideBar + 0xac) + 1 + fade;
    *(int32_t *)(drawEvent2 + 0x24) = intValue11;
  }
  mode = *(int32_t *)(slideBar + 0x98);
  drawEvent2 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[drawEvent2 * 0x180 + (uint32_t)*(uint16_t *)(mode + 0x1c)])(mode);
  mode = *(int32_t *)(slideBar + 0x9c);
  drawEvent2 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[drawEvent2 * 0x180 + (uint32_t)*(uint16_t *)(mode + 0x1c)])(mode);
  mode = *(int32_t *)(slideBar + 0x94);
  if (mode != 0) {
    if (charValue2 == '\0') {
      stackInt_8 = 0;
      mode = Sprite_Height((Sprite *)(uintptr_t)(mode));
      stackInt_10 = (int32_t)(int64_t)
                       ROUND((double)(*(int32_t *)(slideBar + 0xac) - mode) *
                             *(double *)(slideBar + 0xa0));
      slideBar = stackInt_10;
    }
    else {
      mode = Sprite_Width((Sprite *)(uintptr_t)(mode));
      ptrVal1 = (int32_t *)(slideBar + 0xac);
      slideBar = 0;
      stackInt_8 = (int32_t)(int64_t)ROUND((double)(*ptrVal1 - mode) * *(double *)(intValue5 + 0xa0));
    }
    mode = Display_GetMode();
    mode = *(int32_t *)(mode + 4);
    drawEvent2 = Display_GetMode();
    QVertex_DrawFrame((Sprite *)(uintptr_t)(*(uint32_t *)(intValue5 + 0x94)), (float)((float)stackInt_8 + (float)((mode >> 1) + -0x140 + fade)), (float)((float)slideBar + (float)(intValue11 + -0xf0 + (*(int32_t *)(drawEvent2 + 8) >> 1))), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(floatValue4), (float)(0x3f800000), (int)(0), (unsigned int)(0x80000), (int)(0));
  }
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(intValue5), (float)(0x3f000000), (float)(floatValue4), (int)((int32_t)*(char *)(intValue5 + 0x4d)));
  return;

}
