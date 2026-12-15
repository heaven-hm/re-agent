/*
 * Project I.G.I. (2000) - decompiled function 0047A540
 *
 * Name      : Gun_DrawAmmoBar
 * Module    : weapon
 * Signature : uint32_t Gun_DrawAmmoBar(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_DrawAmmoBar(int32_t arg1, double arg2)
{
  uint32_t * uPtr1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;
  uint8_t stackArr_10 [16];

  iVal4 = arg1;
  uVal10 = 0;
  uPtr1 = *(uint32_t **)(arg1 + 300);
  arg1 = 0;
  iVal5 = Display_GetMode();
  iVal5 = *(int32_t *)(iVal5 + 4);
  iVal6 = Display_GetMode();
  iVal6 = *(int32_t *)(iVal6 + 8);
  iVal9 = *(int32_t *)(iVal4 + 0x144);
  iVal8 = *(int32_t *)(iVal4 + 0x14);
  uVal7 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c)])
              (iVal8,&arg1);
  }
  iVal8 = AmmoList_Find(arg1,*uPtr1);
  if (iVal8 != 0) {
    uVal10 = *(uint32_t *)(iVal8 + 4);
  }
  iVal9 = *(int32_t *)(iVal4 + 0x19c) + (6 - iVal9) * 10;
  if (iVal9 < 0) {
    iVal9 = 0;
  }
  Game_DataSymbolLoad(stackArr_10,&globalData_00540464,uVal10);
  iVal4 = (int32_t)arg2;
  Text_SetString(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x4e0)),stackArr_10);
  iVal8 = iVal4 + 0x104;
  arg2 = (float)iVal5 * 0.984375 - 4.0;
  fVal2 = arg2 - 8.0;
  fVal3 = (float)iVal6 * 0.8958333 + 4.0;
  iVal5 = Sprite_Width(iVal8);
  iVal6 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((iVal4 + 0x4e0)));
  fVal2 = (fVal2 - (float)iVal5) - (float)iVal6;
  iVal5 = Sprite_Width(iVal8);
  iVal6 = Sprite_Height(iVal8);
  QVertex_DrawQuadEx(iVal8,fVal2,fVal3,fVal2,(float)iVal6 + fVal3,(float)iVal5 + fVal2,fVal3,
                      (float)iVal5 + fVal2,(float)iVal6 + fVal3,0x43000000,0x43000000,0x43000000,0,0
                      ,iVal9,0,0);
  fVal2 = arg2;
  arg2 = (float)Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((iVal4 + 0x4e0)));
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(iVal4 + 0x4e0) + 4)) = fVal2 - (float)(int32_t)arg2;
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(iVal4 + 0x4e0) + 8)) = fVal3;
  Text_DrawAlt(*(uint32_t *)(uintptr_t)(int64_t)((iVal4 + 0x4e0)));
  return;
}
