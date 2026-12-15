/*
 * Project I.G.I. (2000) - decompiled function 00488ED0
 *
 * Name      : LevelFlow_CheckState
 * Module    : core
 * Signature : uint32_t LevelFlow_CheckState(int32_t arg1)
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

uint32_t LevelFlow_CheckState(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t uVal3;

  globalData_00bc2360 = arg1;
  Game_ResetState();
  VarString_Init(arg1 + 0x7c);
  VarString_Init(arg1 + 0xcc);
  *(uint32_t *)(arg1 + 0x20) = 0;
  *(uint32_t *)(arg1 + 0x28) = 0;
  *(uint32_t *)(arg1 + 0x30) = 0;
  *(uint32_t *)(arg1 + 0x24) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0;
  *(uint32_t *)(arg1 + 0x34) = 0;
  *(uint32_t *)(arg1 + 0x38) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x3c) = 0;
  *(uint32_t *)(arg1 + 0x40) = 0;
  *(uint32_t *)(arg1 + 0x44) = 0;
  *(uint32_t *)(arg1 + 0x48) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x4c) = 0;
  *(uint32_t *)(arg1 + 0x50) = 0;
  *(uint32_t *)(arg1 + 0x54) = 0;
  *(uint32_t *)(arg1 + 0x58) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x5c) = 0;
  *(uint8_t *)(arg1 + 0x70) = 0;
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint8_t *)(arg1 + 0x78) = 0;
  *(uint8_t *)(arg1 + 0x60) = 0;
  *(uint8_t *)(arg1 + 0x61) = 0;
  *(uint32_t *)(arg1 + 0x68) = 0;
  *(uint8_t *)(arg1 + 0x11c) = 0;
  uPtr1 = (uint32_t *)Profile_GetActive();
  if (uPtr1 == (uint32_t *)0x0) {
    Warning_Show(string_LevelFlow_No_player_profile_fou_00541180);
    *(uint32_t *)(arg1 + 100) = 1;
  }
  else {
    *(uint32_t *)(arg1 + 100) = *uPtr1;
  }
  iVal2 = Game_Get(string_LOCAL_menusystem_ingamemenu_qsc_00541160,0,0,0);
  uVal3 = Menu_Manager(*(uint32_t *)(iVal2 + 0x44));
  *(uint32_t *)(arg1 + 0x120) = uVal3;
  return;
}
