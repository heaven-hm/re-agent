/*
 * Project I.G.I. (2000) - decompiled function 0047A750
 *
 * Name      : Gun_DrawAmmoItems
 * Module    : weapon
 * Signature : uint32_t Gun_DrawAmmoItems(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_DrawAmmoItems(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t local_1c;
  float stackF_18;
  int32_t local_14;
  uint8_t stackArr_10 [16];

  uVal8 = 0;
  uPtr1 = *(uint32_t **)(arg1 + 300);
  local_1c = 0;
  iVal4 = Display_GetMode();
  iVal4 = *(int32_t *)(iVal4 + 4);
  iVal5 = Display_GetMode();
  local_14 = *(int32_t *)(iVal5 + 8);
  iVal5 = *(int32_t *)(arg1 + 0x144);
  iVal7 = *(int32_t *)(arg1 + 0x14);
  uVal6 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)])
              (iVal7,&local_1c);
  }
  iVal7 = AmmoList_Find(local_1c,*uPtr1);
  if (iVal7 != 0) {
    uVal8 = *(uint32_t *)(iVal7 + 4);
  }
  iVal5 = 7 - iVal5;
  if (iVal5 < 0) {
    iVal5 = 0;
  }
  Game_DataSymbolLoad(stackArr_10,&globalData_00540464,uVal8);
  Text_SetString(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)),stackArr_10);
  fVal2 = (float)iVal4 * 0.984375 - 4.0;
  stackF_18 = fVal2 - 8.0;
  iVal4 = Sprite_Width(arg2 + 0x11c);
  fVal3 = stackF_18 - (float)iVal4;
  iVal4 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)));
  stackF_18 = (float)local_14 * 0.8958333 + 4.0;
  Draw_Sprite(arg2 + 0x11c,fVal3 - (float)iVal4,stackF_18,0x43000000,0x43000000,0x43000000,iVal5,
              0,0);
  iVal4 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)));
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(arg2 + 0x4e0) + 4)) = fVal2 - (float)iVal4;
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(arg2 + 0x4e0) + 8)) = stackF_18;
  Text_DrawAlt(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)));
  return;
}
