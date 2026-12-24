/*
 * Project I.G.I. (2000) - decompiled function 004014B0
 *
 * Name      : TaskType_UpdateMasks
 * Module    : qtask
 * Signature : void TaskType_UpdateMasks(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskType_UpdateMasks(void)
{
  rt_native_method_enter(0x004014B0u, "TaskType_UpdateMasks", 0u);
  uint16_t mask;
  uint16_t * uintPtr2;
  int32_t intValue3;

  intValue3 = 0;
  uintPtr2 = &globalData_00af5f08;
  do {
    if (*(((char *)igi_ptr((uintptr_t)(uintPtr2))) - 3) != '\0') {
      mask = TaskType_GetMask((uint16_t)(intValue3));
      *uintPtr2 = mask;
    }
    uintPtr2 = uintPtr2 + 0x18;
    intValue3 = intValue3 + 1;
  } while ((int32_t)uintPtr2 < 0xafa708);
  return;

}
