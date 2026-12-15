/*
 * Project I.G.I. (2000) - decompiled function 00488ED0
 *
 * Name      : LevelFlow_CheckState
 * Module    : core
 * Signature : void LevelFlow_CheckState(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelFlow_CheckState(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  globalData_00bc2360 = parameter1;
  Game_ResetState();
  VarString_Init(parameter1 + 0x7c);
  VarString_Init(parameter1 + 0xcc);
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint32_t *)(parameter1 + 0x38) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x3c) = 0;
  *(uint32_t *)(parameter1 + 0x40) = 0;
  *(uint32_t *)(parameter1 + 0x44) = 0;
  *(uint32_t *)(parameter1 + 0x48) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x4c) = 0;
  *(uint32_t *)(parameter1 + 0x50) = 0;
  *(uint32_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x58) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x5c) = 0;
  *(uint8_t *)(parameter1 + 0x70) = 0;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint8_t *)(parameter1 + 0x78) = 0;
  *(uint8_t *)(parameter1 + 0x60) = 0;
  *(uint8_t *)(parameter1 + 0x61) = 0;
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint8_t *)(parameter1 + 0x11c) = 0;
  unsignedPointer1 = (uint32_t *)Config_GetActivePlayerProfileRecord();
  if (unsignedPointer1 == (uint32_t *)0x0) {
    Warning_Show(string_LevelFlow_No_player_profile_fou_00541180);
    *(uint32_t *)(parameter1 + 100) = 1;
  }
  else {
    *(uint32_t *)(parameter1 + 100) = *unsignedPointer1;
  }
  integerValue2 = Game_Get(string_LOCAL_menusystem_ingamemenu_qsc_00541160,0,0,0);
  unsignedValue3 = Menu_Manager(*(uint32_t *)(integerValue2 + 0x44));
  *(uint32_t *)(parameter1 + 0x120) = unsignedValue3;
  return;
}
