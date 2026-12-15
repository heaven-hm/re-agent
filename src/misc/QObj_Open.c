/*
 * Project I.G.I. (2000) - decompiled function 004D9730
 *
 * Name      : QObj_Open
 * Module    : misc
 * Signature : void QObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void QObj_Open(void)
{
  uint32_t unsignedValue1;

  QTask_CleanupEvents(0,4);
  QTask_CleanupEvents(0,5);
  QTask_CleanupEvents(0,6);
  QTask_CleanupEvents(0,7);
  globalData_0054863a = QTask_UnableToAllocateEven(0);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00548638 = TaskType_Register(&globalData_0054863c,0x50,unsignedValue1);
  return;
}
