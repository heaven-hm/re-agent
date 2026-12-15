/*
 * Project I.G.I. (2000) - decompiled function 00497E70
 *
 * Name      : TransContext_Select
 * Module    : render
 * Signature : void TransContext_Select(uint32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_Select(uint32_t *parameter1)
{
  CodePointer *codePointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  unsignedPointer3 = parameter1;
  codePointer1 = (CodePointer *)(&globalData_00a94e84)[globalData_006e5ba4];
  parameter1 = &globalData_00bcaae0;
  unsignedPointer4 = &globalData_00bcaae0;
  for (integerValue2 = 0x2a; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  if (codePointer1 != (CodePointer *)0x0) {
    (*codePointer1)(&parameter1);
  }
  globalData_006e5bb0 = 1;
  globalData_006e5bb4 = globalData_006e5bb4 + 1;
  return;
}
