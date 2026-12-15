/*
 * Project I.G.I. (2000) - decompiled function 004FB2C0
 *
 * Name      : PhysicsObj_GetPointMotion
 * Module    : physics
 * Signature : uint32_t PhysicsObj_GetPointMotion(int32_t arg1, uint32_t *arg2)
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

uint32_t PhysicsObj_GetPointMotion(int32_t arg1, uint32_t *arg2)
{
  uint32_t _local_28;
  uint32_t _local_20;
  uint32_t _local_48;
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  double dVal7;
  double dVal8;
  double * dPtr9;
  double dVal10;
  double dVal11;
  double dVal12;
  double dVal13;
  double dVal14;
  double dVal15;
  double dVal16;
  int32_t iVal17;
  float * fPtr18;
  float * fPtr19;
  float local_58 [4];
  float local_48;
  float stackF_44;
  float local_40;
  float local_3c;
  float local_38;
  int32_t local_34;
  float local_2c;
  float local_28;
  uint32_t stackU_24;
  float local_20;
  float stackF_1c;
  float local_14;
  float local_10;

  dVal14 = *(double *)(arg1 + 0x28) - *(double *)(arg1 + 0x6c8);
  dPtr9 = (double *)*arg2;
  dVal7 = *(double *)(arg1 + 0x30);
  dVal8 = *(double *)(arg1 + 0x6d0);
  dVal13 = *dPtr9 - *(double *)(arg1 + 0x6c0);
  dVal15 = dPtr9[1] - *(double *)(arg1 + 0x6c8);
  dVal16 = dPtr9[2] - *(double *)(arg1 + 0x6d0);
  dVal11 = (double)*(float *)(arg1 + 0x694) * dVal13 +
           (double)*(float *)(arg1 + 0x6ac) * dVal16 +
           (double)*(float *)(arg1 + 0x6a0) * dVal15;
  dVal12 = (double)*(float *)(arg1 + 0x698) * dVal13 +
           (double)*(float *)(arg1 + 0x6b0) * dVal16 +
           (double)*(float *)(arg1 + 0x6a4) * dVal15;
  dVal10 = (double)*(float *)(arg1 + 0x69c) * dVal13 +
           (double)*(float *)(arg1 + 0x6b4) * dVal16 +
           (double)*(float *)(arg1 + 0x6a8) * dVal15;
  fVal1 = *(float *)(arg1 + 0x80);
  fVal2 = *(float *)(arg1 + 0x84);
  fVal3 = *(float *)(arg1 + 0x7c);
  fVal4 = *(float *)(arg1 + 0x8c);
  fVal5 = *(float *)(arg1 + 0x90);
  fVal6 = *(float *)(arg1 + 0x88);
  *(double *)(arg2 + 2) =
       ((double)*(float *)(arg1 + 0x70) * dVal11 +
        (double)*(float *)(arg1 + 0x78) * dVal10 + (double)*(float *)(arg1 + 0x74) * dVal12 +
       (*(double *)(arg1 + 0x20) - *(double *)(arg1 + 0x6c0))) - dVal13;
  *(double *)(arg2 + 4) =
       ((double)fVal3 * dVal11 + (double)fVal2 * dVal10 + (double)fVal1 * dVal12 + dVal14) - dVal15;
  *(double *)(arg2 + 6) =
       ((double)fVal6 * dVal11 + (double)fVal5 * dVal10 + (double)fVal4 * dVal12 + (dVal7 - dVal8))
       - dVal16;
  fVal1 = *(float *)(arg1 + 0x694);
  fVal2 = *(float *)(arg1 + 0x698);
  fVal3 = *(float *)(arg1 + 0x69c);
  local_2c = *(float *)(arg1 + 0x6a0);
  fVal4 = *(float *)(arg1 + 0x6ac);
  _local_28 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)dVal14 >> 0x20)) << 32) | ((uint64_t)(fVal4) & 0xFFFFFFFFULL)));
  fVal5 = *(float *)(arg1 + 0x6a4);
  fVal6 = *(float *)(arg1 + 0x6b0);
  _local_20 = ((uint64_t)(((uint64_t)(fVal6) << 32) | ((uint64_t)(fVal5) & 0xFFFFFFFFULL)));
  local_14 = *(float *)(arg1 + 0x6a8);
  local_10 = *(float *)(arg1 + 0x6b4);
  local_58[1] = local_2c * *(float *)(arg1 + 0x70) +
                local_14 * *(float *)(arg1 + 0x78) + fVal5 * *(float *)(arg1 + 0x74);
  local_58[0] = fVal1 * *(float *)(arg1 + 0x70) +
                fVal3 * *(float *)(arg1 + 0x78) + fVal2 * *(float *)(arg1 + 0x74);
  local_58[3] = fVal1 * *(float *)(arg1 + 0x7c) +
                fVal3 * *(float *)(arg1 + 0x84) + fVal2 * *(float *)(arg1 + 0x80);
  local_58[2] = fVal4 * *(float *)(arg1 + 0x70) +
                local_10 * *(float *)(arg1 + 0x78) + fVal6 * *(float *)(arg1 + 0x74);
  _local_48 = ((uint64_t)(((uint64_t)(fVal4 * *(float *)(arg1 + 0x7c) +
                       local_10 * *(float *)(arg1 + 0x84) + fVal6 * *(float *)(arg1 + 0x80)) << 32) | ((uint64_t)(local_2c * *(float *)(arg1 + 0x7c) +
                       local_14 * *(float *)(arg1 + 0x84) + fVal5 * *(float *)(arg1 + 0x80)) & 0xFFFFFFFFULL)));
  local_40 = fVal1 * *(float *)(arg1 + 0x88) +
             fVal3 * *(float *)(arg1 + 0x90) + fVal2 * *(float *)(arg1 + 0x8c);
  local_3c = local_2c * *(float *)(arg1 + 0x88) +
             local_14 * *(float *)(arg1 + 0x90) + fVal5 * *(float *)(arg1 + 0x8c);
  local_34 = *(int32_t *)(arg1 + 0x94) + 1 + *(int32_t *)(arg1 + 0x6b8);
  local_38 = fVal4 * *(float *)(arg1 + 0x88) +
             local_10 * *(float *)(arg1 + 0x90) + fVal6 * *(float *)(arg1 + 0x8c);
  fPtr18 = local_58;
  fPtr19 = (float *)(arg2 + 8);
  for (iVal17 = 10; iVal17 != 0; iVal17 = iVal17 + -1) {
    *fPtr19 = *fPtr18;
    fPtr18 = fPtr18 + 1;
    fPtr19 = fPtr19 + 1;
  }
  return;
}
