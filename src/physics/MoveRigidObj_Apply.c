/*
 * Project I.G.I. (2000) - decompiled function 0051FBA0
 *
 * Name      : MoveRigidObj_Apply
 * Module    : physics
 * Signature : void MoveRigidObj_Apply(int32_t parameter1,int32_t parameter2,char parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Apply(int32_t parameter1,int32_t parameter2,char parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  long double floatValue6;
  int32_t localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  if ((*(double *)(parameter1 + 0x1a0) != *(double *)(parameter1 + 0x1a8)) || (parameter3 != '\0')) {
    localValue_20 = (int32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x1a0));
    unsignedValue5 = localValue_20 + 1U & 0x80000001;
    if ((int32_t)unsignedValue5 < 0) {
      unsignedValue5 = (unsignedValue5 - 1 | 0xfffffffe) + 1;
    }
    floatValue4 = (float)*(double *)(parameter1 + 0x1a0) - (float)localValue_20;
    floatValue3 = 1.0 - floatValue4;
    integerValue1 = parameter1 + localValue_20 * 0x18;
    integerValue2 = parameter1 + unsignedValue5 * 0x18;
    localValue_18 = (double)(floatValue4 * (float)*(double *)(parameter1 + (unsignedValue5 * 3 + 0x1e) * 8) +
                       floatValue3 * (float)*(double *)(parameter1 + (localValue_20 * 3 + 0x1e) * 8));
    localValue_10 = (double)(floatValue3 * (float)*(double *)(integerValue1 + 0xf8) +
                       floatValue4 * (float)*(double *)(integerValue2 + 0xf8));
    localValue_8 = (double)(floatValue3 * (float)*(double *)(integerValue1 + 0x100) +
                      floatValue4 * (float)*(double *)(integerValue2 + 0x100));
    Mat33_FromEulerAngles
              (parameter2 + 0x70,
               floatValue4 * *(float *)(parameter1 + 0x150 + unsignedValue5 * 4) +
               floatValue3 * *(float *)(parameter1 + 0x150 + localValue_20 * 4),
               floatValue4 * *(float *)(parameter1 + 0x158 + unsignedValue5 * 4) +
               floatValue3 * *(float *)(parameter1 + 0x158 + localValue_20 * 4),
               floatValue4 * *(float *)(parameter1 + 0x160 + unsignedValue5 * 4) +
               floatValue3 * *(float *)(parameter1 + 0x160 + localValue_20 * 4));
    if (*(float *)(parameter2 + 0x9c) <= *(float *)(parameter2 + 0xa0)) {
      floatValue3 = *(float *)(parameter2 + 0xa0);
    }
    else {
      floatValue3 = *(float *)(parameter2 + 0x9c);
    }
    if (*(float *)(parameter2 + 0x98) <= floatValue3) {
      if (*(float *)(parameter2 + 0x9c) <= *(float *)(parameter2 + 0xa0)) {
        floatValue3 = *(float *)(parameter2 + 0xa0);
      }
      else {
        floatValue3 = *(float *)(parameter2 + 0x9c);
      }
    }
    else {
      floatValue3 = *(float *)(parameter2 + 0x98);
    }
    floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter2 + 0x6c));
    WorldObject_CommitTransform
              (*(uint32_t *)(parameter2 + 0x68),parameter2,&localValue_18,(float)(floatValue6 * (long double)floatValue3));
    *(uint32_t *)(parameter1 + 0x1a8) = *(uint32_t *)(parameter1 + 0x1a0);
    *(uint32_t *)(parameter1 + 0x1ac) = *(uint32_t *)(parameter1 + 0x1a4);
  }
  return;
}
