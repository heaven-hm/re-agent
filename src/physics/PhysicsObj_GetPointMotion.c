/*
 * Project I.G.I. (2000) - decompiled function 004FB2C0
 *
 * Name      : PhysicsObj_GetPointMotion
 * Module    : physics
 * Signature : void PhysicsObj_GetPointMotion(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_GetPointMotion(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  double doubleValue7;
  double doubleValue8;
  double *doublePointer9;
  double doubleValue10;
  double doubleValue11;
  double doubleValue12;
  double doubleValue13;
  double doubleValue14;
  double doubleValue15;
  double doubleValue16;
  int32_t integerValue17;
  float *floatPointer18;
  float *floatPointer19;
  float localValue_58 [4];
  float localValue_48;
  float stackFloatValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  int32_t localValue_34;
  float localValue_2c;
  float localValue_28;
  uint32_t stackUnsignedValue_24;
  float localValue_20;
  float stackFloatValue_1c;
  float localValue_14;
  float localValue_10;

  doubleValue14 = *(double *)(parameter1 + 0x28) - *(double *)(parameter1 + 0x6c8);
  doublePointer9 = (double *)*parameter2;
  doubleValue7 = *(double *)(parameter1 + 0x30);
  doubleValue8 = *(double *)(parameter1 + 0x6d0);
  doubleValue13 = *doublePointer9 - *(double *)(parameter1 + 0x6c0);
  doubleValue15 = doublePointer9[1] - *(double *)(parameter1 + 0x6c8);
  doubleValue16 = doublePointer9[2] - *(double *)(parameter1 + 0x6d0);
  doubleValue11 = (double)*(float *)(parameter1 + 0x694) * doubleValue13 +
           (double)*(float *)(parameter1 + 0x6ac) * doubleValue16 +
           (double)*(float *)(parameter1 + 0x6a0) * doubleValue15;
  doubleValue12 = (double)*(float *)(parameter1 + 0x698) * doubleValue13 +
           (double)*(float *)(parameter1 + 0x6b0) * doubleValue16 +
           (double)*(float *)(parameter1 + 0x6a4) * doubleValue15;
  doubleValue10 = (double)*(float *)(parameter1 + 0x69c) * doubleValue13 +
           (double)*(float *)(parameter1 + 0x6b4) * doubleValue16 +
           (double)*(float *)(parameter1 + 0x6a8) * doubleValue15;
  floatValue1 = *(float *)(parameter1 + 0x80);
  floatValue2 = *(float *)(parameter1 + 0x84);
  floatValue3 = *(float *)(parameter1 + 0x7c);
  floatValue4 = *(float *)(parameter1 + 0x8c);
  floatValue5 = *(float *)(parameter1 + 0x90);
  floatValue6 = *(float *)(parameter1 + 0x88);
  *(double *)(parameter2 + 2) =
       ((double)*(float *)(parameter1 + 0x70) * doubleValue11 +
        (double)*(float *)(parameter1 + 0x78) * doubleValue10 + (double)*(float *)(parameter1 + 0x74) * doubleValue12 +
       (*(double *)(parameter1 + 0x20) - *(double *)(parameter1 + 0x6c0))) - doubleValue13;
  *(double *)(parameter2 + 4) =
       ((double)floatValue3 * doubleValue11 + (double)floatValue2 * doubleValue10 + (double)floatValue1 * doubleValue12 + doubleValue14) - doubleValue15;
  *(double *)(parameter2 + 6) =
       ((double)floatValue6 * doubleValue11 + (double)floatValue5 * doubleValue10 + (double)floatValue4 * doubleValue12 + (doubleValue7 - doubleValue8))
       - doubleValue16;
  floatValue1 = *(float *)(parameter1 + 0x694);
  floatValue2 = *(float *)(parameter1 + 0x698);
  floatValue3 = *(float *)(parameter1 + 0x69c);
  localValue_2c = *(float *)(parameter1 + 0x6a0);
  floatValue4 = *(float *)(parameter1 + 0x6ac);
  _localValue_28 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)doubleValue14 >> 0x20)) << 32) | ((uint64_t)(floatValue4) & 0xFFFFFFFFULL)));
  floatValue5 = *(float *)(parameter1 + 0x6a4);
  floatValue6 = *(float *)(parameter1 + 0x6b0);
  _localValue_20 = ((uint64_t)(((uint64_t)(floatValue6) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  localValue_14 = *(float *)(parameter1 + 0x6a8);
  localValue_10 = *(float *)(parameter1 + 0x6b4);
  localValue_58[1] = localValue_2c * *(float *)(parameter1 + 0x70) +
                localValue_14 * *(float *)(parameter1 + 0x78) + floatValue5 * *(float *)(parameter1 + 0x74);
  localValue_58[0] = floatValue1 * *(float *)(parameter1 + 0x70) +
                floatValue3 * *(float *)(parameter1 + 0x78) + floatValue2 * *(float *)(parameter1 + 0x74);
  localValue_58[3] = floatValue1 * *(float *)(parameter1 + 0x7c) +
                floatValue3 * *(float *)(parameter1 + 0x84) + floatValue2 * *(float *)(parameter1 + 0x80);
  localValue_58[2] = floatValue4 * *(float *)(parameter1 + 0x70) +
                localValue_10 * *(float *)(parameter1 + 0x78) + floatValue6 * *(float *)(parameter1 + 0x74);
  _localValue_48 = ((uint64_t)(((uint64_t)(floatValue4 * *(float *)(parameter1 + 0x7c) +
                       localValue_10 * *(float *)(parameter1 + 0x84) + floatValue6 * *(float *)(parameter1 + 0x80)) << 32) | ((uint64_t)(localValue_2c * *(float *)(parameter1 + 0x7c) +
                       localValue_14 * *(float *)(parameter1 + 0x84) + floatValue5 * *(float *)(parameter1 + 0x80)) & 0xFFFFFFFFULL)));
  localValue_40 = floatValue1 * *(float *)(parameter1 + 0x88) +
             floatValue3 * *(float *)(parameter1 + 0x90) + floatValue2 * *(float *)(parameter1 + 0x8c);
  localValue_3c = localValue_2c * *(float *)(parameter1 + 0x88) +
             localValue_14 * *(float *)(parameter1 + 0x90) + floatValue5 * *(float *)(parameter1 + 0x8c);
  localValue_34 = *(int32_t *)(parameter1 + 0x94) + 1 + *(int32_t *)(parameter1 + 0x6b8);
  localValue_38 = floatValue4 * *(float *)(parameter1 + 0x88) +
             localValue_10 * *(float *)(parameter1 + 0x90) + floatValue6 * *(float *)(parameter1 + 0x8c);
  floatPointer18 = localValue_58;
  floatPointer19 = (float *)(parameter2 + 8);
  for (integerValue17 = 10; integerValue17 != 0; integerValue17 = integerValue17 + -1) {
    *floatPointer19 = *floatPointer18;
    floatPointer18 = floatPointer18 + 1;
    floatPointer19 = floatPointer19 + 1;
  }
  return;
}
