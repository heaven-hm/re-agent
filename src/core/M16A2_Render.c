/*
 * Project I.G.I. (2000) - decompiled function 00473620
 *
 * Name      : M16A2_Render
 * Module    : core
 * Signature : uint32_t M16A2_Render(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t M16A2_Render(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint8_t stackArr_10 [16];

  ptrVal2 = arg2;
  uVal7 = 0;
  stackU_18 = 0;
  iVal1 = *arg2;
  Display_GetMode();
  Display_GetMode();
  uVal3 = StatusScreen_GetEvent();
  uVal4 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,ptrVal2);
  iVal6 = *(int32_t *)(arg1 + 0x14);
  uVal3 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c)])
              (iVal6,&stackU_18);
  }
  uVal5 = Script_EvalConst(string_AMMO_ID_M203_00538e0c);
  iVal6 = AmmoList_Find(stackU_18,uVal5);
  if (iVal6 != 0) {
    uVal7 = *(uint32_t *)(iVal6 + 4);
  }
  Gun_GetAmmoTextPos(&arg2,&stackU_14,arg1,iVal1);
  Game_DataSymbolLoad(stackArr_10,&globalData_00540464,uVal7);
  Text_SetString(*(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x4e0)),stackArr_10);
  iVal6 = Text_GetWidth(*(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x4e0)));
  arg2 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(arg2) - (float)iVal6));
  *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)(iVal1 + 0x4e0) + 4)) = arg2;
  *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(iVal1 + 0x4e0) + 8)) = stackU_14;
  Text_DrawAlt(*(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x4e0)));
  arg2 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(arg2) - 8.0));
  iVal6 = Sprite_Width(iVal1 + 0x14c);
  arg2 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(arg2) - (float)iVal6));
  Draw_Sprite(iVal1 + 0x14c,arg2,stackU_14,0x43000000,0x43000000,0x43000000,0,0,0);
  return;
}
