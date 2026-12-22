/*
 * Project I.G.I. (2000) - decompiled function 004871C0
 *
 * Name      : StatusScreen_DrawActionIcon
 * Module    : menu
 * Signature : void StatusScreen_DrawActionIcon(StatusScreen * statusScreen, void * dataPtr)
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

void StatusScreen_DrawActionIcon(StatusScreen * statusScreen, void * dataPtr)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusScreen));
  int32_t sprite = (int32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  int32_t mode;
  int32_t mode2;
  int32_t intValue4;
  int32_t intValue5;

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  if (sprite != 0) {
    intValue4 = Sprite_Width((Sprite *)(uintptr_t)(sprite));
    intValue5 = Sprite_Height((Sprite *)(uintptr_t)(sprite));
    if (1.0 <= *(float *)(uintptr_t)(int64_t)((text + 0x4e8))) {
      floatValue1 = 2.0 - *(float *)(uintptr_t)(int64_t)((text + 0x4e8));
    }
    else {
      floatValue1 = *(float *)(uintptr_t)(int64_t)((text + 0x4e8));
    }
    QVertex_DrawFrame((Sprite *)(uintptr_t)(sprite), (float)((float)mode * 0.5 - (float)(intValue4 / 2)), (float)((float)mode2 * 0.875 - (float)(intValue5 / 2)), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(floatValue1 * 0.7 + 0.3), (float)(0), (int)(0), (unsigned int)(0x80000), (int)(0));
  }
  return;

}
