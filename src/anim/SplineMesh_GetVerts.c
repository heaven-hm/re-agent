/*
 * Project I.G.I. (2000) - decompiled function 0049A050
 *
 * Name      : SplineMesh_GetVerts
 * Module    : anim
 * Signature : float * SplineMesh_GetVerts(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t *arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

float * SplineMesh_GetVerts(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t *arg6)
{
  int32_t iVal1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  float fVal15;
  float fVal16;
  float fVal17;
  float fVal18;
  int32_t iVal19;
  float * fPtr20;
  float * fPtr21;
  float * fPtr22;
  int32_t iVal23;
  int32_t local_20;

  iVal19 = arg1;
  fPtr21 = (float *)&globalData_00b46d40;
  iVal23 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x6c) + arg2 * 4) + 0xc) + 0xc)
                   + 0x2c) + arg3 * 0x20;
  fPtr20 = *(float **)(iVal23 + 0x14);
  if (*(char *)(arg1 + 0x5b4) == '\0') {
    if (*(char *)(arg1 + 0x5b5) == '\0') {
      fVal3 = *(float *)(arg1 + 0xfc);
    }
    else {
      fVal3 = *(float *)(arg1 + 0x100);
    }
    fVal4 = (float)*(int32_t *)(arg1 + 0x59c) *
            (1.0 / (*(float *)(arg1 + 0x100) - *(float *)(arg1 + 0xfc)));
    if (*(char *)(arg1 + 0x5b5) != '\0') {
      fVal4 = -fVal4;
    }
    arg2 = 0;
    fPtr22 = fPtr21;
    if (0 < *(int32_t *)(iVal23 + 4)) {
      do {
        fVal5 = (-fVal3 + *fPtr20) * fVal4;
        local_20 = (int32_t)(int64_t)ROUND(fVal5);
        arg1 = local_20;
        if (local_20 == *(int32_t *)(iVal19 + 0x59c)) {
          arg1 = local_20 + -1;
        }
        fVal5 = fVal5 - (float)arg1;
        if (0.0 <= fVal5) {
          if (1.0 < fVal5) {
            fVal5 = 1.0;
          }
        }
        else {
          fVal5 = 0.0;
        }
        iVal1 = iVal19 + arg1 * 0x28;
        iVal2 = iVal19 + arg1 * 0xc;
        fPtr21 = fPtr22 + 3;
        fVal16 = *(float *)(iVal19 + 0x204 + arg1 * 0x28) * fPtr20[1] +
                 *(float *)(iVal19 + 0x208 + arg1 * 0x28) * fPtr20[2] +
                 *(float *)(iVal2 + 0x104);
        fVal17 = *(float *)(iVal1 + 0x210) * fPtr20[1] + *(float *)(iVal1 + 0x214) * fPtr20[2] +
                 *(float *)(iVal19 + (arg1 * 3 + 0x42) * 4);
        fVal18 = *(float *)(iVal1 + 0x21c) * fPtr20[1] + *(float *)(iVal1 + 0x220) * fPtr20[2] +
                 *(float *)(iVal2 + 0x10c);
        fVal6 = *(float *)(iVal1 + 0x23c);
        fVal7 = fPtr20[2];
        fVal8 = *(float *)(iVal1 + 0x238);
        fVal9 = fPtr20[1];
        fVal10 = *(float *)(iVal1 + 0x248);
        fVal11 = fPtr20[2];
        fVal12 = *(float *)(iVal1 + 0x244);
        fVal13 = fPtr20[1];
        fVal14 = *(float *)(iVal19 + (arg1 * 3 + 0x45) * 4);
        arg2 = arg2 + 1;
        fVal15 = *(float *)(iVal2 + 0x118);
        *fPtr22 = ((*(float *)(iVal1 + 0x22c) * fPtr20[1] + *(float *)(iVal1 + 0x230) * fPtr20[2]
                    + *(float *)(iVal2 + 0x110)) - fVal16) * fVal5 + fVal16;
        fPtr22[1] = ((fVal8 * fVal9 + fVal6 * fVal7 + fVal14) - fVal17) * fVal5 + fVal17;
        fPtr22[2] = ((fVal12 * fVal13 + fVal10 * fVal11 + fVal15) - fVal18) * fVal5 + fVal18;
        fPtr20 = fPtr20 + 4;
        fPtr22 = fPtr21;
      } while (arg2 < *(int32_t *)(iVal23 + 4));
    }
  }
  else {
    fVal3 = *(float *)(arg1 + 0xfc);
    fVal4 = *(float *)(arg1 + 0x100);
    iVal19 = 0;
    fPtr22 = fPtr21;
    if (0 < *(int32_t *)(iVal23 + 4)) {
      do {
        fVal13 = *fPtr20 - (fVal3 + fVal4) * 0.5;
        fVal5 = fPtr20[1];
        fVal6 = fPtr20[2];
        iVal19 = iVal19 + 1;
        fPtr20 = fPtr20 + 4;
        fPtr21 = fPtr22 + 3;
        fVal7 = *(float *)(arg1 + 0x7c);
        fVal8 = *(float *)(arg1 + 0x84);
        fVal9 = *(float *)(arg1 + 0x80);
        fVal10 = *(float *)(arg1 + 0x88);
        fVal11 = *(float *)(arg1 + 0x90);
        fVal12 = *(float *)(arg1 + 0x8c);
        *fPtr22 = fVal5 * *(float *)(arg1 + 0x74) +
                   fVal6 * *(float *)(arg1 + 0x78) + fVal13 * *(float *)(arg1 + 0x70);
        fPtr22[1] = fVal5 * fVal9 + fVal6 * fVal8 + fVal13 * fVal7;
        fPtr22[2] = fVal5 * fVal12 + fVal6 * fVal11 + fVal13 * fVal10;
        fPtr22 = fPtr21;
      } while (iVal19 < *(int32_t *)(iVal23 + 4));
    }
  }
  if (arg6 != (uint32_t *)0x0) {
    *arg6 = *(uint32_t *)(iVal23 + 4);
  }
  return fPtr21 + *(int32_t *)(iVal23 + 4) * -3;
}
