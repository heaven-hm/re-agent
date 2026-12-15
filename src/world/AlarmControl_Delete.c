/*
 * Project I.G.I. (2000) - decompiled function 00440970
 *
 * Name      : AlarmControl_Delete
 * Module    : world
 * Signature : uint32_t AlarmControl_Delete(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmControl_Delete(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;

  uVal1 = Terminal_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (uVal1 & 0xffff) * 4))(arg1);
  iVal2 = Task_GetId(arg1);
  if (-1 < iVal2) {
    iVal2 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
    }
  }
  VarString_Free(arg1 + 0x2ac);
  VarString_Free(arg1 + 0x2fc);
  return;
}
