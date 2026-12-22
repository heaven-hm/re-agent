/*
 * Project I.G.I. (2000) - decompiled function 005093C0
 *
 * Name      : AIGraph_ParamsChanged
 * Module    : ai
 * Signature : void AIGraph_ParamsChanged(AIGraph * aiGraph, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIGraph_ParamsChanged(AIGraph * aiGraph, void * dataPtr)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(aiGraph));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t intValue1;
  uint32_t uintValue2;

  intValue1 = Task_GetId((Task *)(uintptr_t)(group));
  if (intValue1 == -1) {
    uintValue2 = Level_CountTaskIds(group);
    Level_SetTaskId((int)((int)(uintValue2)), (Task *)(uintptr_t)((Task *)0));
  }
  if (100.0 < *(double *)(group + 0x80)) {
    *(double *)(group + 0x80) = *(double *)(group + 0x80) * 0.000244140625;
  }
  if (100.0 < *(double *)(group + 0x88)) {
    *(double *)(group + 0x88) = *(double *)(group + 0x88) * 0.000244140625;
  }
  Graph_ParamsChanged(group,arg);
  return;

}
