/*
 * Project I.G.I. (2000) - decompiled function 00519A60
 *
 * Name      : SplinePathNode_ParamsChanged
 * Module    : anim
 * Signature : void SplinePathNode_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathNode_ParamsChanged(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  integerValue2 = *(int32_t *)(parameter1 + 0x14);
  if (*(int16_t *)(integerValue2 + 0x1c) != globalData_0054ed4e) {
    Warning_Show(string_Parent_must_be_of_type_SplinePat_0054ed78);
  }
  if (*(float *)(parameter1 + 0x90) <= 0.0) {
    unsignedValue1 = 0;
  }
  else {
    unsignedValue1 = *(uint32_t *)(parameter1 + 0x90);
  }
  *(uint32_t *)(parameter1 + 0x90) = unsignedValue1;
  SplinePath_CollectNodes(integerValue2);
  SplinePath_UpdateLengths(integerValue2);
  SplinePath_UpdateRotations(integerValue2);
  return;
}
