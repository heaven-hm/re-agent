/*
 * Project I.G.I. (2000) - decompiled function 004C5AA0
 *
 * Name      : World_Shutdown
 * Module    : world
 * Signature : void World_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void World_Shutdown(void)
{
  TaskEvent_UnmapSlot(4);
  TaskEvent_UnmapSlot(5);
  TaskEvent_UnmapSlot(8);
  TaskEvent_UnmapSlot(9);
  TaskEvent_UnmapSlot(10);
  TaskEvent_UnmapSlot(0xb);
  TaskEvent_UnmapSlot(0xd);
  QTask_InitContext(8);
  QTask_InitContext(9);
  QTask_InitContext(10);
  QTask_InitContext(0xb);
  QTask_InitContext(0xc);
  QTask_InitContext(0xd);
  QTask_InitContext(globalData_00548176);
  QTask_InitContext(globalData_00548177);
  return;
}
