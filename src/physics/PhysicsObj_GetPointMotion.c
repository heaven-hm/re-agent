/*
 * Project I.G.I. (2000) - decompiled function 004FB2C0
 *
 * Name      : PhysicsObj_GetPointMotion
 * Module    : physics
 * Signature : void PhysicsObj_GetPointMotion(PhysObj * physObj, PhysPointMsg * msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_GetPointMotion(PhysObj * physObj, PhysPointMsg * msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  uint32_t _local_28;
  uint32_t _local_20;
  uint32_t _local_48;
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  double doubleValue7;
  double doubleValue8;
  double * doublePtr9;
  double doubleValue10;
  double doubleValue11;
  double doubleValue12;
  double doubleValue13;
  double doubleValue14;
  double doubleValue15;
  double doubleValue16;
  int32_t intValue17;
  float * floatPtr18;
  float * floatPtr19;
  float localVar_58 [4];
  float localVar_48;
  float stackFloat_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  int32_t localVar_34;
  float localVar_2c;
  float localVar_28;
  uint32_t stackUint_24;
  float localVar_20;
  float stackFloat_1c;
  float localVar_14;
  float localVar_10;

  doubleValue14 = *(double *)(object + 0x28) - *(double *)(object + 0x6c8);
  doublePtr9 = (double *)*message;
  doubleValue7 = *(double *)(object + 0x30);
  doubleValue8 = *(double *)(object + 0x6d0);
  doubleValue13 = *doublePtr9 - *(double *)(object + 0x6c0);
  doubleValue15 = doublePtr9[1] - *(double *)(object + 0x6c8);
  doubleValue16 = doublePtr9[2] - *(double *)(object + 0x6d0);
  doubleValue11 = (double)*(float *)(object + 0x694) * doubleValue13 +
           (double)*(float *)(object + 0x6ac) * doubleValue16 +
           (double)*(float *)(object + 0x6a0) * doubleValue15;
  doubleValue12 = (double)*(float *)(object + 0x698) * doubleValue13 +
           (double)*(float *)(object + 0x6b0) * doubleValue16 +
           (double)*(float *)(object + 0x6a4) * doubleValue15;
  doubleValue10 = (double)*(float *)(object + 0x69c) * doubleValue13 +
           (double)*(float *)(object + 0x6b4) * doubleValue16 +
           (double)*(float *)(object + 0x6a8) * doubleValue15;
  floatValue1 = *(float *)(object + 0x80);
  floatValue2 = *(float *)(object + 0x84);
  floatValue3 = *(float *)(object + 0x7c);
  floatValue4 = *(float *)(object + 0x8c);
  floatValue5 = *(float *)(object + 0x90);
  floatValue6 = *(float *)(object + 0x88);
  *(double *)(message + 2) =
       ((double)*(float *)(object + 0x70) * doubleValue11 +
        (double)*(float *)(object + 0x78) * doubleValue10 + (double)*(float *)(object + 0x74) * doubleValue12 +
       (*(double *)(object + 0x20) - *(double *)(object + 0x6c0))) - doubleValue13;
  *(double *)(message + 4) =
       ((double)floatValue3 * doubleValue11 + (double)floatValue2 * doubleValue10 + (double)floatValue1 * doubleValue12 + doubleValue14) - doubleValue15;
  *(double *)(message + 6) =
       ((double)floatValue6 * doubleValue11 + (double)floatValue5 * doubleValue10 + (double)floatValue4 * doubleValue12 + (doubleValue7 - doubleValue8))
       - doubleValue16;
  floatValue1 = *(float *)(object + 0x694);
  floatValue2 = *(float *)(object + 0x698);
  floatValue3 = *(float *)(object + 0x69c);
  localVar_2c = *(float *)(object + 0x6a0);
  floatValue4 = *(float *)(object + 0x6ac);
  _local_28 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)doubleValue14 >> 0x20)) << 32) | ((uint64_t)(floatValue4) & 0xFFFFFFFFULL)));
  floatValue5 = *(float *)(object + 0x6a4);
  floatValue6 = *(float *)(object + 0x6b0);
  _local_20 = ((uint64_t)(((uint64_t)(floatValue6) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  localVar_14 = *(float *)(object + 0x6a8);
  localVar_10 = *(float *)(object + 0x6b4);
  localVar_58[1] = localVar_2c * *(float *)(object + 0x70) +
                localVar_14 * *(float *)(object + 0x78) + floatValue5 * *(float *)(object + 0x74);
  localVar_58[0] = floatValue1 * *(float *)(object + 0x70) +
                floatValue3 * *(float *)(object + 0x78) + floatValue2 * *(float *)(object + 0x74);
  localVar_58[3] = floatValue1 * *(float *)(object + 0x7c) +
                floatValue3 * *(float *)(object + 0x84) + floatValue2 * *(float *)(object + 0x80);
  localVar_58[2] = floatValue4 * *(float *)(object + 0x70) +
                localVar_10 * *(float *)(object + 0x78) + floatValue6 * *(float *)(object + 0x74);
  _local_48 = ((uint64_t)(((uint64_t)(floatValue4 * *(float *)(object + 0x7c) +
                       localVar_10 * *(float *)(object + 0x84) + floatValue6 * *(float *)(object + 0x80)) << 32) | ((uint64_t)(localVar_2c * *(float *)(object + 0x7c) +
                       localVar_14 * *(float *)(object + 0x84) + floatValue5 * *(float *)(object + 0x80)) & 0xFFFFFFFFULL)));
  localVar_40 = floatValue1 * *(float *)(object + 0x88) +
             floatValue3 * *(float *)(object + 0x90) + floatValue2 * *(float *)(object + 0x8c);
  localVar_3c = localVar_2c * *(float *)(object + 0x88) +
             localVar_14 * *(float *)(object + 0x90) + floatValue5 * *(float *)(object + 0x8c);
  localVar_34 = *(int32_t *)(object + 0x94) + 1 + *(int32_t *)(object + 0x6b8);
  localVar_38 = floatValue4 * *(float *)(object + 0x88) +
             localVar_10 * *(float *)(object + 0x90) + floatValue6 * *(float *)(object + 0x8c);
  floatPtr18 = localVar_58;
  floatPtr19 = (float *)(message + 8);
  for (intValue17 = 10; intValue17 != 0; intValue17 = intValue17 + -1) {
    *floatPtr19 = *floatPtr18;
    floatPtr18 = floatPtr18 + 1;
    floatPtr19 = floatPtr19 + 1;
  }
  return;

}
