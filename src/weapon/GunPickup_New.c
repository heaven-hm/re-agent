/*
 * Project I.G.I. (2000) - decompiled function 0046C980
 *
 * Name      : GunPickup_New
 * Module    : weapon
 * Signature : int32_t GunPickup_New(uint32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t GunPickup_New(uint32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4)
{
  bool bVal1;
  float fVal2;
  uint16_t extraOutVar;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  float local_b4;
  float local_b0;
  uint32_t local_ac;
  uint8_t stackArr_a8 [4];
  int32_t stackI_a4;
  uint32_t stackArr_a0 [4];
  double stackD_90;
  uint32_t stackArr_88 [4];
  double stackD_78;
  uint8_t stackArr_70 [8];
  uint32_t stackArr_68 [20];
  int32_t stackI_18;

  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0;
  Mem_PushMode(1);
  iVal3 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),0);
  uPtr7 = arg2;
  uPtr8 = (uint32_t *)(iVal3 + 0xf0);
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr8 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr8 = uPtr8 + 1;
  }
  Game_DataSymbolLoad(iVal3 + 0x130,&globalData_0053fde4,arg4);
  uVal4 = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])(iVal3,0);
  }
  Mat33_ToEulerAngles(arg3,&local_b4,&local_b0,&local_ac);
  fVal2 = local_b4;
  if ((local_b4 < -90.0) || (local_b4 = 0.0, 90.0 < fVal2)) {
    local_b4 = 3.1415927;
  }
  bVal1 = 0.0 <= local_b0;
  local_b0 = -1.5707964;
  if (bVal1) {
    local_b0 = 1.5707964;
  }
  Matrix_SetEuler(iVal3 + 0x70,local_b4,local_b0,local_ac);
  uPtr7 = arg2;
  uPtr8 = stackArr_a0;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr8 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr8 = uPtr8 + 1;
  }
  stackD_90 = stackD_90 + 2048.0;
  uPtr7 = arg2;
  uPtr8 = stackArr_88;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr8 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr8 = uPtr8 + 1;
  }
  stackD_78 = stackD_78 - 204800.0;
  stackI_a4 = iVal3;
  uVal5 = Game_GetEvent8(stackArr_a8,0xffffffff);
  uVal5 = Game_GetWorld(stackArr_70,stackArr_a0,stackArr_88,1,uVal5);
  Coll_Lines(uVal5);
  iVal6 = 6;
  if (stackI_18 == 0) {
    uPtr7 = (uint32_t *)(iVal3 + 0x108);
    for (; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr7 = *arg2;
      arg2 = arg2 + 1;
      uPtr7 = uPtr7 + 1;
    }
    Mem_PopMode();
    return iVal3;
  }
  uPtr7 = stackArr_68;
  uPtr8 = (uint32_t *)(iVal3 + 0x108);
  for (; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr8 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr8 = uPtr8 + 1;
  }
  *(double *)(iVal3 + 0x118) = *(double *)(iVal3 + 0x118) + 409.6;
  Mem_PopMode();
  return iVal3;
}
