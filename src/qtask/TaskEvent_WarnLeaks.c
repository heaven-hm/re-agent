/*
 * Project I.G.I. (2000) - decompiled function 00401270
 *
 * Name      : TaskEvent_WarnLeaks
 * Module    : qtask
 * Signature : void TaskEvent_WarnLeaks(void)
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

void TaskEvent_WarnLeaks(void)
{
  rt_native_method_enter(0x00401270u, "TaskEvent_WarnLeaks", 0u);
  char * charPtr1;

  charPtr1 = &globalData_0054f932;
  do {
    if (*charPtr1 != '\0') {
      Warning_Show(((const char *)igi_ptr((uintptr_t)((string_QTask_event_not_deallocated_0053618c)))));
    }
    charPtr1 = charPtr1 + 6;
  } while ((int32_t)charPtr1 < 0x54ff26);
  return;

}
