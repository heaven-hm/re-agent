/*
 * Project I.G.I. (2000) - decompiled function 0049CC80
 *
 * Name      : Direct3DRender_FillSplineVB
 * Module    : d3d
 * Signature : int32_t Direct3DRender_FillSplineVB(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

int32_t Direct3DRender_FillSplineVB(int32_t arg1)
{
  int32_t iVal1;
  float fVal2;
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
  int32_t iVal18;
  int32_t iVal19;
  int32_t iVal20;
  int32_t iVal21;
  float * fPtr22;
  int32_t iVal23;
  float * stackFPtr_c;
  int32_t stackI_8;

  iVal21 = stackI_8;
  iVal19 = arg1;
  if (globalData_00bcad94 < globalData_00bcad98 + *(int32_t *)(arg1 + 0xc)) {
    iVal20 = (**(CodePointer **)(*globalData_00bcad90 + 0xc))(globalData_00bcad90,0x2020,&arg1,0);
    iVal23 = *(int32_t *)(iVal19 + 0xc);
    iVal18 = 0;
  }
  else {
    iVal20 = (**(CodePointer **)(*globalData_00bcad90 + 0xc))(globalData_00bcad90,0x1020);
    stackFPtr_c = stackFPtr_c + globalData_00bcad98 * 8;
    iVal23 = globalData_00bcad98 + *(int32_t *)(iVal19 + 0xc);
    iVal18 = globalData_00bcad98;
  }
  globalData_00bcad98 = iVal23;
  if ((iVal20 != 0) || (stackFPtr_c == (float *)0x0)) {
    return iVal18;
  }
  fVal2 = *(float *)(stackI_8 + 0x100);
  if (*(char *)(stackI_8 + 0x5b4) == '\0') {
    if (*(char *)(stackI_8 + 0x5b5) == '\0') {
      fVal3 = *(float *)(stackI_8 + 0xfc);
    }
    else {
      fVal3 = *(float *)(stackI_8 + 0x100);
    }
    fVal2 = (float)*(int32_t *)(stackI_8 + 0x59c) * (1.0 / (fVal2 - *(float *)(stackI_8 + 0xfc)));
    if (*(char *)(stackI_8 + 0x5b5) != '\0') {
      fVal2 = -fVal2;
    }
    iVal23 = 0;
    fPtr22 = *(float **)(iVal19 + 0x10);
    if (0 < *(int32_t *)(iVal19 + 0xc)) {
      do {
        fVal4 = (-fVal3 + *fPtr22) * fVal2;
        stackI_8 = (int32_t)(int64_t)ROUND(fVal4);
        if (stackI_8 == *(int32_t *)(iVal21 + 0x59c)) {
          stackI_8 = stackI_8 + -1;
        }
        fVal4 = fVal4 - (float)stackI_8;
        if (0.0 <= fVal4) {
          if (1.0 < fVal4) {
            fVal4 = 1.0;
          }
        }
        else {
          fVal4 = 0.0;
        }
        iVal20 = iVal21 + stackI_8 * 0x28;
        iVal1 = iVal21 + stackI_8 * 0xc;
        fVal15 = *(float *)(iVal21 + 0x204 + stackI_8 * 0x28) * fPtr22[1] +
                 *(float *)(iVal21 + 0x208 + stackI_8 * 0x28) * fPtr22[2] +
                 *(float *)(iVal1 + 0x104);
        fVal16 = *(float *)(iVal20 + 0x210) * fPtr22[1] + *(float *)(iVal20 + 0x214) * fPtr22[2] +
                 *(float *)(iVal21 + (stackI_8 * 3 + 0x42) * 4);
        fVal17 = *(float *)(iVal20 + 0x21c) * fPtr22[1] + *(float *)(iVal20 + 0x220) * fPtr22[2] +
                 *(float *)(iVal1 + 0x10c);
        fVal5 = *(float *)(iVal20 + 0x23c);
        fVal6 = fPtr22[2];
        fVal7 = *(float *)(iVal20 + 0x238);
        fVal8 = fPtr22[1];
        fVal9 = *(float *)(iVal20 + 0x248);
        fVal10 = fPtr22[2];
        fVal11 = *(float *)(iVal20 + 0x244);
        fVal12 = fPtr22[1];
        fVal13 = *(float *)(iVal21 + (stackI_8 * 3 + 0x45) * 4);
        fVal14 = *(float *)(iVal1 + 0x118);
        *stackFPtr_c = ((*(float *)(iVal20 + 0x22c) * fPtr22[1] +
                       *(float *)(iVal20 + 0x230) * fPtr22[2] + *(float *)(iVal1 + 0x110)) - fVal15
                     ) * fVal4 + fVal15;
        stackFPtr_c[1] = ((fVal7 * fVal8 + fVal5 * fVal6 + fVal13) - fVal16) * fVal4 + fVal16;
        stackFPtr_c[2] = ((fVal11 * fVal12 + fVal9 * fVal10 + fVal14) - fVal17) * fVal4 + fVal17;
        fVal4 = *(float *)(iVal20 + 0x210);
        fVal5 = fPtr22[4];
        fVal6 = *(float *)(iVal20 + 0x20c);
        fVal7 = fPtr22[3];
        fVal8 = *(float *)(iVal20 + 0x214);
        fVal9 = fPtr22[5];
        fVal10 = *(float *)(iVal20 + 0x21c);
        fVal11 = fPtr22[4];
        fVal12 = *(float *)(iVal20 + 0x218);
        fVal13 = fPtr22[3];
        fVal14 = *(float *)(iVal20 + 0x220);
        fVal15 = fPtr22[5];
        stackFPtr_c[3] = fPtr22[3] * *(float *)(iVal20 + 0x200) +
                       *(float *)(iVal20 + 0x204) * fPtr22[4] +
                       *(float *)(iVal21 + (stackI_8 * 5 + 0x41) * 8) * fPtr22[5];
        stackFPtr_c[4] = fVal8 * fVal9 + fVal6 * fVal7 + fVal4 * fVal5;
        stackFPtr_c[5] = fVal14 * fVal15 + fVal12 * fVal13 + fVal10 * fVal11;
        stackFPtr_c[6] = fPtr22[6];
        stackFPtr_c[7] = fPtr22[7];
        iVal23 = iVal23 + 1;
        stackFPtr_c = stackFPtr_c + 8;
        fPtr22 = fPtr22 + 8;
      } while (iVal23 < *(int32_t *)(iVal19 + 0xc));
    }
  }
  else {
    fVal3 = *(float *)(stackI_8 + 0xfc);
    iVal21 = 0;
    fPtr22 = *(float **)(iVal19 + 0x10);
    if (0 < *(int32_t *)(iVal19 + 0xc)) {
      do {
        fVal12 = *fPtr22 - (fVal2 + fVal3) * 0.5;
        fVal4 = fPtr22[1];
        fVal5 = fPtr22[2];
        fVal6 = *(float *)(stackI_8 + 0x7c);
        fVal7 = *(float *)(stackI_8 + 0x84);
        fVal8 = *(float *)(stackI_8 + 0x80);
        fVal9 = *(float *)(stackI_8 + 0x90);
        fVal10 = *(float *)(stackI_8 + 0x8c);
        fVal11 = *(float *)(stackI_8 + 0x88);
        *stackFPtr_c = fVal12 * *(float *)(stackI_8 + 0x70) +
                     fVal4 * *(float *)(stackI_8 + 0x74) + fVal5 * *(float *)(stackI_8 + 0x78);
        stackFPtr_c[1] = fVal4 * fVal8 + fVal5 * fVal7 + fVal12 * fVal6;
        stackFPtr_c[2] = fVal12 * fVal11 + fVal4 * fVal10 + fVal5 * fVal9;
        iVal21 = iVal21 + 1;
        stackFPtr_c[3] = fPtr22[3];
        stackFPtr_c[4] = fPtr22[4];
        stackFPtr_c[5] = fPtr22[5];
        stackFPtr_c[6] = fPtr22[6];
        stackFPtr_c[7] = fPtr22[7];
        stackFPtr_c = stackFPtr_c + 8;
        fPtr22 = fPtr22 + 8;
      } while (iVal21 < *(int32_t *)(iVal19 + 0xc));
    }
  }
  (**(CodePointer **)(*globalData_00bcad90 + 0x10))(globalData_00bcad90);
  return iVal18;
}
