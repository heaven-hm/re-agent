/*
 * Project I.G.I. (2000) - decompiled function 0047D920
 *
 * Name      : BulletHole_Place
 * Module    : fx
 * Signature : uint32_t BulletHole_Place(double *arg1, float *arg2, int32_t arg3, float *arg4, int32_t arg5, double arg6, double arg7, double arg8)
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

uint32_t BulletHole_Place(double *arg1, float *arg2, int32_t arg3, float *arg4, int32_t arg5, double arg6, double arg7, double arg8)
{
  float * fPtr1;
  float * fPtr2;
  float * fPtr3;
  float * fPtr4;
  float fVal5;
  float fVal6;
  float fVal7;
  double dVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  double dVal12;
  char cVal13;
  char cVal14;
  char cVal15;
  char cVal16;
  int32_t iVal17;
  double * dPtr18;
  double * dPtr19;
  double local_e8;
  double local_e0;
  double local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  arg4[0x12] = arg6;
  arg4[0x13] = arg7;
  arg4[0x15] = 0.0;
  arg4[0x14] = arg8;
  arg4[3] = *(float *)(arg5 + 0x20);
  arg4[4] = *(float *)(arg5 + 0x24);
  arg4[5] = *(float *)(arg5 + 0x28);
  *arg4 = *(float *)(arg5 + 0x2c);
  arg4[1] = *(float *)(arg5 + 0x30);
  arg4[2] = *(float *)(arg5 + 0x34);
  if (((*arg4 != 0.0) || (arg4[1] != 0.0)) || (arg4[2] != 0.0)) {
    fVal5 = 1.0 / SQRT(arg4[2] * arg4[2] + arg4[1] * arg4[1] + *arg4 * *arg4);
    *arg4 = *arg4 * fVal5;
    arg4[1] = arg4[1] * fVal5;
    arg4[2] = arg4[2] * fVal5;
  }
  fPtr1 = arg4 + 6;
  *fPtr1 = arg8;
  arg4[8] = 12.288;
  fPtr2 = arg4 + 9;
  arg4[0xb] = 12.288;
  arg4[0xe] = 12.288;
  arg4[0x11] = 12.288;
  fVal5 = -arg8;
  *fPtr2 = fVal5;
  arg4[0xd] = fVal5;
  arg4[0xf] = fVal5;
  arg4[0x10] = fVal5;
  arg4[7] = arg8;
  arg4[10] = arg8;
  arg4[0xc] = arg8;
  Matrix_SetDirection(&local_d0,(float *)(arg5 + 0x2c));
  fVal5 = *fPtr1;
  fVal6 = arg4[7];
  fVal7 = *fPtr1;
  *fPtr1 = local_d0 * *fPtr1 + local_b8 * arg4[8] + local_c4 * arg4[7];
  arg4[7] = local_cc * fVal5 + local_b4 * arg4[8] + local_c0 * arg4[7];
  arg4[8] = local_c8 * fVal7 + local_b0 * arg4[8] + local_bc * fVal6;
  fVal5 = *fPtr2;
  fVal6 = arg4[10];
  fVal7 = *fPtr2;
  *fPtr2 = local_d0 * *fPtr2 + local_b8 * arg4[0xb] + local_c4 * arg4[10];
  arg4[10] = local_cc * fVal5 + local_b4 * arg4[0xb] + local_c0 * arg4[10];
  arg4[0xb] = local_c8 * fVal7 + local_b0 * arg4[0xb] + local_bc * fVal6;
  fPtr3 = arg4 + 0xc;
  fVal5 = *fPtr3;
  fVal6 = *fPtr3;
  fVal7 = arg4[0xd];
  *fPtr3 = local_c4 * arg4[0xd] + local_d0 * arg4[0xc] + local_b8 * arg4[0xe];
  arg4[0xd] = local_c0 * arg4[0xd] + local_cc * fVal5 + local_b4 * arg4[0xe];
  arg4[0xe] = local_bc * fVal7 + local_c8 * fVal6 + local_b0 * arg4[0xe];
  fPtr4 = arg4 + 0xf;
  fVal5 = *fPtr4;
  fVal6 = arg4[0x10];
  fVal7 = *fPtr4;
  *fPtr4 = local_d0 * *fPtr4 + local_b8 * arg4[0x11] + local_c4 * arg4[0x10];
  arg4[0x10] = local_cc * fVal5 + local_b4 * arg4[0x11] + local_c0 * arg4[0x10];
  arg4[0x11] = local_c8 * fVal7 + local_b0 * arg4[0x11] + local_bc * fVal6;
  *fPtr1 = *fPtr1 + *(float *)(arg5 + 0x20);
  arg4[7] = arg4[7] + *(float *)(arg5 + 0x24);
  arg4[8] = arg4[8] + *(float *)(arg5 + 0x28);
  *fPtr2 = *fPtr2 + *(float *)(arg5 + 0x20);
  arg4[10] = arg4[10] + *(float *)(arg5 + 0x24);
  arg4[0xb] = *(float *)(arg5 + 0x28) + arg4[0xb];
  *fPtr3 = *fPtr3 + *(float *)(arg5 + 0x20);
  arg4[0xd] = *(float *)(arg5 + 0x24) + arg4[0xd];
  arg4[0xe] = arg4[0xe] + *(float *)(arg5 + 0x28);
  arg4[0xf] = arg4[0xf] + *(float *)(arg5 + 0x20);
  arg4[0x10] = arg4[0x10] + *(float *)(arg5 + 0x24);
  arg4[0x11] = *(float *)(arg5 + 0x28) + arg4[0x11];
  *(uint8_t *)(arg3 + 0xe138) = 1;
  fVal9 = *(float *)(arg5 + 0x38);
  fVal10 = *(float *)(arg5 + 0x3c);
  fVal5 = *(float *)(arg5 + 0x40);
  fVal11 = 24.576 / SQRT(fVal5 * fVal5 + fVal10 * fVal10 + fVal9 * fVal9);
  fVal9 = fVal9 * fVal11;
  fVal10 = fVal10 * fVal11;
  fVal11 = fVal11 * fVal5;
  fVal5 = *fPtr1;
  fVal6 = arg4[7];
  local_70 = (double)fVal6;
  fVal7 = arg4[8];
  local_68 = (double)fVal7;
  local_e8 = (double)(*arg2 * fVal5 + arg2[2] * fVal7 + arg2[1] * fVal6);
  local_e0 = (double)(arg2[5] * fVal7 + arg2[4] * fVal6 + arg2[3] * fVal5);
  local_d8 = (double)(arg2[6] * fVal5 + arg2[8] * fVal7 + arg2[7] * fVal6);
  dPtr18 = &local_e8;
  dPtr19 = &local_78;
  for (iVal17 = 6; iVal17 != 0; iVal17 = iVal17 + -1) {
    *(uint32_t *)dPtr19 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    dPtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr19 + 4));
  }
  dVal12 = local_e8 + *arg1;
  local_78 = dVal12;
  local_70 = local_70 + arg1[1];
  local_68 = local_68 + arg1[2];
  fVal5 = *fPtr2;
  fVal6 = arg4[10];
  local_88 = (double)fVal6;
  fVal7 = arg4[0xb];
  local_80 = (double)fVal7;
  local_e8 = (double)(*arg2 * fVal5 + arg2[2] * fVal7 + arg2[1] * fVal6);
  local_e0 = (double)(arg2[3] * fVal5 + arg2[5] * fVal7 + arg2[4] * fVal6);
  local_d8 = (double)(arg2[6] * fVal5 + arg2[8] * fVal7 + arg2[7] * fVal6);
  dVal8 = *arg1;
  dPtr18 = &local_e8;
  dPtr19 = &local_90;
  for (iVal17 = 6; iVal17 != 0; iVal17 = iVal17 + -1) {
    *(uint32_t *)dPtr19 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    dPtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr19 + 4));
  }
  local_90 = local_e8 + dVal8;
  local_88 = local_88 + arg1[1];
  local_80 = local_80 + arg1[2];
  fVal5 = arg4[0xc];
  fVal6 = arg4[0xd];
  local_a0 = (double)fVal6;
  fVal7 = arg4[0xe];
  local_98 = (double)fVal7;
  local_e8 = (double)(*arg2 * fVal5 + arg2[2] * fVal7 + arg2[1] * fVal6);
  local_e0 = (double)(arg2[3] * fVal5 + arg2[5] * fVal7 + arg2[4] * fVal6);
  local_d8 = (double)(arg2[6] * fVal5 + arg2[8] * fVal7 + arg2[7] * fVal6);
  dPtr18 = &local_e8;
  dPtr19 = &local_a8;
  for (iVal17 = 6; iVal17 != 0; iVal17 = iVal17 + -1) {
    *(uint32_t *)dPtr19 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    dPtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr19 + 4));
  }
  local_a8 = local_e8 + *arg1;
  local_a0 = local_a0 + arg1[1];
  local_98 = local_98 + arg1[2];
  fVal5 = arg4[0xf];
  fVal6 = arg4[0x10];
  local_e0 = (double)fVal6;
  fVal7 = arg4[0x11];
  local_d8 = (double)fVal7;
  local_60 = (double)(*arg2 * fVal5 + arg2[2] * fVal7 + arg2[1] * fVal6);
  local_58 = (double)(arg2[3] * fVal5 + arg2[5] * fVal7 + arg2[4] * fVal6);
  local_50 = (double)(arg2[7] * fVal6 + arg2[6] * fVal5 + arg2[8] * fVal7);
  dPtr18 = &local_60;
  dPtr19 = &local_e8;
  for (iVal17 = 6; iVal17 != 0; iVal17 = iVal17 + -1) {
    *(uint32_t *)dPtr19 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    dPtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr19 + 4));
  }
  local_e8 = local_60 + *arg1;
  local_e0 = local_e0 + arg1[1];
  local_d8 = local_d8 + arg1[2];
  local_60 = dVal12 - (double)fVal9;
  local_58 = (double)((float)local_70 - fVal10);
  local_50 = (double)((float)local_68 - fVal11);
  local_18 = (double)((float)local_90 - fVal9);
  local_10 = (double)((float)local_88 - fVal10);
  local_8 = (double)((float)local_80 - fVal11);
  local_48 = (double)((float)local_a8 - fVal9);
  local_40 = (double)((float)local_a0 - fVal10);
  local_38 = (double)((float)local_98 - fVal11);
  local_30 = (double)((float)local_e8 - fVal9);
  local_28 = (double)((float)local_e0 - fVal10);
  local_20 = (double)((float)local_d8 - fVal11);
  cVal13 = Coll_LineOfSight(globalData_00a44344,&local_78,&local_60,0xff,0,0xffffffff,0xffffffff,0);
  cVal14 = Coll_LineOfSight(globalData_00a44344,&local_90,&local_18,0xff,0,0xffffffff,0xffffffff,0);
  cVal15 = Coll_LineOfSight(globalData_00a44344,&local_a8,&local_48,0xff,0,0xffffffff,0xffffffff,0);
  cVal16 = Coll_LineOfSight(globalData_00a44344,&local_e8,&local_30,0xff,0,0xffffffff,0xffffffff,0);
  if (((cVal13 != '\0' || cVal14 != '\0') || cVal15 != '\0') || cVal16 != '\0') {
    arg4[0x12] = -NAN;
  }
  return;
}
