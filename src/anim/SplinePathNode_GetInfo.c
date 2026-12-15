/*
 * Project I.G.I. (2000) - decompiled function 005199D0
 *
 * Name      : SplinePathNode_GetInfo
 * Module    : anim
 * Signature : uint32_t SplinePathNode_GetInfo(int32_t arg1, uint32_t *arg2)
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

uint32_t SplinePathNode_GetInfo(int32_t arg1, uint32_t *arg2)
{
  char * cPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  uPtr3 = (uint32_t *)(arg1 + 0x20);
  uPtr4 = arg2;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  arg2[6] = 0;
  arg2[7] = 0;
  arg2[8] = 0;
  uPtr3 = (uint32_t *)(arg1 + 0x38);
  uPtr4 = arg2 + 9;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  arg2[0x13] = 0x46a00000;
  cPtr1 = (char *)arg2[0x14];
  if (cPtr1 != (char *)0x0) {
    *(uint32_t *)cPtr1 = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 0);
    *(uint32_t *)(cPtr1 + 4) = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 4);
    *(uint32_t *)(cPtr1 + 8) = igi_subpiece32((const void *)&(string_SplinePathNode_0054ed68), 8);
    *(uint16_t *)(cPtr1 + 0xc) = igi_subpiece16((const void *)&(string_SplinePathNode_0054ed68), 12);
    cPtr1[0xe] = string_SplinePathNode_0054ed68[0xe];
  }
  return;
}
