/*
 * Project I.G.I. (2000) - decompiled function 0047A260
 *
 * Name      : Gun_DrawAmmoCount
 * Module    : weapon
 * Signature : uint32_t Gun_DrawAmmoCount(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_DrawAmmoCount(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint8_t stackArr_10 [16];

  iVal5 = arg1;
  uVal6 = 0;
  arg1 = 0;
  uPtr1 = *(uint32_t **)(iVal5 + 300);
  iVal2 = Display_GetMode();
  iVal2 = *(int32_t *)(iVal2 + 4);
  iVal3 = Display_GetMode();
  iVal3 = *(int32_t *)(iVal3 + 8);
  iVal5 = *(int32_t *)(iVal5 + 0x14);
  uVal4 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)])
              (iVal5,&arg1);
  }
  iVal5 = AmmoList_Find(arg1,*uPtr1);
  if (iVal5 != 0) {
    uVal6 = *(uint32_t *)(iVal5 + 4);
  }
  Game_DataSymbolLoad(stackArr_10,&globalData_00540464,uVal6);
  iVal5 = arg2;
  Text_SetString(*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)),stackArr_10);
  arg2 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((iVal5 + 0x4e0)));
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(iVal5 + 0x4e0) + 4)) = ((float)iVal2 * 0.984375 - 4.0) - (float)arg2;
  *(float *)(uintptr_t)(int64_t)((*(int32_t *)(iVal5 + 0x4e0) + 8)) = (float)iVal3 * 0.8958333 + 4.0;
  Text_DrawAlt(*(uint32_t *)(uintptr_t)(int64_t)((iVal5 + 0x4e0)));
  return;
}
