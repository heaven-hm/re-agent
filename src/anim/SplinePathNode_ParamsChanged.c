/*
 * Project I.G.I. (2000) - decompiled function 00519A60
 *
 * Name      : SplinePathNode_ParamsChanged
 * Module    : anim
 * Signature : void SplinePathNode_ParamsChanged(SplinePathNode * splinePathNode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathNode_ParamsChanged(SplinePathNode * splinePathNode)
{
  int32_t num = (int32_t)igi_guest_addr((const void *)(splinePathNode));
  uint32_t uintValue1;
  int32_t intValue2;

  intValue2 = *(int32_t *)(num + 0x14);
  if (*(int16_t *)(intValue2 + 0x1c) != globalData_0054ed4e) {
    Warning_Show((const char *)(uintptr_t)(string_Parent_must_be_of_type_SplinePat_0054ed78));
  }
  if (*(float *)(num + 0x90) <= 0.0) {
    uintValue1 = 0;
  }
  else {
    uintValue1 = *(uint32_t *)(num + 0x90);
  }
  *(uint32_t *)(num + 0x90) = uintValue1;
  SplinePath_CollectNodes((SplinePath *)(uintptr_t)(intValue2));
  SplinePath_UpdateLengths((SplinePath *)(uintptr_t)(intValue2));
  SplinePath_UpdateRotations((SplinePath *)(uintptr_t)(intValue2));
  return;

}
