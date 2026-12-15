/*
 * Project I.G.I. (2000) - decompiled function 00440970
 *
 * Name      : AlarmControl_Delete
 * Module    : world
 * Signature : void AlarmControl_Delete(int32_t parameter1)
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

void AlarmControl_Delete(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  unsignedValue1 = Terminal_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (unsignedValue1 & 0xffff) * 4))(parameter1);
  integerValue2 = Task_GetId(parameter1);
  if (-1 < integerValue2) {
    integerValue2 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  VarString_Free(parameter1 + 0x2ac);
  VarString_Free(parameter1 + 0x2fc);
  return;
}
