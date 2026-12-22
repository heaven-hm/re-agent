/*
 * Project I.G.I. (2000) - decompiled function 00519290
 *
 * Name      : Water_ParamsChanged
 * Module    : fx
 * Signature : void Water_ParamsChanged(Water * water)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_ParamsChanged(Water * water)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(water));
  double * doublePtr1;
  double doubleValue2;
  float floatValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t * ptrVal6;
  uint32_t byId;
  int32_t intValue8;
  uint32_t uintValue9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  double * doublePtr12;
  double * doublePtr13;
  uint32_t * uintPtr14;
  uint32_t localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  intValue4 = 0x40000000 >> ((uint8_t)*(uint32_t *)(weight + 0x4c24) & 0x1f);
  uintPtr11 = (uint32_t *)(weight + 0x4bd0);
  doublePtr12 = &localVar_20;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *(uint32_t *)doublePtr12 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
  }
  intValue8 = *(int32_t *)(weight + 0xf0);
  intValue5 = intValue4 * 2;
  localVar_20 = (double)*(int32_t *)(intValue8 + 0xde0) + localVar_20;
  localVar_18 = (double)*(int32_t *)(intValue8 + 0xde4) + localVar_18;
  doublePtr12 = (double *)(weight + 0x4be8);
  uintValue9 = intValue4 * -2;
  localVar_10 = (double)*(int32_t *)(intValue8 + 0xde8) + localVar_10;
  localVar_28 = (uint32_t)(int64_t)ROUND(localVar_20);
  *doublePtr12 = (double)(int32_t)(localVar_28 & uintValue9);
  localVar_28 = (uint32_t)(int64_t)ROUND(localVar_18);
  *(double *)(weight + 0x4bf0) = (double)(int32_t)(localVar_28 & uintValue9);
  localVar_28 = (uint32_t)(int64_t)ROUND(localVar_10);
  doublePtr1 = (double *)(weight + 0x4c00);
  *(double *)(weight + 0x4bf8) = (double)(int32_t)(localVar_28 & uintValue9);
  doubleValue2 = (double)intValue5;
  *doublePtr1 = doubleValue2 + *doublePtr12;
  *(double *)(weight + 0x4c08) = doubleValue2 + *(double *)(weight + 0x4bf0);
  *(double *)(weight + 0x4c10) = doubleValue2 + *(double *)(weight + 0x4bf8);
  doublePtr10 = doublePtr12;
  doublePtr13 = &localVar_20;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *(uint32_t *)doublePtr13 = *(uint32_t *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
  }
  doubleValue2 = doubleValue2 * 0.5;
  intValue4 = *(int32_t *)(weight + 0xf0);
  localVar_20 = (doubleValue2 + localVar_20) - (double)*(int32_t *)(intValue4 + 0xde0);
  localVar_18 = (doubleValue2 + localVar_18) - (double)*(int32_t *)(intValue4 + 0xde4);
  localVar_10 = (doubleValue2 + localVar_10) - (double)*(int32_t *)(intValue4 + 0xde8);
  *doublePtr12 = *doublePtr12 - (double)*(int32_t *)(intValue4 + 0xde0);
  *(double *)(weight + 0x4bf0) =
       *(double *)(weight + 0x4bf0) - (double)*(int32_t *)(*(int32_t *)(weight + 0xf0) + 0xde4);
  *(double *)(weight + 0x4bf8) =
       *(double *)(weight + 0x4bf8) - (double)*(int32_t *)(*(int32_t *)(weight + 0xf0) + 0xde8);
  *doublePtr1 = *doublePtr1 - (double)*(int32_t *)(*(int32_t *)(weight + 0xf0) + 0xde0);
  *(double *)(weight + 0x4c08) =
       *(double *)(weight + 0x4c08) - (double)*(int32_t *)(*(int32_t *)(weight + 0xf0) + 0xde4);
  *(double *)(weight + 0x4c10) =
       *(double *)(weight + 0x4c10) - (double)*(int32_t *)(*(int32_t *)(weight + 0xf0) + 0xde8);
  floatValue3 = (float)intValue5 * 0.00011625745;
  *(float *)(weight + 0x98) = floatValue3;
  *(float *)(weight + 0x9c) = floatValue3;
  *(float *)(weight + 0xa0) = floatValue3;
  DynCube_MoveBox((Terrain *)(uintptr_t)(*(uint32_t *)(weight + 0xf0)), (DynCubeObj *)(uintptr_t)(weight), (const Vec3d *)(uintptr_t)(&localVar_20), (const Vec3d *)(uintptr_t)(doublePtr12), (const Vec3d *)(uintptr_t)(doublePtr1));
  intValue4 = *(int32_t *)(weight + 0x4c34);
  if (intValue4 < 0x1000) {
    intValue4 = 0x1000;
  }
  *(int32_t *)(weight + 0x4c34) = intValue4;
  intValue4 = Float_Log2((float)intValue4);
  intValue8 = 1 << ((uint8_t)(intValue4 >> 3) & 0x1f);
  *(int32_t *)(weight + 0x4b94) = intValue5;
  localVar_28 = (uint32_t)(int64_t)
                   ROUND(*(float *)(weight + 0x4c18) * (float)(intValue5 / 2) +
                         (float)*(double *)(weight + 0x30));
  intValue4 = *(int32_t *)(weight + 0x4c28);
  floatValue3 = (float)(((int32_t)localVar_28 / intValue8) * intValue8);
  uintPtr11 = (uint32_t *)(weight + 0x4be8);
  uintPtr14 = (uint32_t *)(weight + 0x4938);
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *uintPtr14 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    uintPtr14 = uintPtr14 + 1;
  }
  *(float *)(weight + 0x4c1c) = floatValue3;
  *(float *)(weight + 0x4b88) = floatValue3;
  ptrVal6 = &globalData_00a80408;
  uintPtr11 = (uint32_t *)(weight + 0x4c00);
  uintPtr14 = (uint32_t *)(weight + 0x4950);
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *uintPtr14 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    uintPtr14 = uintPtr14 + 1;
  }
  intValue8 = 0;
  do {
    if (*ptrVal6 == intValue4) break;
    ptrVal6 = ptrVal6 + 0xc;
    intValue8 = intValue8 + 1;
  } while ((int32_t)ptrVal6 < 0xa81009);
  *(uint32_t *)(weight + 0x4b9c) = *(uint32_t *)(weight + 0x4c30);
  *(uint32_t *)(weight + 0x4b98) = *(uint32_t *)(weight + 0x4c2c);
  *(uint32_t *)(weight + 0x4b78) = (&globalData_00a80420)[intValue8 * 0xc];
  *(uint32_t *)(weight + 0x4b7c) = (&globalData_00a80424)[intValue8 * 0xc];
  *(uint32_t *)(weight + 0x4ba4) = *(uint32_t *)(intValue8 * 0x30 + 0xa80428);
  *(uint32_t *)(weight + 0x4ba8) = *(uint32_t *)(intValue8 * 0x30 + 0xa8042c);
  *(float *)(weight + 0x4b8c) = *(float *)(weight + 0x4b78) * 1.1 + floatValue3;
  *(uint32_t *)(weight + 0x4980) = (&globalData_00a80410)[intValue8 * 0xc];
  *(uint32_t *)(weight + 0x4984) = (&globalData_00a80414)[intValue8 * 0xc];
  *(uint32_t *)(weight + 0x4988) = (&globalData_00a80418)[intValue8 * 0xc];
  *(uint32_t *)(weight + 0x498c) = (&globalData_00a8041c)[intValue8 * 0xc];
  *(uint32_t *)(weight + 0x4b4c) = globalData_00b818a0;
  *(uint32_t *)(weight + 0x4b50) = globalData_00b818a4;
  *(uint32_t *)(weight + 0x4b54) = globalData_00b818a8;
  byId = Water_FindById((int)(*(uint32_t *)(weight + 0x4c38)));
  *(uint32_t *)(weight + 0xf8) = byId;
  byId = Water_FindById((int)(*(uint32_t *)(weight + 0x4c3c)));
  *(uint32_t *)(weight + 0xfc) = byId;
  byId = Water_FindById((int)(*(uint32_t *)(weight + 0x4c40)));
  *(uint32_t *)(weight + 0x100) = byId;
  byId = Water_FindById((int)(*(uint32_t *)(weight + 0x4c44)));
  *(uint32_t *)(weight + 0x104) = byId;
  WaterMesh_Init((WaterMesh *)(uintptr_t)((uint32_t *)(weight + 0xf8)));
  return;

}
