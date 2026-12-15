/*
 * Project I.G.I. (2000) - decompiled function 00413D10
 *
 * Name      : Weapon_Fire
 * Module    : weapon
 * Signature : void Weapon_Fire(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,int32_t parameter7,uint32_t parameter8, uint32_t parameter9)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Weapon_Fire(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,int32_t parameter7,uint32_t parameter8, uint32_t parameter9)
{
  uint32_t localValue_30;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  int32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  if (*(int32_t *)(parameter7 + 0x6d4) != 0x181) {
    localValue_30 = parameter1;
    localValue_28 = parameter3;
    localValue_20 = parameter5;
    localValue_c = parameter8;
    localValue_2c = parameter2;
    localValue_4 = parameter9;
    localValue_24 = parameter4;
    localValue_1c = parameter6;
    localValue_8 = *(uint32_t *)(parameter7 + 0x6e0);
    localValue_10 = parameter7;
    localValue_14 = 0;
    localValue_18 = 0;
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)igi_subpiece8((const void *)&(globalData_005391ac), 2) * 0x180 + (uint32_t)*(uint16_t *)(parameter7 + 0x6d4)]
    )(0,&localValue_30);
  }
  return;
}
