/*
 * Project I.G.I. (2000) - decompiled function 00488ED0
 *
 * Name      : LevelFlow_Create
 * Module    : core
 * Signature : void LevelFlow_Create(LevelFlow * levelFlow)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelFlow_Create(LevelFlow * levelFlow)
{
  int32_t left = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((levelFlow)))));
  uint32_t * active;
  int32_t get;
  uint32_t uintValue3;

  globalData_00bc2360 = left;
  Game_ResetState();
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((left + 0x7c)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((left + 0xcc)))));
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x38)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x48)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x58)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x5c)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((left + 0x70)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x74)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((left + 0x78)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((left + 0x60)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((left + 0x61)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x68)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((left + 0x11c)))) = 0;
  active = ((uint32_t *)igi_ptr((uintptr_t)(Profile_GetActive())));
  if (active == (uint32_t *)0x0) {
    Warning_Show(((const char *)igi_ptr((uintptr_t)((string_LevelFlow_No_player_profile_fou_00541180)))));
    *((uint32_t *)igi_ptr((uintptr_t)((left + 100)))) = 1;
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((left + 100)))) = *active;
  }
  get = Game_Get();
  uintValue3 = MenuManager_New(*((uint32_t *)igi_ptr((uintptr_t)((get + 0x44)))));
  *((uint32_t *)igi_ptr((uintptr_t)((left + 0x120)))) = uintValue3;
  return;

}
