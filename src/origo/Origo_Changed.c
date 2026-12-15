/*
 * Project I.G.I. (2000) - decompiled function 00520A10
 *
 * Name      : Origo_Changed
 * Module    : origo
 * Signature : void Origo_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

void Origo_Changed(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  double *doublePointer6;
  double *doublePointer7;
  uint32_t stackUnsignedValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  if (*(int32_t *)(parameter1 + 0x128) == 0) {
    stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(*(double *)(parameter1 + 0xf8));
    unsignedPointer1 = (uint32_t *)(parameter1 + 0x110);
    *unsignedPointer1 = stackUnsignedValue_20 & 0xfffffffe;
    *(uint32_t *)(parameter1 + 0x128) = 1;
    stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x100));
    *(uint32_t *)(parameter1 + 0x114) = stackUnsignedValue_20 & 0xfffffffe;
    stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x108));
    *(uint32_t *)(parameter1 + 0x118) = stackUnsignedValue_20 & 0xfffffffe;
    *(uint32_t *)(parameter1 + 0x11c) = *unsignedPointer1;
    *(uint32_t *)(parameter1 + 0x120) = *(uint32_t *)(parameter1 + 0x114);
    *(uint32_t *)(parameter1 + 0x124) = *(uint32_t *)(parameter1 + 0x118);
    integerValue2 = *(int32_t *)(parameter1 + 0xf0);
    *(uint32_t *)(integerValue2 + 0xde0) = *unsignedPointer1;
    *(uint32_t *)(integerValue2 + 0xde4) = *(uint32_t *)(parameter1 + 0x114);
    *(uint32_t *)(integerValue2 + 0xde8) = *(uint32_t *)(parameter1 + 0x118);
  }
  doublePointer6 = (double *)(parameter1 + 0xf8);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(*doublePointer6);
  unsignedValue4 = stackUnsignedValue_20 & 0xfffffffe;
  _globalData_00ba1fc8 = doublePointer6;
  *(uint32_t *)(parameter1 + 0x110) = unsignedValue4;
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x100));
  *(uint32_t *)(parameter1 + 0x114) = stackUnsignedValue_20 & 0xfffffffe;
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x108));
  *(uint32_t *)(parameter1 + 0x118) = stackUnsignedValue_20 & 0xfffffffe;
  _globalData_00ba1fd0 = *(int32_t *)(parameter1 + 0x11c) - unsignedValue4;
  _globalData_00ba1fd4 = *(int32_t *)(parameter1 + 0x120) - *(int32_t *)(parameter1 + 0x114);
  _globalData_00ba1fd8 = *(int32_t *)(parameter1 + 0x124) - *(int32_t *)(parameter1 + 0x118);
  unsignedValue3 = *(uint32_t *)(parameter1 + 0xf0);
  integerValue2 = *(int32_t *)(parameter1 + 0x11c);
  doublePointer7 = &stackDoubleValue_18;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer7 = *(uint32_t *)doublePointer6;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
  }
  stackDoubleValue_18 = stackDoubleValue_18 - (double)integerValue2;
  stackDoubleValue_10 = stackDoubleValue_10 - (double)*(int32_t *)(parameter1 + 0x120);
  stackDoubleValue_8 = stackDoubleValue_8 - (double)*(int32_t *)(parameter1 + 0x124);
  WorldObject_CommitTransform(unsignedValue3,parameter1,&stackDoubleValue_18,0x45800000);
  return;
}
