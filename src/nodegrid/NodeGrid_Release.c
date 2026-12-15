/*
 * Project I.G.I. (2000) - decompiled function 00452C10
 *
 * Name      : NodeGrid_Release
 * Module    : nodegrid
 * Signature : uint32_t NodeGrid_Release(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

uint32_t NodeGrid_Release(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  arg1[4] = arg1[4] + -1;
  NodeGrid_Stamp(arg1,arg2,arg3,0);
  if (arg1[4] == 0) {
    List_Remove(arg1);
    arg1[1] = 0;
    *arg1 = 0;
    List_AddTail(&globalData_0058a9e8,arg1);
  }
  return;
}
