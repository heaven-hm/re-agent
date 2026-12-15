/*
 * Project I.G.I. (2000) - decompiled function 004871C0
 *
 * Name      : StatusScreen_DrawActionIcon
 * Module    : menu
 * Signature : void StatusScreen_DrawActionIcon(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_DrawActionIcon(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;

  integerValue2 = Display_GetActiveMode();
  integerValue2 = *(int32_t *)(integerValue2 + 4);
  integerValue3 = Display_GetActiveMode();
  integerValue3 = *(int32_t *)(integerValue3 + 8);
  if (parameter2 != 0) {
    integerValue4 = Sprite_Width(parameter2);
    integerValue5 = Sprite_Height(parameter2);
    if (1.0 <= *(float *)(parameter1 + 0x4e8)) {
      floatValue1 = 2.0 - *(float *)(parameter1 + 0x4e8);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x4e8);
    }
    QVertex_DrawFrame(parameter2,(float)integerValue2 * 0.5 - (float)(integerValue4 / 2),
                      (float)integerValue3 * 0.875 - (float)(integerValue5 / 2),0x43000000,0x43000000,0x43000000,
                      floatValue1 * 0.7 + 0.3,0,0,0x80000,0);
  }
  return;
}
