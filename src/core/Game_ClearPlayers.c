/*
 * Project I.G.I. (2000) - decompiled function 00416F40
 *
 * Name      : Game_ClearPlayers
 * Module    : core
 * Signature : void Game_ClearPlayers(void)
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

void Game_ClearPlayers(void)
{
  int32_t integerValue1;

  integerValue1 = StatusScreen_Get();
  if (integerValue1 != 0) {
    integerValue1 = StatusScreen_Get();
    StatusMessageScreen_Clear(*(uint32_t *)(integerValue1 + 0x4e4));
  }
  if (**(int32_t **)(globalData_0057babc + 0x54) != 0) {
    Task_DeleteChildren(**(int32_t **)(globalData_0057babc + 0x54));
  }
  integerValue1 = 0xc0;
  do {
    if (*(int32_t *)(integerValue1 + globalData_0057babc) != 0) {
      TaskRef_Remove(*(int32_t *)(integerValue1 + globalData_0057babc));
      *(uint32_t *)(integerValue1 + globalData_0057babc) = 0;
    }
    integerValue1 = integerValue1 + 4;
  } while (integerValue1 < 0xd0);
  return;
}
