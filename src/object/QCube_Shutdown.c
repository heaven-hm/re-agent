/*
 * Project I.G.I. (2000) - decompiled function 004D1260
 *
 * Name      : QCube_Shutdown
 * Module    : object
 * Signature : void QCube_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_Shutdown(void)
{
  TaskEvent_UnmapSlot(0xf);
  TaskEvent_UnmapSlot(0x10);
  QTask_InitContext(0xf);
  QTask_InitContext(0x10);
  QTask_InitContext(0x11);
  QTask_InitContext(0x12);
  QTask_InitContext(globalData_00548441);
  QTask_InitContext(globalData_00548440);
  Mem_Free(globalData_00b16c98);
  globalData_00b16c98 = 0;
  return;
}
