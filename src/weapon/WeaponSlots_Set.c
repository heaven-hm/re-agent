/*
 * Project I.G.I. (2000) - decompiled function 004F2070
 *
 * Name      : WeaponSlots_Set
 * Module    : weapon
 * Signature : void WeaponSlots_Set(int32_t parameter1,uint8_t *parameter2,int32_t parameter3)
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

void WeaponSlots_Set(int32_t parameter1,uint8_t *parameter2,int32_t parameter3)
{
  uint8_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;

  unsignedPointer1 = parameter2;
  integerValue2 = WeaponSlots_Get(parameter1,parameter2);
  if (integerValue2 != 0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])
              (integerValue2,&parameter2);
    *parameter2 = 0;
    integerValue3 = Weapon_GetDeselectEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])(integerValue2);
    }
  }
  integerValue2 = parameter3;
  if (parameter3 != 0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(parameter3 + 0x1c)])
              (parameter3,&parameter2);
    *parameter2 = 1;
    integerValue3 = Weapon_GetSelectEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])(integerValue2);
  }
  *(int32_t *)(parameter1 + (int32_t)unsignedPointer1 * 4) = integerValue2;
  return;
}
