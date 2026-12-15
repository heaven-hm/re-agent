/*
 * Project I.G.I. (2000) - decompiled function 0052D6C0
 *
 * Name      : WaterMesh_Init
 * Module    : fx
 * Signature : void WaterMesh_Init(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_Init(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  double *doublePointer4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  long double floatValue8;
  double *localValue_48;
  uint32_t localValue_44;
  double localValue_24;
  double localValue_1c;
  float localValue_14;
  float localValue_10;
  float localValue_c;

  localValue_14 = 0.0;
  localValue_10 = 0.0;
  localValue_c = 0.0;
  if ((double)*(uint32_t *)(parameter1 + 0x4a9c) <= 268435456.0) {
    *(uint32_t *)(parameter1 + 0x4ab4) = 1;
  }
  else {
    localValue_24 = (double)(int64_t)ROUND((double)*(uint32_t *)(parameter1 + 0x4a9c) * 3.725290298461914e-09);
    *(uint32_t *)(parameter1 + 0x4ab4) = igi_subpiece32((const void *)&(localValue_24), 0);
  }
  *(uint32_t *)(parameter1 + 0x3c) = 0;
  *(uint32_t *)(parameter1 + 0x10) = *(uint32_t *)(parameter1 + 0x4840);
  *(uint32_t *)(parameter1 + 0x14) = *(uint32_t *)(parameter1 + 0x4844);
  *(uint32_t *)(parameter1 + 0x18) = *(uint32_t *)(parameter1 + 0x4848);
  *(uint32_t *)(parameter1 + 0x1c) = *(uint32_t *)(parameter1 + 0x484c);
  *(uint32_t *)(parameter1 + 0x38) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  localValue_44 = 0;
  *(uint32_t *)(parameter1 + 0x30) = (uint32_t)(*(int32_t *)(parameter1 + 0x4a9c) << 1) / *(uint32_t *)(parameter1 + 0x4ab4);
  unsignedValue2 = *(uint32_t *)(parameter1 + 0x4ab4);
  if (unsignedValue2 != 0) {
    localValue_48 = (double *)(parameter1 + 0x48);
    do {
      unsignedValue7 = 0;
      if (unsignedValue2 != 0) {
        doublePointer4 = localValue_48;
        do {
          *(uint32_t *)((int32_t)doublePointer4 + 0x24) = 0;
          localValue_24 = (double)(uint64_t)unsignedValue7;
          doublePointer4[-1] = (double)(*(uint32_t *)(parameter1 + 0x4a9c) / *(uint32_t *)(parameter1 + 0x4ab4)) *
                       (double)localValue_44 + *(double *)(parameter1 + 0x4840);
          *doublePointer4 = (double)(int64_t)localValue_24 *
                    (double)(*(uint32_t *)(parameter1 + 0x4a9c) / *(uint32_t *)(parameter1 + 0x4ab4)) +
                    *(double *)(parameter1 + 0x4848);
          unsignedValue2 = *(uint32_t *)(parameter1 + 0x4a9c);
          unsignedValue1 = *(uint32_t *)(parameter1 + 0x4ab4);
          *(uint32_t *)(doublePointer4 + 4) = 0;
          *(uint32_t *)((int32_t)doublePointer4 + 0x14) = 0;
          *(uint32_t *)((int32_t)doublePointer4 + 0xc) = 0;
          unsignedValue7 = unsignedValue7 + 1;
          *(uint32_t *)(doublePointer4 + 3) = unsignedValue2 / unsignedValue1;
          doublePointer4 = doublePointer4 + 6;
        } while (unsignedValue7 < *(uint32_t *)(parameter1 + 0x4ab4));
      }
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x4ab4);
      localValue_44 = localValue_44 + 1;
      localValue_48 = localValue_48 + 0x30;
    } while (localValue_44 < unsignedValue2);
  }
  *(uint32_t *)(parameter1 + 0x4aa8) = 0;
  *(uint32_t *)(parameter1 + 0x4ab8) = 0;
  *(float *)(parameter1 + 0x4a88) = *(float *)(parameter1 + 0x4a84) * 0.1;
  WaterMesh_UpdateWaves(parameter1);
  doublePointer4 = (double *)(parameter1 + 0x4898);
  *(double *)(parameter1 + 0x48a0) = -*(double *)(parameter1 + 0x4888);
  *(uint32_t *)doublePointer4 = *(uint32_t *)(parameter1 + 0x4890);
  *(uint32_t *)(parameter1 + 0x489c) = *(uint32_t *)(parameter1 + 0x4894);
  Vec2d_Normalize(doublePointer4);
  localValue_24 = 1.0;
  localValue_1c = 0.0;
  floatValue8 = (long double)Vec2d_Dot(doublePointer4,&localValue_24);
  localValue_24 = (double)(floatValue8 * (long double)*doublePointer4);
  localValue_1c = (double)(floatValue8 * (long double)*(double *)(parameter1 + 0x48a0));
  floatValue8 = (long double)Vec2d_Length(&localValue_24);
  *(double *)(parameter1 + 0x48a8) = (double)floatValue8;
  localValue_24 = 0.0;
  localValue_1c = 1.0;
  floatValue8 = (long double)Vec2d_Dot(doublePointer4,&localValue_24);
  localValue_24 = (double)(floatValue8 * (long double)*doublePointer4);
  localValue_1c = (double)(floatValue8 * (long double)*(double *)(parameter1 + 0x48a0));
  floatValue8 = (long double)Vec2d_Length(&localValue_24);
  *(double *)(parameter1 + 0x48b0) = (double)floatValue8;
  *(float *)(parameter1 + 0x4a98) = *(float *)(parameter1 + 0x4a80) / *(float *)(parameter1 + 0x4a84);
  if (0 < globalData_00b041e8) {
    pointerValue5 = globalData_00b041e4;
    integerValue6 = globalData_00b041e8;
    do {
      integerValue3 = globalData_00b041f0 * *pointerValue5 + globalData_00b041e0;
      pointerValue5 = pointerValue5 + 1;
      integerValue6 = integerValue6 + -1;
      localValue_14 = localValue_14 + *(float *)(integerValue3 + 0xc);
      localValue_10 = localValue_10 + *(float *)(integerValue3 + 0x10);
      localValue_c = localValue_c + *(float *)(integerValue3 + 0x14);
    } while (integerValue6 != 0);
  }
  *(uint32_t *)(parameter1 + 0x4ac8) = 0;
  *(uint32_t *)(parameter1 + 0x4ac4) = 0;
  *(uint32_t *)(parameter1 + 0x4ac0) = 0;
  *(float *)(parameter1 + 0x4a6c) = localValue_14 + *(float *)(parameter1 + 0x4a54);
  *(float *)(parameter1 + 0x4a70) = localValue_10 + *(float *)(parameter1 + 0x4a58);
  *(float *)(parameter1 + 0x4a74) = localValue_c + *(float *)(parameter1 + 0x4a5c);
  return;
}
