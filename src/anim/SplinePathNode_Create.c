/*
 * Project I.G.I. (2000) - decompiled function 00519AD0
 *
 * Name      : SplinePathNode_Create
 * Module    : anim
 * Signature : void SplinePathNode_Create(SplinePathNode * splinePathNode)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathNode_Create(SplinePathNode * splinePathNode)
{
  int32_t num = (int32_t)igi_guest_addr((const void *)(splinePathNode));
  int32_t intValue1;
  uint32_t * uintPtr2;

  if (*(int16_t *)(*(int32_t *)(num + 0x14) + 0x1c) != globalData_0054ed4e) {
    Warning_Show((const char *)(uintptr_t)(string_Parent_must_be_of_type_SplinePat_0054ed78));
  }
  *(uint32_t *)(num + 0x38) = 0x3f800000;
  *(uint32_t *)(num + 0x48) = 0x3f800000;
  *(uint32_t *)(num + 0x58) = 0x3f800000;
  *(uint32_t *)(num + 0x6c) = 0x3f800000;
  *(uint32_t *)(num + 0x20) = 0;
  *(uint32_t *)(num + 0x28) = 0;
  *(uint32_t *)(num + 0x30) = 0;
  *(uint32_t *)(num + 0x78) = 0;
  *(uint32_t *)(num + 0x80) = 0;
  *(uint32_t *)(num + 0x88) = 0;
  *(uint32_t *)(num + 0x3c) = 0;
  *(uint32_t *)(num + 0x40) = 0;
  *(uint32_t *)(num + 0x44) = 0;
  *(uint32_t *)(num + 0x4c) = 0;
  *(uint32_t *)(num + 0x50) = 0;
  *(uint32_t *)(num + 0x54) = 0;
  *(uint32_t *)(num + 0x5c) = 0;
  *(uint32_t *)(num + 0x24) = 0;
  *(uint32_t *)(num + 0x2c) = 0;
  *(uint32_t *)(num + 0x34) = 0;
  *(uint32_t *)(num + 0x60) = 0;
  *(uint32_t *)(num + 100) = 0;
  *(uint32_t *)(num + 0x68) = 0;
  *(uint32_t *)(num + 0x70) = 0;
  *(uint32_t *)(num + 0x7c) = 0;
  *(uint32_t *)(num + 0x84) = 0;
  *(uint32_t *)(num + 0x8c) = 0;
  *(uint32_t *)(num + 0x98) = 0;
  *(uint32_t *)(num + 0x90) = 0;
  *(uint32_t *)(num + 0x94) = 0;
  *(uint8_t *)(num + 0xc4) = 1;
  uintPtr2 = (uint32_t *)(num + 0x9c);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  return;

}
