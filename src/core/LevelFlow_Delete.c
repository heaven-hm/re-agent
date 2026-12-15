/*
 * Project I.G.I. (2000) - decompiled function 00489200
 *
 * Name      : LevelFlow_Delete
 * Module    : core
 * Signature : uint32_t LevelFlow_Delete(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelFlow_Delete(int32_t arg1)
{
  int32_t iVal1;

  globalData_00bc2360 = 0;
  Game_ClearPlayers();
  iVal1 = Task_GetId(arg1);
  if (-1 < iVal1) {
    iVal1 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal1 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal1 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
    }
  }
  VarString_Free(arg1 + 0x7c);
  VarString_Free(arg1 + 0xcc);
  MenuManager_Free(*(uint32_t *)(arg1 + 0x120));
  *(uint32_t *)(arg1 + 0x120) = 0;
  return;
}
