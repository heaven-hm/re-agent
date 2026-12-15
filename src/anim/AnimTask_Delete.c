/*
 * Project I.G.I. (2000) - decompiled function 004F3AC0
 *
 * Name      : AnimTask_Delete
 * Module    : anim
 * Signature : void AnimTask_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_Delete(int32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = Task_GetId(parameter1);
  if (-1 < integerValue1) {
    integerValue1 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue1 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue1 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  VarString_Free(parameter1 + 0x200f8);
  List_Remove(parameter1 + 0x60);
  if (*(int32_t **)(parameter1 + 0x20148) != (int32_t *)0x0) {
    integerValue1 = **(int32_t **)(parameter1 + 0x20148);
    if (integerValue1 != 0) {
      QTask_FindType(integerValue1);
    }
    Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x20148));
  }
  return;
}
