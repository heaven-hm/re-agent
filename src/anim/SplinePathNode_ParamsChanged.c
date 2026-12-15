/*
 * Project I.G.I. (2000) - decompiled function 00519A60
 *
 * Name      : SplinePathNode_ParamsChanged
 * Module    : anim
 * Signature : uint32_t SplinePathNode_ParamsChanged(int32_t arg1)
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

uint32_t SplinePathNode_ParamsChanged(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;

  iVal2 = *(int32_t *)(arg1 + 0x14);
  if (*(int16_t *)(iVal2 + 0x1c) != globalData_0054ed4e) {
    Warning_Show(string_Parent_must_be_of_type_SplinePat_0054ed78);
  }
  if (*(float *)(arg1 + 0x90) <= 0.0) {
    uVal1 = 0;
  }
  else {
    uVal1 = *(uint32_t *)(arg1 + 0x90);
  }
  *(uint32_t *)(arg1 + 0x90) = uVal1;
  SplinePath_CollectNodes(iVal2);
  SplinePath_UpdateLengths(iVal2);
  SplinePath_UpdateRotations(iVal2);
  return;
}
