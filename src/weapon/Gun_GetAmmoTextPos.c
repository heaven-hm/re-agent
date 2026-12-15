/*
 * Project I.G.I. (2000) - decompiled function 0047AAB0
 *
 * Name      : Gun_GetAmmoTextPos
 * Module    : weapon
 * Signature : uint32_t Gun_GetAmmoTextPos(float *arg1, float *arg2, int32_t arg3, int32_t arg4)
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

uint32_t Gun_GetAmmoTextPos(float *arg1, float *arg2, int32_t arg3, int32_t arg4)
{
  int32_t * ptrVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint8_t stackArr_10 [16];

  iVal7 = arg3;
  uVal8 = 0;
  ptrVal1 = *(int32_t **)(arg3 + 0x128);
  uPtr2 = *(uint32_t **)(arg3 + 300);
  arg3 = 0;
  iVal4 = Display_GetMode();
  iVal4 = *(int32_t *)(iVal4 + 4);
  iVal5 = Display_GetMode();
  iVal5 = *(int32_t *)(iVal5 + 8);
  iVal7 = *(int32_t *)(iVal7 + 0x14);
  uVal6 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)])
              (iVal7,&arg3);
  }
  iVal7 = AmmoList_Find(arg3,*uPtr2);
  if (iVal7 != 0) {
    uVal8 = *(uint32_t *)(iVal7 + 4);
  }
  Game_DataSymbolLoad(stackArr_10,&globalData_00540464,uVal8);
  iVal3 = arg4;
  Text_SetString(*(uint32_t *)(uintptr_t)(int64_t)((arg4 + 0x4e0)),stackArr_10);
  iVal7 = iVal3 + 0x14c;
  if (*ptrVal1 != 0xc) {
    iVal7 = iVal3 + 0xec;
  }
  *arg1 = ((float)iVal4 * 0.984375 - 4.0) - 8.0;
  *arg2 = (float)iVal5 * 0.8958333 + 4.0;
  arg4 = Sprite_Width(iVal7);
  *arg1 = *arg1 - (float)arg4;
  iVal4 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((iVal3 + 0x4e0)));
  *arg1 = *arg1 - (float)iVal4;
  return;
}
