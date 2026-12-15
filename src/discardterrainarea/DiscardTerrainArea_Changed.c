/*
 * Project I.G.I. (2000) - decompiled function 0052B840
 *
 * Name      : DiscardTerrainArea_Changed
 * Module    : discardterrainarea
 * Signature : void DiscardTerrainArea_Changed(int32_t parameter1)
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

void DiscardTerrainArea_Changed(int32_t parameter1)
{
  int32_t integerValue1;
  char characterValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  uint32_t *unsignedPointer13;
  double *doublePointer14;
  uint32_t stackUnsignedValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue11 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0x68) & 0x1f);
  unsignedPointer13 = (uint32_t *)(parameter1 + 0x20);
  doublePointer14 = &stackDoubleValue_48;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer14 = *unsignedPointer13;
    unsignedPointer13 = unsignedPointer13 + 1;
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
  }
  integerValue12 = integerValue11 * 2;
  unsignedValue9 = integerValue11 * -2;
  stackUnsignedValue_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde0) + stackDoubleValue_48);
  doubleValue7 = (double)(int32_t)(stackUnsignedValue_50 & unsignedValue9);
  stackUnsignedValue_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde4) + stackDoubleValue_40);
  doubleValue3 = (double)(int32_t)(stackUnsignedValue_50 & unsignedValue9);
  stackUnsignedValue_50 = (uint32_t)(int64_t)ROUND((double)*(int32_t *)(globalData_00a44344 + 0xde8) + stackDoubleValue_38);
  doubleValue4 = (double)(int32_t)(stackUnsignedValue_50 & unsignedValue9);
  doubleValue6 = (double)integerValue12;
  stackDoubleValue_18 = doubleValue6 + doubleValue7;
  stackDoubleValue_10 = doubleValue6 + doubleValue3;
  stackDoubleValue_8 = doubleValue6 + doubleValue4;
  doubleValue5 = doubleValue6 * 0.5;
  stackDoubleValue_48 = (doubleValue5 + doubleValue7) - (double)*(int32_t *)(globalData_00a44344 + 0xde0);
  stackDoubleValue_40 = (doubleValue5 + doubleValue3) - (double)*(int32_t *)(globalData_00a44344 + 0xde4);
  stackDoubleValue_38 = (doubleValue5 + doubleValue4) - (double)*(int32_t *)(globalData_00a44344 + 0xde8);
  integerValue8 = *(int32_t *)(globalData_00a44344 + 0xde0);
  stackDoubleValue_30 = doubleValue7 - (double)integerValue8;
  integerValue11 = *(int32_t *)(globalData_00a44344 + 0xde4);
  stackDoubleValue_28 = doubleValue3 - (double)integerValue11;
  integerValue1 = *(int32_t *)(globalData_00a44344 + 0xde8);
  characterValue2 = *(char *)(parameter1 + 0x70);
  stackDoubleValue_20 = doubleValue4 - (double)integerValue1;
  doublePointer14 = &stackDoubleValue_30;
  unsignedPointer13 = (uint32_t *)(parameter1 + 0x38);
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer13 = *(uint32_t *)doublePointer14;
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
    unsignedPointer13 = unsignedPointer13 + 1;
  }
  stackDoubleValue_18 = (doubleValue6 + doubleValue7) - (double)integerValue8;
  stackDoubleValue_10 = (doubleValue6 + doubleValue3) - (double)integerValue11;
  stackDoubleValue_8 = (doubleValue6 + doubleValue4) - (double)integerValue1;
  doublePointer14 = &stackDoubleValue_18;
  unsignedPointer13 = (uint32_t *)(parameter1 + 0x50);
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *unsignedPointer13 = *(uint32_t *)doublePointer14;
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
    unsignedPointer13 = unsignedPointer13 + 1;
  }
  if (characterValue2 != '\0') {
    Task_DeleteChildren(parameter1);
    DiscardTerrainArea_Fill(parameter1,*(uint32_t *)(parameter1 + 0x68),integerValue12,&stackDoubleValue_48);
    *(uint8_t *)(parameter1 + 0x70) = 0;
  }
  return;
}
