/*
 * Project I.G.I. (2000) - decompiled function 00440970
 *
 * Name      : AlarmControl_Delete
 * Module    : world
 * Signature : uint32_t AlarmControl_Delete(int32_t valueA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmControl_Delete(int32_t valueA)
{
  uint32_t type;
  int32_t deactivateEvent;

  type = Terminal_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (type & 0xffff) * 4))(valueA);
  deactivateEvent = Task_GetId(valueA);
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(valueA + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(valueA + 0x1c)])(valueA);
    }
  }
  VarString_Free(valueA + 0x2ac);
  VarString_Free(valueA + 0x2fc);
  return 0;
}
