/*
 * Project I.G.I. (2000) - decompiled function 0043CB30
 *
 * Name      : ElevatorFloorIndicator_Delete
 * Module    : world
 * Signature : uint32_t ElevatorFloorIndicator_Delete(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t ElevatorFloorIndicator_Delete(int32_t arg1)
{
  VarString_Free(arg1 + 0x1a4);
  VarString_Free(arg1 + 500);
  DynCube_Remove(*(uint32_t *)(arg1 + 0x68),arg1);
  return;
}
