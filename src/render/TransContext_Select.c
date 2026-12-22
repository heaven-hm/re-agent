/*
 * Project I.G.I. (2000) - decompiled function 00497E70
 *
 * Name      : TransContext_Select
 * Module    : render
 * Signature : void TransContext_Select(TransContext * ctx)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_Select(TransContext * ctx)
{
  uint32_t * context = (uint32_t *)igi_ptr((uintptr_t)(ctx));
  CodePointer * charPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  uintPtr3 = context;
  charPtr1 = (CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_006e5ba4]);
  context = &globalData_00bcaae0;
  uintPtr4 = &globalData_00bcaae0;
  for (intValue2 = 0x2a; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  if (charPtr1 != (CodePointer *)0x0) {
    (*charPtr1)(&context);
  }
  globalData_006e5bb0 = 1;
  globalData_006e5bb4 = globalData_006e5bb4 + 1;
  return;

}
