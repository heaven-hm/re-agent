/*
 * Project I.G.I. (2000) - decompiled function 0049C800
 *
 * Name      : Direct3DRender_DeinitModels
 * Module    : d3d
 * Signature : void Direct3DRender_DeinitModels(void)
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

void Direct3DRender_DeinitModels(void)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;

  integerValue3 = 0;
  if (globalData_0072350c < 1) {
    globalData_0072350c = 0;
    return;
  }
  unsignedPointer2 = &globalData_007ac0a0;
  do {
    (**(CodePointer **)(*(int32_t *)*unsignedPointer2 + 8))((int32_t *)*unsignedPointer2);
    integerValue1 = globalData_0072350c;
    *unsignedPointer2 = 0;
    integerValue3 = integerValue3 + 1;
    unsignedPointer2 = unsignedPointer2 + 9;
  } while (integerValue3 < integerValue1);
  globalData_0072350c = 0;
  return;
}
