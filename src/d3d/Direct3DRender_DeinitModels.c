/*
 * Project I.G.I. (2000) - decompiled function 0049C800
 *
 * Name      : Direct3DRender_DeinitModels
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_DeinitModels(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_DeinitModels(void)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t iVal3;

  iVal3 = 0;
  if (globalData_0072350c < 1) {
    globalData_0072350c = 0;
    return;
  }
  uPtr2 = &globalData_007ac0a0;
  do {
    (**(CodePointer **)(*(int32_t *)*uPtr2 + 8))((int32_t *)*uPtr2);
    iVal1 = globalData_0072350c;
    *uPtr2 = 0;
    iVal3 = iVal3 + 1;
    uPtr2 = uPtr2 + 9;
  } while (iVal3 < iVal1);
  globalData_0072350c = 0;
  return;
}
