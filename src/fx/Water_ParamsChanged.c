/*
 * Project I.G.I. (2000) - decompiled function 00519290
 *
 * Name      : Water_ParamsChanged
 * Module    : fx
 * Signature : void Water_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_ParamsChanged(int32_t parameter1)
{
  double *doublePointer1;
  double doubleValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  double *doublePointer12;
  double *doublePointer13;
  uint32_t *unsignedPointer14;
  uint32_t localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  integerValue4 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0x4c24) & 0x1f);
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x4bd0);
  doublePointer12 = &localValue_20;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer12 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
  }
  integerValue8 = *(int32_t *)(parameter1 + 0xf0);
  integerValue5 = integerValue4 * 2;
  localValue_20 = (double)*(int32_t *)(integerValue8 + 0xde0) + localValue_20;
  localValue_18 = (double)*(int32_t *)(integerValue8 + 0xde4) + localValue_18;
  doublePointer12 = (double *)(parameter1 + 0x4be8);
  unsignedValue9 = integerValue4 * -2;
  localValue_10 = (double)*(int32_t *)(integerValue8 + 0xde8) + localValue_10;
  localValue_28 = (uint32_t)(int64_t)ROUND(localValue_20);
  *doublePointer12 = (double)(int32_t)(localValue_28 & unsignedValue9);
  localValue_28 = (uint32_t)(int64_t)ROUND(localValue_18);
  *(double *)(parameter1 + 0x4bf0) = (double)(int32_t)(localValue_28 & unsignedValue9);
  localValue_28 = (uint32_t)(int64_t)ROUND(localValue_10);
  doublePointer1 = (double *)(parameter1 + 0x4c00);
  *(double *)(parameter1 + 0x4bf8) = (double)(int32_t)(localValue_28 & unsignedValue9);
  doubleValue2 = (double)integerValue5;
  *doublePointer1 = doubleValue2 + *doublePointer12;
  *(double *)(parameter1 + 0x4c08) = doubleValue2 + *(double *)(parameter1 + 0x4bf0);
  *(double *)(parameter1 + 0x4c10) = doubleValue2 + *(double *)(parameter1 + 0x4bf8);
  doublePointer10 = doublePointer12;
  doublePointer13 = &localValue_20;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *(uint32_t *)doublePointer13 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
  }
  doubleValue2 = doubleValue2 * 0.5;
  integerValue4 = *(int32_t *)(parameter1 + 0xf0);
  localValue_20 = (doubleValue2 + localValue_20) - (double)*(int32_t *)(integerValue4 + 0xde0);
  localValue_18 = (doubleValue2 + localValue_18) - (double)*(int32_t *)(integerValue4 + 0xde4);
  localValue_10 = (doubleValue2 + localValue_10) - (double)*(int32_t *)(integerValue4 + 0xde8);
  *doublePointer12 = *doublePointer12 - (double)*(int32_t *)(integerValue4 + 0xde0);
  *(double *)(parameter1 + 0x4bf0) =
       *(double *)(parameter1 + 0x4bf0) - (double)*(int32_t *)(*(int32_t *)(parameter1 + 0xf0) + 0xde4);
  *(double *)(parameter1 + 0x4bf8) =
       *(double *)(parameter1 + 0x4bf8) - (double)*(int32_t *)(*(int32_t *)(parameter1 + 0xf0) + 0xde8);
  *doublePointer1 = *doublePointer1 - (double)*(int32_t *)(*(int32_t *)(parameter1 + 0xf0) + 0xde0);
  *(double *)(parameter1 + 0x4c08) =
       *(double *)(parameter1 + 0x4c08) - (double)*(int32_t *)(*(int32_t *)(parameter1 + 0xf0) + 0xde4);
  *(double *)(parameter1 + 0x4c10) =
       *(double *)(parameter1 + 0x4c10) - (double)*(int32_t *)(*(int32_t *)(parameter1 + 0xf0) + 0xde8);
  floatValue3 = (float)integerValue5 * 0.00011625745;
  *(float *)(parameter1 + 0x98) = floatValue3;
  *(float *)(parameter1 + 0x9c) = floatValue3;
  *(float *)(parameter1 + 0xa0) = floatValue3;
  DynCube_MoveBox(*(uint32_t *)(parameter1 + 0xf0),parameter1,&localValue_20,doublePointer12,doublePointer1);
  integerValue4 = *(int32_t *)(parameter1 + 0x4c34);
  if (integerValue4 < 0x1000) {
    integerValue4 = 0x1000;
  }
  *(int32_t *)(parameter1 + 0x4c34) = integerValue4;
  integerValue4 = Float_Log2((float)integerValue4);
  integerValue8 = 1 << ((uint8_t)(integerValue4 >> 3) & 0x1f);
  *(int32_t *)(parameter1 + 0x4b94) = integerValue5;
  localValue_28 = (uint32_t)(int64_t)
                   ROUND(*(float *)(parameter1 + 0x4c18) * (float)(integerValue5 / 2) +
                         (float)*(double *)(parameter1 + 0x30));
  integerValue4 = *(int32_t *)(parameter1 + 0x4c28);
  floatValue3 = (float)(((int32_t)localValue_28 / integerValue8) * integerValue8);
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x4be8);
  unsignedPointer14 = (uint32_t *)(parameter1 + 0x4938);
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *unsignedPointer14 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    unsignedPointer14 = unsignedPointer14 + 1;
  }
  *(float *)(parameter1 + 0x4c1c) = floatValue3;
  *(float *)(parameter1 + 0x4b88) = floatValue3;
  pointerValue6 = &globalData_00a80408;
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x4c00);
  unsignedPointer14 = (uint32_t *)(parameter1 + 0x4950);
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *unsignedPointer14 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    unsignedPointer14 = unsignedPointer14 + 1;
  }
  integerValue8 = 0;
  do {
    if (*pointerValue6 == integerValue4) break;
    pointerValue6 = pointerValue6 + 0xc;
    integerValue8 = integerValue8 + 1;
  } while ((int32_t)pointerValue6 < 0xa81009);
  *(uint32_t *)(parameter1 + 0x4b9c) = *(uint32_t *)(parameter1 + 0x4c30);
  *(uint32_t *)(parameter1 + 0x4b98) = *(uint32_t *)(parameter1 + 0x4c2c);
  *(uint32_t *)(parameter1 + 0x4b78) = (&globalData_00a80420)[integerValue8 * 0xc];
  *(uint32_t *)(parameter1 + 0x4b7c) = (&globalData_00a80424)[integerValue8 * 0xc];
  *(uint32_t *)(parameter1 + 0x4ba4) = *(uint32_t *)(integerValue8 * 0x30 + 0xa80428);
  *(uint32_t *)(parameter1 + 0x4ba8) = *(uint32_t *)(integerValue8 * 0x30 + 0xa8042c);
  *(float *)(parameter1 + 0x4b8c) = *(float *)(parameter1 + 0x4b78) * 1.1 + floatValue3;
  *(uint32_t *)(parameter1 + 0x4980) = (&globalData_00a80410)[integerValue8 * 0xc];
  *(uint32_t *)(parameter1 + 0x4984) = (&globalData_00a80414)[integerValue8 * 0xc];
  *(uint32_t *)(parameter1 + 0x4988) = (&globalData_00a80418)[integerValue8 * 0xc];
  *(uint32_t *)(parameter1 + 0x498c) = (&globalData_00a8041c)[integerValue8 * 0xc];
  *(uint32_t *)(parameter1 + 0x4b4c) = globalData_00b818a0;
  *(uint32_t *)(parameter1 + 0x4b50) = globalData_00b818a4;
  *(uint32_t *)(parameter1 + 0x4b54) = globalData_00b818a8;
  unsignedValue7 = Water_FindById(*(uint32_t *)(parameter1 + 0x4c38));
  *(uint32_t *)(parameter1 + 0xf8) = unsignedValue7;
  unsignedValue7 = Water_FindById(*(uint32_t *)(parameter1 + 0x4c3c));
  *(uint32_t *)(parameter1 + 0xfc) = unsignedValue7;
  unsignedValue7 = Water_FindById(*(uint32_t *)(parameter1 + 0x4c40));
  *(uint32_t *)(parameter1 + 0x100) = unsignedValue7;
  unsignedValue7 = Water_FindById(*(uint32_t *)(parameter1 + 0x4c44));
  *(uint32_t *)(parameter1 + 0x104) = unsignedValue7;
  WaterMesh_Init((uint32_t *)(parameter1 + 0xf8));
  return;
}
