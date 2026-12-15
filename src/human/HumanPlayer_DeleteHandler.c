/*
 * Project I.G.I. (2000) - decompiled function 00410840
 *
 * Name      : HumanPlayer_DeleteHandler
 * Module    : human
 * Signature : void HumanPlayer_DeleteHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_DeleteHandler(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  if (*(int32_t *)(parameter1 + 0xde8) != 0) {
    Qtask_UpdateList(*(int32_t *)(parameter1 + 0xde8));
    *(uint32_t *)(parameter1 + 0xde8) = 0;
  }
  DynObj_TryingToRemoveUnrigi(globalData_0056e210,parameter1);
  BoneDynCubeObj_Deinit(parameter1);
  unsignedValue1 = Game_GetWorld(parameter1);
  DynCube_Remove(unsignedValue1);
  unsignedValue2 = Human_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (unsignedValue2 & 0xffff) * 4))(parameter1);
  if (*(int32_t *)(parameter1 + 0xdbc) != 0) {
    Qtask_UpdateList(*(int32_t *)(parameter1 + 0xdbc));
  }
  return;
}
