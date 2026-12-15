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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_DeinitModels(void)
{
  int32_t intValue1;
  uint32_t * uintPtr2;
  int32_t intValue3;

  intValue3 = 0;
  if (globalData_0072350c < 1) {
    globalData_0072350c = 0;
    return 0;
  }
  uintPtr2 = &globalData_007ac0a0;
  do {
    (**(CodePointer **)(*(int32_t *)*uintPtr2 + 8))((int32_t *)*uintPtr2);
    intValue1 = globalData_0072350c;
    *uintPtr2 = 0;
    intValue3 = intValue3 + 1;
    uintPtr2 = uintPtr2 + 9;
  } while (intValue3 < intValue1);
  globalData_0072350c = 0;
  return 0;
}
