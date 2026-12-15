/*
 * Project I.G.I. (2000) - decompiled function 005093C0
 *
 * Name      : AIGraph_ParamsChanged
 * Module    : ai
 * Signature : uint32_t AIGraph_ParamsChanged(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_ParamsChanged(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = Task_GetId(arg1);
  if (iVal1 == -1) {
    uVal2 = Level_CountTaskIds(arg1);
    Level_SetTaskId(uVal2);
  }
  if (100.0 < *(double *)(arg1 + 0x80)) {
    *(double *)(arg1 + 0x80) = *(double *)(arg1 + 0x80) * 0.000244140625;
  }
  if (100.0 < *(double *)(arg1 + 0x88)) {
    *(double *)(arg1 + 0x88) = *(double *)(arg1 + 0x88) * 0.000244140625;
  }
  Graph_ParamsChanged(arg1,arg2);
  return;
}
