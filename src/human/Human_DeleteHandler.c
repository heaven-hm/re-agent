/*
 * Project I.G.I. (2000) - decompiled function 0045EF40
 *
 * Name      : Human_DeleteHandler
 * Module    : human
 * Signature : uint32_t Human_DeleteHandler(int32_t arg1)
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

uint32_t Human_DeleteHandler(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t * ptrVal3;

  uVal1 = Game_GetTaskList3(arg1);
  QTaskList_Remove(uVal1);
  QTaskList_Remove(globalData_005bdc24,arg1);
  AIDetection_Remove(arg1);
  HumanCamera_RemoveHuman(arg1);
  Human_RemoveRefs(arg1);
  ptrVal3 = (int32_t *)(arg1 + 0x854);
  iVal2 = 0x20;
  do {
    if (*ptrVal3 != 0) {
      Text_Free(*ptrVal3);
    }
    ptrVal3 = ptrVal3 + 1;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  iVal2 = Task_GetId(arg1);
  if (-1 < iVal2) {
    iVal2 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
    }
  }
  return;
}
