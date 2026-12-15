/*
 * Project I.G.I. (2000) - decompiled function 005199D0
 *
 * Name      : SplinePathNode_GetInfo
 * Module    : anim
 * Signature : void SplinePathNode_GetInfo(int32_t parameter1,uint32_t *parameter2)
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

void SplinePathNode_GetInfo(int32_t parameter1,uint32_t *parameter2)
{
  char *codePointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  unsignedPointer3 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer4 = parameter2;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  parameter2[6] = 0;
  parameter2[7] = 0;
  parameter2[8] = 0;
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x38);
  unsignedPointer4 = parameter2 + 9;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  parameter2[0x13] = 0x46a00000;
  codePointer1 = (char *)parameter2[0x14];
  if (codePointer1 != (char *)0x0) {
    *(uint32_t *)codePointer1 = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 0);
    *(uint32_t *)(codePointer1 + 4) = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 4);
    *(uint32_t *)(codePointer1 + 8) = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 8);
    *(uint16_t *)(codePointer1 + 0xc) = igi_subpiece16((const void *)&(string_SplinePathNode_0054ed68), 12);
    codePointer1[0xe] = string_SplinePathNode_0054ed68[0xe];
  }
  return;
}
