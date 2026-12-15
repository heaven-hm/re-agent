/*
 * Project I.G.I. (2000) - decompiled function 0052B510
 *
 * Name      : CubeModifier_Changed
 * Module    : fx
 * Signature : uint32_t CubeModifier_Changed(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t CubeModifier_Changed(int32_t arg1)
{
  double dVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t uVal9;
  uint32_t * uPtr10;
  double * dPtr11;
  uint32_t stackU_38;
  double stackD_30;
  double stackD_28;
  double stackD_20;

  iVal8 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0x70) & 0x1f);
  uPtr10 = (uint32_t *)(arg1 + 0x28);
  dPtr11 = &stackD_30;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr11 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
  }
  iVal5 = *(int32_t *)(arg1 + 0x20);
  dVal3 = (double)*(int32_t *)(iVal5 + 0xde0);
  dVal1 = (double)*(int32_t *)(iVal5 + 0xde4);
  uVal9 = iVal8 * -2;
  dVal2 = (double)*(int32_t *)(iVal5 + 0xde8);
  stackU_38 = (uint32_t)(int64_t)ROUND(stackD_30 + dVal3);
  uVal6 = stackU_38 & uVal9;
  stackU_38 = (uint32_t)(int64_t)ROUND(stackD_28 + dVal1);
  uVal7 = stackU_38 & uVal9;
  stackU_38 = (uint32_t)(int64_t)ROUND(stackD_20 + dVal2);
  dVal4 = (double)(iVal8 * 2);
  *(double *)(arg1 + 0x40) = (double)(int32_t)uVal6 - dVal3;
  *(double *)(arg1 + 0x48) = (double)(int32_t)uVal7 - dVal1;
  *(double *)(arg1 + 0x50) = (double)(int32_t)(stackU_38 & uVal9) - dVal2;
  *(double *)(arg1 + 0x58) = (dVal4 + (double)(int32_t)uVal6) - dVal3;
  *(double *)(arg1 + 0x60) = (dVal4 + (double)(int32_t)uVal7) - dVal1;
  *(double *)(arg1 + 0x68) = (dVal4 + (double)(int32_t)(stackU_38 & uVal9)) - dVal2;
  return;
}
