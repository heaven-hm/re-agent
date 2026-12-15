/*
 * Project I.G.I. (2000) - decompiled function 0052B4D0
 *
 * Name      : CubeModifier_Delete
 * Module    : fx
 * Signature : uint32_t CubeModifier_Delete(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t CubeModifier_Delete(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t * uPtr2;
  int32_t iVal3;

  iVal3 = 0;
  if (globalData_00a843ac == arg1) {
    globalData_00a843ac = 0;
    return;
  }
  uPtr2 = &globalData_00a843ac;
  do {
    ptrVal1 = uPtr2 + 1;
    uPtr2 = uPtr2 + 1;
    iVal3 = iVal3 + 1;
  } while (*ptrVal1 != arg1);
  (&globalData_00a843ac)[iVal3] = 0;
  return;
}
