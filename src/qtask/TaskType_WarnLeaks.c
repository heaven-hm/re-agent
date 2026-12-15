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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskType_WarnLeaks(void)
{
  uint32_t unsignedValue1;
  char *codePointer2;
  int32_t integerValue3;

  integerValue3 = 0;
  codePointer2 = &globalData_00af5f05;
  do {
    if (*codePointer2 != '\0') {
      unsignedValue1 = TaskType_GetName(integerValue3);
      Warning_Show(string_QTasktype_s_not_deallocated_0053616c,unsignedValue1);
    }
    codePointer2 = codePointer2 + 0x30;
    integerValue3 = integerValue3 + 1;
  } while ((int32_t)codePointer2 < 0xafa705);
  return;
}
