/*
 * Project I.G.I. (2000) - decompiled function 004013B0
 *
 * Name      : Task_NewHead
 * Module    : qtask
 * Signature : int32_t Task_NewHead(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int32_t Task_NewHead(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;

  integerValue1 = QTask_LinkEventHandler(parameter1,parameter2);
  if (parameter1 != 0) {
    List_AddHead(parameter1 + 8,integerValue1);
  }
  if ((CodePointer *)(&globalData_00a96ae0)[*(uint16_t *)(integerValue1 + 0x1c)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[*(uint16_t *)(integerValue1 + 0x1c)])(integerValue1,parameter3);
  }
  return integerValue1;
}
