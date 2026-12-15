/*
 * Project I.G.I. (2000) - decompiled function 0045EF40
 *
 * Name      : Human_DeleteHandler
 * Module    : human
 * Signature : void Human_DeleteHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_DeleteHandler(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;

  unsignedValue1 = Game_GetTaskList3(parameter1);
  DynObj_TryingToRemoveUnrigi(unsignedValue1);
  DynObj_TryingToRemoveUnrigi(globalData_005bdc24,parameter1);
  AIDetection_Remove(parameter1);
  HumanCamera_RemoveHuman(parameter1);
  Human_RemoveRefs(parameter1);
  pointerValue3 = (int32_t *)(parameter1 + 0x854);
  integerValue2 = 0x20;
  do {
    if (*pointerValue3 != 0) {
      Text_Free(*pointerValue3);
    }
    pointerValue3 = pointerValue3 + 1;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  integerValue2 = Task_GetId(parameter1);
  if (-1 < integerValue2) {
    integerValue2 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  return;
}
