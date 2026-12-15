/*
 * Project I.G.I. (2000) - decompiled function 005093C0
 *
 * Name      : AIGraph_ParamsChanged
 * Module    : ai
 * Signature : void AIGraph_ParamsChanged(int32_t parameter1,uint32_t parameter2)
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

void AIGraph_ParamsChanged(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = Task_GetId(parameter1);
  if (integerValue1 == -1) {
    unsignedValue2 = Level_CountTaskIds(parameter1);
    Script_LevelqtaskidDAlready(unsignedValue2);
  }
  if (100.0 < *(double *)(parameter1 + 0x80)) {
    *(double *)(parameter1 + 0x80) = *(double *)(parameter1 + 0x80) * 0.000244140625;
  }
  if (100.0 < *(double *)(parameter1 + 0x88)) {
    *(double *)(parameter1 + 0x88) = *(double *)(parameter1 + 0x88) * 0.000244140625;
  }
  Graph_Update(parameter1,parameter2);
  return;
}
