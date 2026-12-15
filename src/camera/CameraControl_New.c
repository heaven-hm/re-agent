/*
 * Project I.G.I. (2000) - decompiled function 004E7D40
 *
 * Name      : CameraControl_New
 * Module    : camera
 * Signature : uint32_t CameraControl_New(uint32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t CameraControl_New(uint32_t arg1, uint32_t arg2)
{
  int32_t iVal1;

  iVal1 = Task_New(arg1,globalData_0054d974,0);
  *(uint32_t *)(iVal1 + 0x20) = arg2;
  *(uint32_t *)(iVal1 + 0x24) = 0;
  *(uint32_t *)(iVal1 + 0x28) = 0;
  return;
}
