/*
 * Project I.G.I. (2000) - decompiled function 0052D370
 *
 * Name      : SkyDome_Restore
 * Module    : fx
 * Signature : void SkyDome_Restore(void)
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

void SkyDome_Restore(void)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint8_t stackArray_e [14];

  integerValue3 = globalData_00a84568;
  if (globalData_00a84568 != 0) {
    unsignedPointer1 = (uint32_t *)(globalData_00a84568 + 0x50);
    pointerValue2 = (int32_t *)*unsignedPointer1;
    (**(CodePointer **)(*pointerValue2 + 8))(pointerValue2);
    (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,stackArray_e + -6,unsignedPointer1,0);
    Light_ComputeDirectional(integerValue3);
  }
  return;
}
