/*
 * Project I.G.I. (2000) - decompiled function 004B0EE0
 *
 * Name      : RenderMode_ForEach
 * Module    : render
 * Signature : uint32_t RenderMode_ForEach(CodePointer *arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t RenderMode_ForEach(CodePointer *arg1, uint32_t arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  int32_t local_8;
  uint32_t local_4;

  iVal2 = 0;
  uPtr1 = &globalData_00a950a0;
  do {
    if (*(char *)(uPtr1 + 0x81) != '\0') {
      local_4 = *uPtr1;
      local_8 = iVal2;
      (*arg1)(&local_8,arg2);
    }
    uPtr1 = uPtr1 + 0x82;
    iVal2 = iVal2 + 1;
  } while ((int32_t)uPtr1 < 0xa960e0);
  return;
}
