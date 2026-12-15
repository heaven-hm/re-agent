/*
 * Project I.G.I. (2000) - decompiled function 00442A30
 *
 * Name      : SCamera_GetDetectInfo
 * Module    : scamera
 * Signature : uint32_t SCamera_GetDetectInfo(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

uint32_t SCamera_GetDetectInfo(int32_t arg1, uint32_t *arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;

  uVal2 = SCamera_GetDetectMask();
  *arg2 = uVal2;
  arg2[8] = 1;
  cVal1 = *(char *)(arg1 + 0x170);
  *(uint8_t *)((int32_t)arg2 + 0x25) = 1;
  *(bool *)(arg2 + 9) = cVal1 == '\0';
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr5 = arg2 + 2;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  return;
}
