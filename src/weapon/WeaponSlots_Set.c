/*
 * Project I.G.I. (2000) - decompiled function 004F2070
 *
 * Name      : WeaponSlots_Set
 * Module    : weapon
 * Signature : uint32_t WeaponSlots_Set(int32_t arg1, uint8_t *arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t WeaponSlots_Set(int32_t arg1, uint8_t *arg2, int32_t arg3)
{
  uint8_t * uPtr1;
  int32_t iVal2;
  int32_t iVal3;

  uPtr1 = arg2;
  iVal2 = WeaponSlots_Get(arg1,arg2);
  if (iVal2 != 0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])
              (iVal2,&arg2);
    *arg2 = 0;
    iVal3 = Weapon_GetDeselectEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])(iVal2);
    }
  }
  iVal2 = arg3;
  if (arg3 != 0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(arg3 + 0x1c)])
              (arg3,&arg2);
    *arg2 = 1;
    iVal3 = Weapon_GetSelectEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])(iVal2);
  }
  *(int32_t *)(arg1 + (int32_t)uPtr1 * 4) = iVal2;
  return;
}
