/*
 * Project I.G.I. (2000) - decompiled function 00473040
 *
 * Name      : Dragunov_Render
 * Module    : dragunov
 * Signature : void Dragunov_Render(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Render(int32_t parameter1,uint32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  uint32_t unsignedValue11;
  int32_t integerValue12;

  integerValue8 = Display_GetActiveMode();
  integerValue8 = *(int32_t *)(integerValue8 + 4);
  integerValue9 = Display_GetActiveMode();
  integerValue9 = *(int32_t *)(integerValue9 + 8);
  if (*(int32_t *)(parameter1 + 0x1b0) == 0) {
    unsignedValue10 = StatusScreen_GetEvent();
    unsignedValue11 = Gun_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue10 & 0xff) * 0x180 + (unsignedValue11 & 0xffff)])(parameter1,parameter2);
    return;
  }
  floatValue1 = (float)integerValue8;
  integerValue12 = Sprite_Width(globalData_005be360 + 0x18);
  floatValue2 = floatValue1 / (float)integerValue12;
  floatValue3 = (float)integerValue9;
  floatValue4 = floatValue3 * 0.5;
  floatValue5 = floatValue1 * 0.5;
  floatValue6 = -floatValue2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,floatValue6,floatValue6,floatValue5,floatValue6,floatValue6,floatValue4,floatValue5,floatValue4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  floatValue7 = floatValue1 + floatValue2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,floatValue7,floatValue6,floatValue5,floatValue6,floatValue7,floatValue4,floatValue5,floatValue4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  floatValue2 = floatValue3 + floatValue2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,floatValue6,floatValue2,floatValue5,floatValue2,floatValue6,floatValue4,floatValue5,floatValue4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  QVertex_DrawQuad(globalData_005be360 + 0x18,floatValue7,floatValue2,floatValue5,floatValue2,floatValue7,floatValue4,floatValue5,floatValue4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  integerValue12 = Sprite_Height(globalData_005be364 + 0x18);
  floatValue2 = (float)(integerValue9 / 2 - integerValue12 / 2);
  QVertex_DrawQuad(globalData_005be364 + 0x18,0,floatValue2,floatValue1,floatValue2,0,(float)integerValue12 + floatValue2,floatValue1,
                   (float)integerValue12 + floatValue2,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  integerValue9 = Sprite_Width(globalData_005be35c + 0x18);
  floatValue1 = (float)(integerValue8 / 2 - integerValue9 / 2);
  QVertex_DrawQuad(globalData_005be35c + 0x18,floatValue1,0,(float)integerValue9 + floatValue1,0,floatValue1,floatValue3,
                   (float)integerValue9 + floatValue1,floatValue3,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  return;
}
