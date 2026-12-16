/*
 * Project I.G.I. (2000) - decompiled function 00477C50
 *
 * Name      : Gun_New
 * Module    : weapon
 * Signature : int32_t Gun_New(uint32_t parent, uint32_t count, uint32_t itemId, uint32_t rounds, uint32_t unkF1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t Gun_New(uint32_t parent, uint32_t count, uint32_t itemId, uint32_t rounds, uint32_t unkF1)
{
  uint16_t uintValue1;
  int32_t find;
  uint32_t changedEvent;

  Mem_PushMode(1);
  find = WeaponType_Find((int)(itemId));
  if (find == 0) {
    Warning_Show((const char *)(uintptr_t)(string_EUnknown_weapon_type_d_005407e7 + 1), itemId);
    uintValue1 = globalData_005be3c6;
  }
  else {
    uintValue1 = *(uint16_t *)(find + 0x6d8);
  }
  find = Task_New(parent,uintValue1,0);
  *(uint8_t *)(find + 0xf1) = unkF1;
  *(uint16_t *)(find + 0x124) = count;
  Game_DataSymbolLoad(find + 0x104,&globalData_0053fde4,itemId);
  changedEvent = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])(find,0);
  }
  *(uint32_t *)(find + 0x144) = rounds;
  Mem_PopMode();
  return find;
}
