/*
 * Project I.G.I. (2000) - decompiled function 00477C50
 *
 * Name      : Gun_New
 * Module    : weapon
 * Signature : int32_t Gun_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t Gun_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
{
  uint16_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;

  Mem_PushMode(1);
  iVal2 = WeaponType_Find(arg3);
  if (iVal2 == 0) {
    Warning_Show(string_EUnknown_weapon_type_d_005407e7 + 1,arg3);
    uVal1 = globalData_005be3c6;
  }
  else {
    uVal1 = *(uint16_t *)(iVal2 + 0x6d8);
  }
  iVal2 = Task_New(arg1,uVal1,0);
  *(uint8_t *)(iVal2 + 0xf1) = arg5;
  *(uint16_t *)(iVal2 + 0x124) = arg2;
  Game_DataSymbolLoad(iVal2 + 0x104,&globalData_0053fde4,arg3);
  uVal3 = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])(iVal2,0);
  }
  *(uint32_t *)(iVal2 + 0x144) = arg4;
  Mem_PopMode();
  return iVal2;
}
