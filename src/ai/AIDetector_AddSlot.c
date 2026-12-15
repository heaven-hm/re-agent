/*
 * Project I.G.I. (2000) - decompiled function 00489500
 *
 * Name      : AIDetector_AddSlot
 * Module    : ai
 * Signature : uint32_t * AIDetector_AddSlot(int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4)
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

uint32_t * AIDetector_AddSlot(int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4)
{
  uint32_t uVal1;
  uint32_t * uPtr2;

  uPtr2 = (uint32_t *)((arg4 * 3 + 3) * 0x10 + arg1);
  uVal1 = TaskRef_Add(arg3);
  uPtr2[2] = uVal1;
  uPtr2[4] = 0;
  uPtr2[5] = 0;
  uVal1 = Flow_GetFrames();
  uPtr2[8] = 0;
  uPtr2[6] = uVal1;
  uPtr2[9] = 0;
  *(uint8_t *)(uPtr2 + 10) = 0;
  *(uint8_t *)((int32_t)uPtr2 + 0x29) = 0;
  *(uint8_t *)((int32_t)uPtr2 + 0x2a) = 1;
  uPtr2[1] = 0;
  *uPtr2 = 0;
  List_AddTail(arg2,uPtr2);
  return uPtr2;
}
