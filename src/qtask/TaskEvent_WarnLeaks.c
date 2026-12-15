/*
 * Project I.G.I. (2000) - decompiled function 00401270
 *
 * Name      : TaskEvent_WarnLeaks
 * Module    : qtask
 * Signature : uint32_t TaskEvent_WarnLeaks(void)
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

uint32_t TaskEvent_WarnLeaks(void)
{
  char * cPtr1;

  cPtr1 = &globalData_0054f932;
  do {
    if (*cPtr1 != '\0') {
      Warning_Show(string_QTask_event_not_deallocated_0053618c);
    }
    cPtr1 = cPtr1 + 6;
  } while ((int32_t)cPtr1 < 0x54ff26);
  return;
}
