/*
 * Project I.G.I. (2000) - decompiled function 00413D10
 *
 * Name      : Weapon_Fire
 * Module    : weapon
 * Signature : uint32_t Weapon_Fire(uint32_t argValue0, uint32_t argValue1, uint32_t argValue2, uint32_t argValue3, uint32_t argValue4, uint32_t argValue5, int32_t type, uint32_t argValue7, uint32_t argValue8)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Weapon_Fire(uint32_t argValue0, uint32_t argValue1, uint32_t argValue2, uint32_t argValue3, uint32_t argValue4, uint32_t argValue5, int32_t type, uint32_t argValue7, uint32_t argValue8)
{
  uint32_t localVar_30;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  int32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  if (*(int32_t *)(type + 0x6d4) != 0x181) {
    localVar_30 = argValue0;
    localVar_28 = argValue2;
    localVar_20 = argValue4;
    localVar_c = argValue7;
    localVar_2c = argValue1;
    localVar_4 = argValue8;
    localVar_24 = argValue3;
    localVar_1c = argValue5;
    localVar_8 = *(uint32_t *)(uintptr_t)(int64_t)((type + 0x6e0));
    localVar_10 = type;
    localVar_14 = 0;
    localVar_18 = 0;
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)igi_subpiece8((const void *)&(globalData_005391ac), 2) * 0x180 + (uint32_t)*(uint16_t *)(type + 0x6d4)]
    )(0,&localVar_30);
  }
  return 0;
}
