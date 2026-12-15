/*
 * Project I.G.I. (2000) - decompiled function 00442020
 *
 * Name      : SCameraLens_GetTargetPos
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_GetTargetPos(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_GetTargetPos(uint32_t *arg1, int32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;

  uVal2 = Human_GetType();
  cVal1 = TaskType_IsA(*(uint16_t *)(arg2 + 0x1c),uVal2);
  if (cVal1 != '\0') {
    Human_GetEyePos(arg1,arg2);
    return;
  }
  if (*(int16_t *)(arg2 + 0x1c) == globalData_0057c180) {
    uPtr4 = (uint32_t *)(arg2 + 0xf0);
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *arg1 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      arg1 = arg1 + 1;
    }
  }
  return;
}
