/*
 * Project I.G.I. (2000) - decompiled function 005093C0
 *
 * Name      : AIGraph_ParamsChanged
 * Module    : ai
 * Signature : uint32_t AIGraph_ParamsChanged(int32_t group, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_ParamsChanged(int32_t group, uint32_t arg)
{
  int32_t intValue1;
  uint32_t uintValue2;

  intValue1 = Task_GetId(group);
  if (intValue1 == -1) {
    uintValue2 = Level_CountTaskIds(group);
    Level_SetTaskId(uintValue2);
  }
  if (100.0 < *(double *)(group + 0x80)) {
    *(double *)(group + 0x80) = *(double *)(group + 0x80) * 0.000244140625;
  }
  if (100.0 < *(double *)(group + 0x88)) {
    *(double *)(group + 0x88) = *(double *)(group + 0x88) * 0.000244140625;
  }
  Graph_ParamsChanged(group,arg);
  return 0;
}
