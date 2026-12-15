/*
 * Project I.G.I. (2000) - decompiled function 00481360
 *
 * Name      : ExplodeObject_Setup
 * Module    : fx
 * Signature : uint32_t ExplodeObject_Setup(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, char *arg9)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeObject_Setup(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, char *arg9)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  char * cPtr4;
  char * cPtr5;

  *(uint32_t *)(arg1 + 0x1f8) = arg3;
  *(uint32_t *)(arg1 + 0x1f0) = arg2;
  *(uint32_t *)(arg1 + 0x1fc) = arg4;
  *(uint32_t *)(arg1 + 0x204) = arg5;
  *(uint32_t *)(arg1 + 0x200) = arg5;
  *(uint32_t *)(arg1 + 0x208) = arg6;
  *(uint32_t *)(arg1 + 0x20c) = arg7;
  *(uint32_t *)(arg1 + 0x210) = arg8;
  uVal2 = 0xffffffff;
  do {
    cPtr4 = arg9;
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cPtr4 = arg9 + 1;
    cVal1 = *arg9;
    arg9 = cPtr4;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  cPtr4 = cPtr4 + -uVal2;
  cPtr5 = (char *)(arg1 + 0x214);
  for (uVal3 = uVal2 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
    *(uint32_t *)cPtr5 = *(uint32_t *)cPtr4;
    cPtr4 = cPtr4 + 4;
    cPtr5 = cPtr5 + 4;
  }
  for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
    *cPtr5 = *cPtr4;
    cPtr4 = cPtr4 + 1;
    cPtr5 = cPtr5 + 1;
  }
  return;
}
