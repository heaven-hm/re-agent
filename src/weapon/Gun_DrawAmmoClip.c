/*
 * Project I.G.I. (2000) - decompiled function 0047A360
 *
 * Name      : Gun_DrawAmmoClip
 * Module    : weapon
 * Signature : uint32_t Gun_DrawAmmoClip(int32_t arg1, int32_t arg2)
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

uint32_t Gun_DrawAmmoClip(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  float fVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t local_24;
  int32_t * local_20;
  int32_t local_1c;
  int32_t local_18;
  float local_14;
  uint8_t stackArr_10 [16];

  iVal6 = arg1;
  local_20 = *(int32_t **)(arg1 + 0x128);
  uPtr1 = *(uint32_t **)(arg1 + 300);
  local_24 = 0;
  arg1 = 0;
  iVal3 = Display_GetMode();
  local_18 = *(int32_t *)(iVal3 + 4);
  iVal3 = Display_GetMode();
  local_14 = *(float *)(iVal3 + 8);
  iVal3 = *(int32_t *)(iVal6 + 0x144);
  iVal5 = *(int32_t *)(iVal6 + 0x14);
  local_1c = iVal3;
  uVal4 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)])
              (iVal5,&local_24);
  }
  iVal5 = AmmoList_Find(local_24,*uPtr1);
  if (iVal5 != 0) {
    arg1 = *(int32_t *)(iVal5 + 4);
  }
  iVal3 = 0x3c - (iVal3 * 0x3c) / local_20[0x192];
  if (iVal3 < 0) {
    iVal3 = 0;
  }
  if (*local_20 == 0xc) {
    iVal3 = 0;
    iVal5 = arg2 + 0xd4;
    if (local_1c == 0) {
      iVal5 = 0;
    }
    if (*(int32_t *)(iVal6 + 0x144) != 0) {
      arg1 = arg1 + 1;
    }
  }
  else {
    iVal5 = arg2 + 0xec;
  }
  Game_DataSymbolLoad(stackArr_10,&globalData_00540464,arg1);
  Text_SetString(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)),stackArr_10);
  fVal2 = (float)local_18 * 0.984375 - 4.0;
  iVal6 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)));
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(arg2 + 0x4e0) + 4)) = fVal2 - (float)iVal6;
  local_14 = (float)(int32_t)local_14 * 0.8958333 + 4.0;
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(arg2 + 0x4e0) + 8)) = local_14;
  Text_DrawAlt(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)));
  if (iVal5 != 0) {
    iVal6 = Sprite_Width(iVal5);
    iVal7 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)));
    Draw_Sprite(iVal5,((fVal2 - 8.0) - (float)iVal6) - (float)iVal7,local_14,0x43000000,0x43000000,
                0x43000000,iVal3,0,0);
  }
  return;
}
