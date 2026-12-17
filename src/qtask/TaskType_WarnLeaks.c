/*
 * Project I.G.I. (2000) - decompiled function 00401230
 *
 * Name      : TaskType_WarnLeaks
 * Module    : qtask
 * Signature : void TaskType_WarnLeaks(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskType_WarnLeaks(void)
{
  rt_native_method_enter(0x00401230u, "TaskType_WarnLeaks", 0u);
  uint32_t name;
  char * charPtr2;
  int32_t intValue3;

  intValue3 = 0;
  charPtr2 = &globalData_00af5f05;
  do {
    if (*charPtr2 != '\0') {
      name = TaskType_GetName((uint16_t)(intValue3));
      Warning_Show(((const char *)igi_ptr((uintptr_t)((string_QTasktype_s_not_deallocated_0053616c)))), name);
    }
    charPtr2 = charPtr2 + 0x30;
    intValue3 = intValue3 + 1;
  } while ((int32_t)charPtr2 < 0xafa705);
  return;

}
