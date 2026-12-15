/*
 * Project I.G.I. (2000) - decompiled function 00477C50
 *
 * Name      : Gun_New
 * Module    : weapon
 * Signature : int32_t Gun_New(uint32_t parameter1,uint16_t parameter2,uint32_t parameter3,uint32_t parameter4, uint8_t parameter5)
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

int32_t Gun_New(uint32_t parameter1,uint16_t parameter2,uint32_t parameter3,uint32_t parameter4, uint8_t parameter5)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  Qhash_Init(1);
  integerValue2 = WeaponType_Find(parameter3);
  if (integerValue2 == 0) {
    Warning_Show(string_EUnknown_weapon_type_d_005407e7 + 1,parameter3);
    unsignedValue1 = globalData_005be3c6;
  }
  else {
    unsignedValue1 = *(uint16_t *)(integerValue2 + 0x6d8);
  }
  integerValue2 = Object_Create(parameter1,unsignedValue1,0);
  *(uint8_t *)(integerValue2 + 0xf1) = parameter5;
  *(uint16_t *)(integerValue2 + 0x124) = parameter2;
  Game_DataSymbolLoad(integerValue2 + 0x104,&globalData_0053fde4,parameter3);
  unsignedValue3 = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])(integerValue2,0);
  }
  *(uint32_t *)(integerValue2 + 0x144) = parameter4;
  Qhash_Reset();
  return integerValue2;
}
