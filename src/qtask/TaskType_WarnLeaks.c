/*
 * Project I.G.I. (2000) - decompiled function 00401230
 *
 * Name      : TaskType_WarnLeaks
 * Module    : qtask
 * Signature : uint32_t TaskType_WarnLeaks(void)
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

uint32_t TaskType_WarnLeaks(void)
{
  uint32_t uVal1;
  char * cPtr2;
  int32_t iVal3;

  iVal3 = 0;
  cPtr2 = &globalData_00af5f05;
  do {
    if (*cPtr2 != '\0') {
      uVal1 = TaskType_GetName(iVal3);
      Warning_Show(string_QTasktype_s_not_deallocated_0053616c,uVal1);
    }
    cPtr2 = cPtr2 + 0x30;
    iVal3 = iVal3 + 1;
  } while ((int32_t)cPtr2 < 0xafa705);
  return;
}
