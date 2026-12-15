/*
 * Project I.G.I. (2000) - decompiled function 004856D0
 *
 * Name      : StatusMessage_Delete
 * Module    : menu
 * Signature : uint32_t StatusMessage_Delete(int32_t matrix)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessage_Delete(int32_t matrix)
{
  int32_t deactivateEvent;

  deactivateEvent = Task_GetId(matrix);
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(matrix + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(matrix + 0x1c)])(matrix);
    }
  }
  VarString_Free(matrix + 0x60);
  if (*(int32_t *)(matrix + 0xb0) != 0) {
    Mem_Free(*(int32_t *)(matrix + 0xb0));
    *(uint32_t *)(matrix + 0xb0) = 0;
  }
  return 0;
}
