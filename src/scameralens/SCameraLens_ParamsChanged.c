/*
 * Project I.G.I. (2000) - decompiled function 004420D0
 *
 * Name      : SCameraLens_ParamsChanged
 * Module    : scameralens
 * Signature : void SCameraLens_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_ParamsChanged(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  double *doublePointer5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  long double floatValue8;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue2 = *(int32_t *)(parameter1 + 0x25d0);
  integerValue3 = DynObj_Missing(integerValue2 + 0x128);
  if (integerValue3 != 0) {
    RigidDynCubeObj_SetModel(parameter1,integerValue3);
  }
  WeaponType_UpdateAnim(&stackDoubleValue_18,*(uint32_t *)(parameter1 + 0x25d0),0);
  stackDoubleValue_18 = stackDoubleValue_18 + *(double *)(integerValue2 + 0x20);
  stackDoubleValue_10 = stackDoubleValue_10 + *(double *)(integerValue2 + 0x28);
  stackDoubleValue_8 = stackDoubleValue_8 + *(double *)(integerValue2 + 0x30);
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue8 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,&stackDoubleValue_18,(float)(floatValue8 * (long double)floatValue1));
  unsignedValue4 = DynCubeObj_GetPosition(parameter1);
  Sector_MoveObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue4);
  unsignedValue4 = *(uint32_t *)(integerValue2 + 0x120);
  *(uint32_t *)(parameter1 + 0xf0) = unsignedValue4;
  Mat33_FromEulerAngles
            ((uint32_t *)(parameter1 + 0x70),unsignedValue4,0,
             *(float *)(integerValue2 + 0x108) + *(float *)(integerValue2 + 0x124));
  WeaponType_UpdateAnim(&stackDoubleValue_18,parameter1,1);
  stackDoubleValue_18 = stackDoubleValue_18 + *(double *)(parameter1 + 0x20);
  stackDoubleValue_10 = stackDoubleValue_10 + *(double *)(parameter1 + 0x28);
  stackDoubleValue_8 = stackDoubleValue_8 + *(double *)(parameter1 + 0x30);
  doublePointer5 = &stackDoubleValue_18;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x110);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *(uint32_t *)doublePointer5;
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x128);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(double *)(parameter1 + 0x150) = (double)((float)((int32_t)*(int16_t *)(integerValue2 + 0x154) / 2) * 0.017453292)
  ;
  *(double *)(parameter1 + 0x158) = (double)((float)((int32_t)*(int16_t *)(integerValue2 + 0x156) / 2) * 0.017453292)
  ;
  *(double *)(parameter1 + 0x160) = (double)(*(float *)(integerValue2 + 0x158) * 4096.0);
  return;
}
