/*
 * Project I.G.I. (2000) - decompiled function 005199D0
 *
 * Name      : SplinePathNode_GetInfo
 * Module    : anim
 * Signature : void SplinePathNode_GetInfo(SplinePathNode * splinePathNode, ObjInfo * objInfo)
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

void SplinePathNode_GetInfo(SplinePathNode * splinePathNode, ObjInfo * objInfo)
{
  int32_t num = (int32_t)igi_guest_addr((const void *)(splinePathNode));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(objInfo));
  char * charPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  uintPtr3 = (uint32_t *)(num + 0x20);
  uintPtr4 = info;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  info[6] = 0;
  info[7] = 0;
  info[8] = 0;
  uintPtr3 = (uint32_t *)(num + 0x38);
  uintPtr4 = info + 9;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  info[0x13] = 0x46a00000;
  charPtr1 = (char *)info[0x14];
  if (charPtr1 != (char *)0x0) {
    *(uint32_t *)charPtr1 = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 0);
    *(uint32_t *)(charPtr1 + 4) = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 4);
    *(uint32_t *)(charPtr1 + 8) = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 8);
    *(uint16_t *)(charPtr1 + 0xc) = igi_subpiece16((const void *)&(string_SplinePathNode_0054ed68), 12);
    charPtr1[0xe] = string_SplinePathNode_0054ed68[0xe];
  }
  return;

}
