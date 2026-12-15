/*
 * Project I.G.I. (2000) - decompiled function 00446AC0
 *
 * Name      : Door_Setup
 * Module    : world
 * Signature : void Door_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_Setup(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  unsignedValue1 = Game_GetTaskList0(parameter1);
  DynObj_TryingToRemoveUnrigi(unsignedValue1);
  if (*(int32_t *)(parameter1 + 0xe8) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0xe8));
  }
  integerValue2 = Task_GetId(parameter1);
  if (-1 < integerValue2) {
    integerValue2 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  VarString_Free(parameter1 + 0x1a0);
  VarString_Free(parameter1 + 0x1f0);
  VarString_Free(parameter1 + 0x240);
  DynCube_Remove(*(uint32_t *)(parameter1 + 0x68),parameter1);
  return;
}
