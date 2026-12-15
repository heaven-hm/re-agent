/*
 * Project I.G.I. (2000) - decompiled function 0052B840
 *
 * Name      : DiscardTerrainArea_Changed
 * Module    : discardterrainarea
 * Signature : uint32_t DiscardTerrainArea_Changed(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

uint32_t DiscardTerrainArea_Changed(int32_t arg1)
{
  int32_t iVal1;
  char cVal2;
  double dVal3;
  double dVal4;
  double dVal5;
  double dVal6;
  double dVal7;
  int32_t iVal8;
  uint32_t uVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t iVal12;
  uint32_t * uPtr13;
  double * dPtr14;
  uint32_t stackU_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal11 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0x68) & 0x1f);
  uPtr13 = (uint32_t *)(arg1 + 0x20);
  dPtr14 = &stackD_48;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr14 = *uPtr13;
    uPtr13 = uPtr13 + 1;
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
  }
  iVal12 = iVal11 * 2;
  uVal9 = iVal11 * -2;
  stackU_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde0) + stackD_48);
  dVal7 = (double)(int32_t)(stackU_50 & uVal9);
  stackU_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde4) + stackD_40);
  dVal3 = (double)(int32_t)(stackU_50 & uVal9);
  stackU_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde8) + stackD_38);
  dVal4 = (double)(int32_t)(stackU_50 & uVal9);
  dVal6 = (double)iVal12;
  stackD_18 = dVal6 + dVal7;
  stackD_10 = dVal6 + dVal3;
  stackD_8 = dVal6 + dVal4;
  dVal5 = dVal6 * 0.5;
  stackD_48 = (dVal5 + dVal7) - (double)*(int32_t *)(globalData_00a44344 + 0xde0);
  stackD_40 = (dVal5 + dVal3) - (double)*(int32_t *)(globalData_00a44344 + 0xde4);
  stackD_38 = (dVal5 + dVal4) - (double)*(int32_t *)(globalData_00a44344 + 0xde8);
  iVal8 = *(int32_t *)(globalData_00a44344 + 0xde0);
  stackD_30 = dVal7 - (double)iVal8;
  iVal11 = *(int32_t *)(globalData_00a44344 + 0xde4);
  stackD_28 = dVal3 - (double)iVal11;
  iVal1 = *(int32_t *)(globalData_00a44344 + 0xde8);
  cVal2 = *(char *)(arg1 + 0x70);
  stackD_20 = dVal4 - (double)iVal1;
  dPtr14 = &stackD_30;
  uPtr13 = (uint32_t *)(arg1 + 0x38);
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr13 = *(uint32_t *)dPtr14;
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
    uPtr13 = uPtr13 + 1;
  }
  stackD_18 = (dVal6 + dVal7) - (double)iVal8;
  stackD_10 = (dVal6 + dVal3) - (double)iVal11;
  stackD_8 = (dVal6 + dVal4) - (double)iVal1;
  dPtr14 = &stackD_18;
  uPtr13 = (uint32_t *)(arg1 + 0x50);
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *uPtr13 = *(uint32_t *)dPtr14;
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
    uPtr13 = uPtr13 + 1;
  }
  if (cVal2 != '\0') {
    Task_DeleteChildren(arg1);
    DiscardTerrainArea_Fill(arg1,*(uint32_t *)(arg1 + 0x68),iVal12,&stackD_48);
    *(uint8_t *)(arg1 + 0x70) = 0;
  }
  return;
}
