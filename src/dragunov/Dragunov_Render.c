/*
 * Project I.G.I. (2000) - decompiled function 00473040
 *
 * Name      : Dragunov_Render
 * Module    : dragunov
 * Signature : uint32_t Dragunov_Render(int32_t arg1, uint32_t arg2)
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

uint32_t Dragunov_Render(int32_t arg1, uint32_t arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;
  uint32_t uVal11;
  int32_t iVal12;

  iVal8 = Display_GetMode();
  iVal8 = *(int32_t *)(iVal8 + 4);
  iVal9 = Display_GetMode();
  iVal9 = *(int32_t *)(iVal9 + 8);
  if (*(int32_t *)(arg1 + 0x1b0) == 0) {
    uVal10 = StatusScreen_GetEvent();
    uVal11 = Gun_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal10 & 0xff) * 0x180 + (uVal11 & 0xffff)])(arg1,arg2);
    return;
  }
  fVal1 = (float)iVal8;
  iVal12 = Sprite_Width(globalData_005be360 + 0x18);
  fVal2 = fVal1 / (float)iVal12;
  fVal3 = (float)iVal9;
  fVal4 = fVal3 * 0.5;
  fVal5 = fVal1 * 0.5;
  fVal6 = -fVal2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,fVal6,fVal6,fVal5,fVal6,fVal6,fVal4,fVal5,fVal4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  fVal7 = fVal1 + fVal2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,fVal7,fVal6,fVal5,fVal6,fVal7,fVal4,fVal5,fVal4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  fVal2 = fVal3 + fVal2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,fVal6,fVal2,fVal5,fVal2,fVal6,fVal4,fVal5,fVal4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  QVertex_DrawQuad(globalData_005be360 + 0x18,fVal7,fVal2,fVal5,fVal2,fVal7,fVal4,fVal5,fVal4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  iVal12 = Sprite_Height(globalData_005be364 + 0x18);
  fVal2 = (float)(iVal9 / 2 - iVal12 / 2);
  QVertex_DrawQuad(globalData_005be364 + 0x18,0,fVal2,fVal1,fVal2,0,(float)iVal12 + fVal2,fVal1,
                   (float)iVal12 + fVal2,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  iVal9 = Sprite_Width(globalData_005be35c + 0x18);
  fVal1 = (float)(iVal8 / 2 - iVal9 / 2);
  QVertex_DrawQuad(globalData_005be35c + 0x18,fVal1,0,(float)iVal9 + fVal1,0,fVal1,fVal3,
                   (float)iVal9 + fVal1,fVal3,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  return;
}
