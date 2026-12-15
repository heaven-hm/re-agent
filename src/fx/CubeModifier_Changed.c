/*
 * Project I.G.I. (2000) - decompiled function 0052B510
 *
 * Name      : CubeModifier_Changed
 * Module    : fx
 * Signature : void CubeModifier_Changed(int32_t parameter1)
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

void CubeModifier_Changed(int32_t parameter1)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  uint32_t *unsignedPointer10;
  double *doublePointer11;
  uint32_t stackUnsignedValue_38;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;

  integerValue8 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0x70) & 0x1f);
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x28);
  doublePointer11 = &stackDoubleValue_30;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer11 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
  }
  integerValue5 = *(int32_t *)(parameter1 + 0x20);
  doubleValue3 = (double)*(int32_t *)(integerValue5 + 0xde0);
  doubleValue1 = (double)*(int32_t *)(integerValue5 + 0xde4);
  unsignedValue9 = integerValue8 * -2;
  doubleValue2 = (double)*(int32_t *)(integerValue5 + 0xde8);
  stackUnsignedValue_38 = (uint32_t)(int64_t)ROUND(stackDoubleValue_30 + doubleValue3);
  unsignedValue6 = stackUnsignedValue_38 & unsignedValue9;
  stackUnsignedValue_38 = (uint32_t)(int64_t)ROUND(stackDoubleValue_28 + doubleValue1);
  unsignedValue7 = stackUnsignedValue_38 & unsignedValue9;
  stackUnsignedValue_38 = (uint32_t)(int64_t)ROUND(stackDoubleValue_20 + doubleValue2);
  doubleValue4 = (double)(integerValue8 * 2);
  *(double *)(parameter1 + 0x40) = (double)(int32_t)unsignedValue6 - doubleValue3;
  *(double *)(parameter1 + 0x48) = (double)(int32_t)unsignedValue7 - doubleValue1;
  *(double *)(parameter1 + 0x50) = (double)(int32_t)(stackUnsignedValue_38 & unsignedValue9) - doubleValue2;
  *(double *)(parameter1 + 0x58) = (doubleValue4 + (double)(int32_t)unsignedValue6) - doubleValue3;
  *(double *)(parameter1 + 0x60) = (doubleValue4 + (double)(int32_t)unsignedValue7) - doubleValue1;
  *(double *)(parameter1 + 0x68) = (doubleValue4 + (double)(int32_t)(stackUnsignedValue_38 & unsignedValue9)) - doubleValue2;
  return;
}
