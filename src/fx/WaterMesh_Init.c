/*
 * Project I.G.I. (2000) - decompiled function 0052D6C0
 *
 * Name      : WaterMesh_Init
 * Module    : fx
 * Signature : void WaterMesh_Init(WaterMesh * waterMesh)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_Init(WaterMesh * waterMesh)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  double * doublePtr4;
  int32_t * ptrVal5;
  int32_t intValue6;
  uint32_t uintValue7;
  long double floatValue8;
  double * localVar_48;
  uint32_t localVar_44;
  double localVar_24;
  double localVar_1c;
  float localVar_14;
  float localVar_10;
  float localVar_c;

  localVar_14 = 0.0;
  localVar_10 = 0.0;
  localVar_c = 0.0;
  if ((double)*(uint32_t *)(weight + 0x4a9c) <= 268435456.0) {
    *(uint32_t *)(weight + 0x4ab4) = 1;
  }
  else {
    localVar_24 = (double)(int64_t)ROUND((double)*(uint32_t *)(weight + 0x4a9c) * 3.725290298461914e-09);
    *(uint32_t *)(weight + 0x4ab4) = igi_subpiece32((const void *)&(localVar_24), 0);
  }
  *(uint32_t *)(weight + 0x3c) = 0;
  *(uint32_t *)(weight + 0x10) = *(uint32_t *)(weight + 0x4840);
  *(uint32_t *)(weight + 0x14) = *(uint32_t *)(weight + 0x4844);
  *(uint32_t *)(weight + 0x18) = *(uint32_t *)(weight + 0x4848);
  *(uint32_t *)(weight + 0x1c) = *(uint32_t *)(weight + 0x484c);
  *(uint32_t *)(weight + 0x38) = 0;
  *(uint32_t *)(weight + 0x2c) = 0xffffffff;
  *(uint32_t *)(weight + 0x24) = 0;
  localVar_44 = 0;
  *(uint32_t *)(weight + 0x30) = (uint32_t)(*(int32_t *)(weight + 0x4a9c) << 1) / *(uint32_t *)(weight + 0x4ab4);
  uintValue2 = *(uint32_t *)(weight + 0x4ab4);
  if (uintValue2 != 0) {
    localVar_48 = (double *)(weight + 0x48);
    do {
      uintValue7 = 0;
      if (uintValue2 != 0) {
        doublePtr4 = localVar_48;
        do {
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 0x24)) = 0;
          localVar_24 = (double)(uint64_t)uintValue7;
          doublePtr4[-1] = (double)(*(uint32_t *)(weight + 0x4a9c) / *(uint32_t *)(weight + 0x4ab4)) *
                       (double)localVar_44 + *(double *)(weight + 0x4840);
          *doublePtr4 = (double)(int64_t)localVar_24 *
                    (double)(*(uint32_t *)(weight + 0x4a9c) / *(uint32_t *)(weight + 0x4ab4)) +
                    *(double *)(weight + 0x4848);
          uintValue2 = *(uint32_t *)(weight + 0x4a9c);
          uintValue1 = *(uint32_t *)(weight + 0x4ab4);
          *(uint32_t *)(doublePtr4 + 4) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 0x14)) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 0xc)) = 0;
          uintValue7 = uintValue7 + 1;
          *(uint32_t *)(doublePtr4 + 3) = uintValue2 / uintValue1;
          doublePtr4 = doublePtr4 + 6;
        } while (uintValue7 < *(uint32_t *)(weight + 0x4ab4));
      }
      uintValue2 = *(uint32_t *)(weight + 0x4ab4);
      localVar_44 = localVar_44 + 1;
      localVar_48 = localVar_48 + 0x30;
    } while (localVar_44 < uintValue2);
  }
  *(uint32_t *)(weight + 0x4aa8) = 0;
  *(uint32_t *)(weight + 0x4ab8) = 0;
  *(float *)(weight + 0x4a88) = *(float *)(weight + 0x4a84) * 0.1;
  WaterMesh_UpdateWaves((WaterMesh *)(uintptr_t)(weight));
  doublePtr4 = (double *)(weight + 0x4898);
  *(double *)(weight + 0x48a0) = -*(double *)(weight + 0x4888);
  *(uint32_t *)doublePtr4 = *(uint32_t *)(weight + 0x4890);
  *(uint32_t *)(weight + 0x489c) = *(uint32_t *)(weight + 0x4894);
  Vec2d_Normalize((double *)(uintptr_t)(doublePtr4));
  localVar_24 = 1.0;
  localVar_1c = 0.0;
  floatValue8 = (long double)Vec2d_Dot(doublePtr4,&localVar_24);
  localVar_24 = (double)(floatValue8 * (long double)*doublePtr4);
  localVar_1c = (double)(floatValue8 * (long double)*(double *)(weight + 0x48a0));
  floatValue8 = (long double)Vec2d_Length(&localVar_24);
  *(double *)(weight + 0x48a8) = (double)floatValue8;
  localVar_24 = 0.0;
  localVar_1c = 1.0;
  floatValue8 = (long double)Vec2d_Dot(doublePtr4,&localVar_24);
  localVar_24 = (double)(floatValue8 * (long double)*doublePtr4);
  localVar_1c = (double)(floatValue8 * (long double)*(double *)(weight + 0x48a0));
  floatValue8 = (long double)Vec2d_Length(&localVar_24);
  *(double *)(weight + 0x48b0) = (double)floatValue8;
  *(float *)(weight + 0x4a98) = *(float *)(weight + 0x4a80) / *(float *)(weight + 0x4a84);
  if (0 < globalData_00b041e8) {
    ptrVal5 = globalData_00b041e4;
    intValue6 = globalData_00b041e8;
    do {
      intValue3 = globalData_00b041f0 * *ptrVal5 + globalData_00b041e0;
      ptrVal5 = ptrVal5 + 1;
      intValue6 = intValue6 + -1;
      localVar_14 = localVar_14 + *(float *)(intValue3 + 0xc);
      localVar_10 = localVar_10 + *(float *)(intValue3 + 0x10);
      localVar_c = localVar_c + *(float *)(intValue3 + 0x14);
    } while (intValue6 != 0);
  }
  *(uint32_t *)(weight + 0x4ac8) = 0;
  *(uint32_t *)(weight + 0x4ac4) = 0;
  *(uint32_t *)(weight + 0x4ac0) = 0;
  *(float *)(weight + 0x4a6c) = localVar_14 + *(float *)(weight + 0x4a54);
  *(float *)(weight + 0x4a70) = localVar_10 + *(float *)(weight + 0x4a58);
  *(float *)(weight + 0x4a74) = localVar_c + *(float *)(weight + 0x4a5c);
  return;

}
