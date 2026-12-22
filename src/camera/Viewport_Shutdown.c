/*
 * Project I.G.I. (2000) - decompiled function 004E80D0
 *
 * Name      : Viewport_Shutdown
 * Module    : camera
 * Signature : void Viewport_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Viewport_Shutdown(void)
{
  uint16_t extraOutVar;

  Display_RemoveFrameCallback(Viewport_ResetFrame);
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054d98c) & 0xFFFFULL)))));
  globalData_00a5ec64 = 0;
  return;

}
