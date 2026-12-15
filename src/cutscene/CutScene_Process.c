/*
 * Project I.G.I. (2000) - decompiled function 004F50E0
 *
 * Name      : CutScene_Process
 * Module    : cutscene
 * Signature : void CutScene_Process(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_Process(int32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = Task_GetId(parameter1);
  if (-1 < integerValue1) {
    integerValue1 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue1 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue1 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  VarString_Free(parameter1 + 0x7c);
  VarString_Free(parameter1 + 0xcc);
  VarString_Free(parameter1 + 0x11c);
  VarString_Free(parameter1 + 0x16c);
  VarString_Free(parameter1 + 0x1bc);
  if (*(int32_t *)(parameter1 + 0x25c) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0x25c));
    *(uint32_t *)(parameter1 + 0x25c) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x264) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0x264));
    *(uint32_t *)(parameter1 + 0x264) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x268) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0x268));
    *(uint32_t *)(parameter1 + 0x268) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x260) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0x260));
    *(uint32_t *)(parameter1 + 0x260) = 0;
  }
  return;
}
