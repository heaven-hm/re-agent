/*
 * Project I.G.I. (2000) - decompiled function 0052B4D0
 *
 * Name      : CubeModifier_Delete
 * Module    : fx
 * Signature : void CubeModifier_Delete(CubeModifier * cm)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void CubeModifier_Delete(CubeModifier * cm)
{
  int32_t cameraMode = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cm)))));
  int32_t * ptrVal1;
  uint32_t * uintPtr2;
  int32_t intValue3;

  intValue3 = 0;
  if (globalData_00a843ac == cameraMode) {
    globalData_00a843ac = 0;
    return;
  }
  uintPtr2 = &globalData_00a843ac;
  do {
    ptrVal1 = uintPtr2 + 1;
    uintPtr2 = uintPtr2 + 1;
    intValue3 = intValue3 + 1;
  } while (*ptrVal1 != cameraMode);
  (&globalData_00a843ac)[intValue3] = 0;
  return;

}
