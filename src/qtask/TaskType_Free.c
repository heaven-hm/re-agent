/*
 * Project I.G.I. (2000) - decompiled function 00401A20
 *
 * Name      : TaskType_Free
 * Module    : qtask
 * Signature : void TaskType_Free(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskType_Free(uint32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = (parameter1 & 0xffff) * 0x30;
  if ((&globalData_00af5f04)[integerValue1] != '\0') {
    Pool_Free(&globalData_00af5eec + integerValue1);
  }
  (&globalData_00af5f05)[integerValue1] = 0;
  return;
}
