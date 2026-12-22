/*
 * Project I.G.I. (2000) - decompiled function 0052B840
 *
 * Name      : DiscardTerrainArea_Changed
 * Module    : discardterrainarea
 * Signature : void DiscardTerrainArea_Changed(DiscardTerrainArea * discardTerrainArea)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

void DiscardTerrainArea_Changed(DiscardTerrainArea * discardTerrainArea)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(discardTerrainArea));
  int32_t intValue1;
  char charValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  int32_t intValue8;
  uint32_t uintValue9;
  int32_t intValue10;
  int32_t intValue11;
  int32_t intValue12;
  uint32_t * uintPtr13;
  double * doublePtr14;
  uint32_t stackUint_50;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  intValue11 = 0x40000000 >> ((uint8_t)*(uint32_t *)(valueA + 0x68) & 0x1f);
  uintPtr13 = (uint32_t *)(valueA + 0x20);
  doublePtr14 = &stackDouble_48;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *(uint32_t *)doublePtr14 = *uintPtr13;
    uintPtr13 = uintPtr13 + 1;
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
  }
  intValue12 = intValue11 * 2;
  uintValue9 = intValue11 * -2;
  stackUint_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde0) + stackDouble_48);
  doubleValue7 = (double)(int32_t)(stackUint_50 & uintValue9);
  stackUint_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde4) + stackDouble_40);
  doubleValue3 = (double)(int32_t)(stackUint_50 & uintValue9);
  stackUint_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde8) + stackDouble_38);
  doubleValue4 = (double)(int32_t)(stackUint_50 & uintValue9);
  doubleValue6 = (double)intValue12;
  stackDouble_18 = doubleValue6 + doubleValue7;
  stackDouble_10 = doubleValue6 + doubleValue3;
  stackDouble_8 = doubleValue6 + doubleValue4;
  doubleValue5 = doubleValue6 * 0.5;
  stackDouble_48 = (doubleValue5 + doubleValue7) - (double)*(int32_t *)(globalData_00a44344 + 0xde0);
  stackDouble_40 = (doubleValue5 + doubleValue3) - (double)*(int32_t *)(globalData_00a44344 + 0xde4);
  stackDouble_38 = (doubleValue5 + doubleValue4) - (double)*(int32_t *)(globalData_00a44344 + 0xde8);
  intValue8 = *(int32_t *)(globalData_00a44344 + 0xde0);
  stackDouble_30 = doubleValue7 - (double)intValue8;
  intValue11 = *(int32_t *)(globalData_00a44344 + 0xde4);
  stackDouble_28 = doubleValue3 - (double)intValue11;
  intValue1 = *(int32_t *)(globalData_00a44344 + 0xde8);
  charValue2 = *(char *)(valueA + 0x70);
  stackDouble_20 = doubleValue4 - (double)intValue1;
  doublePtr14 = &stackDouble_30;
  uintPtr13 = (uint32_t *)(valueA + 0x38);
  for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
    *uintPtr13 = *(uint32_t *)doublePtr14;
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
    uintPtr13 = uintPtr13 + 1;
  }
  stackDouble_18 = (doubleValue6 + doubleValue7) - (double)intValue8;
  stackDouble_10 = (doubleValue6 + doubleValue3) - (double)intValue11;
  stackDouble_8 = (doubleValue6 + doubleValue4) - (double)intValue1;
  doublePtr14 = &stackDouble_18;
  uintPtr13 = (uint32_t *)(valueA + 0x50);
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *uintPtr13 = *(uint32_t *)doublePtr14;
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
    uintPtr13 = uintPtr13 + 1;
  }
  if (charValue2 != '\0') {
    Task_DeleteChildren((Task *)(uintptr_t)(valueA));
    DiscardTerrainArea_Fill((DiscardTerrainArea *)(uintptr_t)(valueA), (int)(*(uint32_t *)(valueA + 0x68)), (int)(intValue12), (const Vec3d *)(uintptr_t)(&stackDouble_48));
    *(uint8_t *)(valueA + 0x70) = 0;
  }
  return;

}
