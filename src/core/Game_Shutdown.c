/*
 * Project I.G.I. (2000) - decompiled function 004010B0
 *
 * Name      : Game_Shutdown
 * Module    : core
 * Signature : uint32_t Game_Shutdown(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_Shutdown(void)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = Task_GetCount();
  if (iVal1 != 0) {
    uVal2 = Flow_Get();
    QTask_FindType(uVal2);
  }
  Modules_Close();
  return;
}
