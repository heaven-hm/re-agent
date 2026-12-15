/*
 * Project I.G.I. (2000) - decompiled function 00401860
 *
 * Name      : TaskEvent_Set
 * Module    : qtask
 * Signature : void TaskEvent_Set(uint16_t parameter1,uint32_t parameter2)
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

void TaskEvent_Set(uint16_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;

  integerValue1 = (parameter2 & 0xff) * 6;
  (&globalData_0054f932)[integerValue1] = 1;
  *(uint16_t *)(&globalData_0054f930 + integerValue1) = parameter1;
  (&globalData_0054f933)[integerValue1] = 1;
  return;
}
