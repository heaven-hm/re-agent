/*
 * Project I.G.I. (2000) - decompiled function 004014B0
 *
 * Name      : TaskType_UpdateMasks
 * Module    : qtask
 * Signature : void TaskType_UpdateMasks(void)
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

void TaskType_UpdateMasks(void)
{
  uint16_t unsignedValue1;
  uint16_t *unsignedPointer2;
  int32_t integerValue3;

  integerValue3 = 0;
  unsignedPointer2 = &globalData_00af5f08;
  do {
    if (*(char *)((int32_t)unsignedPointer2 + -3) != '\0') {
      unsignedValue1 = QTask_ChangeParent(integerValue3);
      *unsignedPointer2 = unsignedValue1;
    }
    unsignedPointer2 = unsignedPointer2 + 0x18;
    integerValue3 = integerValue3 + 1;
  } while ((int32_t)unsignedPointer2 < 0xafa708);
  return;
}
