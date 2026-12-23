/*
 * Project I.G.I. (2000) - decompiled function 0041B5F0
 *
 * Name      : PictureBox_Draw
 * Module    : menu
 * Signature : void PictureBox_Draw(PictureBox * pictureBox)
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

void PictureBox_Draw(PictureBox * pictureBox)
{
  double progressBar = (double)igi_guest_addr((const void *)(pictureBox));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  uint16_t type;
  int32_t fade;
  int32_t mode;
  int32_t mode2;

  intValue5 = (int32_t)progressBar;
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)progressBar + 0x44))));
  progressBar = (float)(fade + -8) * 0.125;
  if (progressBar <= 0.0) {
    progressBar = 0.0;
  }
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(intValue5);
  if ((*(int32_t *)(intValue5 + 0x958) != 0) &&
     (fade = *(int32_t *)(intValue5 + 0x98 + *(int32_t *)(intValue5 + 0x954) * 0x48), fade != 0)) {
    mode = Display_GetMode();
    mode = (*(int32_t *)(mode + 4) >> 1) + -0x13e + *(int32_t *)(intValue5 + 0x20);
    mode2 = Display_GetMode();
    mode2 = (*(int32_t *)(mode2 + 8) >> 1) + -0xee + *(int32_t *)(intValue5 + 0x24);
    floatValue1 = (float)(*(int32_t *)(intValue5 + 0x2c) + -4 + mode2);
    floatValue2 = (float)(*(int32_t *)(intValue5 + 0x28) + -4 + mode);
    floatValue3 = (float)mode;
    floatValue4 = (float)mode2;
    QVertex_DrawQuadEx((Sprite *)(uintptr_t)(fade), (float)(floatValue3), (float)(floatValue4), (float)(floatValue2), (float)(floatValue4), (float)(floatValue3), (float)(floatValue1), (float)(floatValue2), (float)(floatValue1), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(0x3f800000), (float)(progressBar), (int)(0), (unsigned int)(0x80000), (int)(0));
  }
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(intValue5), (float)(0x3f000000), (float)(progressBar), (int)(0));
  return;

}
