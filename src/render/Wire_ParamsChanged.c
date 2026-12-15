/*
 * Project I.G.I. (2000) - decompiled function 0043F3D0
 *
 * Name      : Wire_ParamsChanged
 * Module    : render
 * Signature : void Wire_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Wire_ParamsChanged(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;
  float stackFloatValue_64;
  float stackFloatValue_60;
  float stackFloatValue_5c;
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  uint32_t stackArray_28 [10];

  stackDoubleValue_58 = *(double *)(parameter1 + 0x108) - *(double *)(parameter1 + 0xf0);
  stackDoubleValue_50 = *(double *)(parameter1 + 0x110) - *(double *)(parameter1 + 0xf8);
  stackDoubleValue_48 = *(double *)(parameter1 + 0x118) - *(double *)(parameter1 + 0x100);
  floatValue6 = (long double)Vec3_Length(&stackDoubleValue_58);
  Vec3_Normalize(&stackDoubleValue_58);
  stackFloatValue_64 = (float)stackDoubleValue_58;
  stackFloatValue_60 = (float)stackDoubleValue_50;
  stackFloatValue_5c = (float)stackDoubleValue_48;
  WeaponType_SetCategory(stackArray_28,&stackFloatValue_64);
  unsignedPointer4 = stackArray_28;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(float *)(parameter1 + 0x9c) = (float)((long double)(double)floatValue6 * (long double)0.000244140625);
  unsignedValue2 = DynObj_Missing(parameter1 + 0x120);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue2);
  stackDoubleValue_40 = (*(double *)(parameter1 + 0x108) + *(double *)(parameter1 + 0xf0)) * 0.5;
  stackDoubleValue_38 = (*(double *)(parameter1 + 0xf8) + *(double *)(parameter1 + 0x110)) * 0.5;
  stackDoubleValue_30 = (*(double *)(parameter1 + 0x100) + *(double *)(parameter1 + 0x118)) * 0.5;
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
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,&stackDoubleValue_40,(float)(floatValue6 * (long double)floatValue1));
  return;
}
