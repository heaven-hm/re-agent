/*
 * Project I.G.I. (2000) - decompiled function 00497620
 *
 * Name      : Scene_Select
 * Module    : render
 * Signature : uint32_t Scene_Select(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Scene_Select(uint32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;

  globalData_00684110 = globalData_00684110 + 1;
  uPtr2 = arg1;
  uPtr3 = &globalData_00bcaba0;
  for (iVal1 = 0x13; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  if (arg2 != 0) {
    arg1[1] = 0;
    *arg1 = 0;
    List_AddTail(&globalData_00684100,arg1);
  }
  return;
}
