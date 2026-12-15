/*
 * Project I.G.I. (2000) - decompiled function 00413D10
 *
 * Name      : Weapon_Fire
 * Module    : weapon
 * Signature : uint32_t Weapon_Fire(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, uint32_t arg8, uint32_t arg9)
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

uint32_t Weapon_Fire(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, uint32_t arg8, uint32_t arg9)
{
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  int32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  if (*(int32_t *)(arg7 + 0x6d4) != 0x181) {
    local_30 = arg1;
    local_28 = arg3;
    local_20 = arg5;
    local_c = arg8;
    local_2c = arg2;
    local_4 = arg9;
    local_24 = arg4;
    local_1c = arg6;
    local_8 = *(uint32_t *)(uintptr_t)(int64_t)((arg7 + 0x6e0));
    local_10 = arg7;
    local_14 = 0;
    local_18 = 0;
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)igi_subpiece8((const void *)&(globalData_005391ac), 2) * 0x180 + (uint32_t)*(uint16_t *)(arg7 + 0x6d4)]
    )(0,&local_30);
  }
  return;
}
