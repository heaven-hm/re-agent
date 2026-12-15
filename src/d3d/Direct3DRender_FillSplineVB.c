/*
 * Project I.G.I. (2000) - decompiled function 0049CC80
 *
 * Name      : Direct3DRender_FillSplineVB
 * Module    : d3d
 * Signature : int32_t Direct3DRender_FillSplineVB(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

int32_t Direct3DRender_FillSplineVB(int32_t param1)
{
  int32_t entryOffset;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  int32_t intValue18;
  int32_t intValue19;
  int32_t entryOffset2;
  int32_t intValue21;
  float * floatPtr22;
  int32_t intValue23;
  float * stackFloatPtr_c;
  int32_t stackInt_8;

  intValue21 = stackInt_8;
  intValue19 = param1;
  if (globalData_00bcad94 < globalData_00bcad98 + *(int32_t *)(param1 + 0xc)) {
    entryOffset2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad90)) + 0xc))(globalData_00bcad90,0x2020,&param1,0);
    intValue23 = *(int32_t *)(intValue19 + 0xc);
    intValue18 = 0;
  }
  else {
    entryOffset2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad90)) + 0xc))(globalData_00bcad90,0x1020);
    stackFloatPtr_c = stackFloatPtr_c + globalData_00bcad98 * 8;
    intValue23 = globalData_00bcad98 + *(int32_t *)(intValue19 + 0xc);
    intValue18 = globalData_00bcad98;
  }
  globalData_00bcad98 = intValue23;
  if ((entryOffset2 != 0) || (stackFloatPtr_c == (float *)0x0)) {
    return intValue18;
  }
  floatValue2 = *(float *)(stackInt_8 + 0x100);
  if (*(char *)(stackInt_8 + 0x5b4) == '\0') {
    if (*(char *)(stackInt_8 + 0x5b5) == '\0') {
      floatValue3 = *(float *)(stackInt_8 + 0xfc);
    }
    else {
      floatValue3 = *(float *)(stackInt_8 + 0x100);
    }
    floatValue2 = (float)*(int32_t *)(stackInt_8 + 0x59c) * (1.0 / (floatValue2 - *(float *)(stackInt_8 + 0xfc)));
    if (*(char *)(stackInt_8 + 0x5b5) != '\0') {
      floatValue2 = -floatValue2;
    }
    intValue23 = 0;
    floatPtr22 = *(float **)(intValue19 + 0x10);
    if (0 < *(int32_t *)(intValue19 + 0xc)) {
      do {
        floatValue4 = (-floatValue3 + *floatPtr22) * floatValue2;
        stackInt_8 = (int32_t)(int64_t)ROUND(floatValue4);
        if (stackInt_8 == *(int32_t *)(intValue21 + 0x59c)) {
          stackInt_8 = stackInt_8 + -1;
        }
        floatValue4 = floatValue4 - (float)stackInt_8;
        if (0.0 <= floatValue4) {
          if (1.0 < floatValue4) {
            floatValue4 = 1.0;
          }
        }
        else {
          floatValue4 = 0.0;
        }
        entryOffset2 = intValue21 + stackInt_8 * 0x28;
        entryOffset = intValue21 + stackInt_8 * 0xc;
        floatValue15 = *(float *)(intValue21 + 0x204 + stackInt_8 * 0x28) * floatPtr22[1] +
                 *(float *)(intValue21 + 0x208 + stackInt_8 * 0x28) * floatPtr22[2] +
                 *(float *)(entryOffset + 0x104);
        floatValue16 = *(float *)(entryOffset2 + 0x210) * floatPtr22[1] + *(float *)(entryOffset2 + 0x214) * floatPtr22[2] +
                 *(float *)(intValue21 + (stackInt_8 * 3 + 0x42) * 4);
        floatValue17 = *(float *)(entryOffset2 + 0x21c) * floatPtr22[1] + *(float *)(entryOffset2 + 0x220) * floatPtr22[2] +
                 *(float *)(entryOffset + 0x10c);
        floatValue5 = *(float *)(entryOffset2 + 0x23c);
        floatValue6 = floatPtr22[2];
        floatValue7 = *(float *)(entryOffset2 + 0x238);
        floatValue8 = floatPtr22[1];
        floatValue9 = *(float *)(entryOffset2 + 0x248);
        floatValue10 = floatPtr22[2];
        floatValue11 = *(float *)(entryOffset2 + 0x244);
        floatValue12 = floatPtr22[1];
        floatValue13 = *(float *)(intValue21 + (stackInt_8 * 3 + 0x45) * 4);
        floatValue14 = *(float *)(entryOffset + 0x118);
        *stackFloatPtr_c = ((*(float *)(entryOffset2 + 0x22c) * floatPtr22[1] +
                       *(float *)(entryOffset2 + 0x230) * floatPtr22[2] + *(float *)(entryOffset + 0x110)) - floatValue15
                     ) * floatValue4 + floatValue15;
        stackFloatPtr_c[1] = ((floatValue7 * floatValue8 + floatValue5 * floatValue6 + floatValue13) - floatValue16) * floatValue4 + floatValue16;
        stackFloatPtr_c[2] = ((floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue14) - floatValue17) * floatValue4 + floatValue17;
        floatValue4 = *(float *)(entryOffset2 + 0x210);
        floatValue5 = floatPtr22[4];
        floatValue6 = *(float *)(entryOffset2 + 0x20c);
        floatValue7 = floatPtr22[3];
        floatValue8 = *(float *)(entryOffset2 + 0x214);
        floatValue9 = floatPtr22[5];
        floatValue10 = *(float *)(entryOffset2 + 0x21c);
        floatValue11 = floatPtr22[4];
        floatValue12 = *(float *)(entryOffset2 + 0x218);
        floatValue13 = floatPtr22[3];
        floatValue14 = *(float *)(entryOffset2 + 0x220);
        floatValue15 = floatPtr22[5];
        stackFloatPtr_c[3] = floatPtr22[3] * *(float *)(entryOffset2 + 0x200) +
                       *(float *)(entryOffset2 + 0x204) * floatPtr22[4] +
                       *(float *)(intValue21 + (stackInt_8 * 5 + 0x41) * 8) * floatPtr22[5];
        stackFloatPtr_c[4] = floatValue8 * floatValue9 + floatValue6 * floatValue7 + floatValue4 * floatValue5;
        stackFloatPtr_c[5] = floatValue14 * floatValue15 + floatValue12 * floatValue13 + floatValue10 * floatValue11;
        stackFloatPtr_c[6] = floatPtr22[6];
        stackFloatPtr_c[7] = floatPtr22[7];
        intValue23 = intValue23 + 1;
        stackFloatPtr_c = stackFloatPtr_c + 8;
        floatPtr22 = floatPtr22 + 8;
      } while (intValue23 < *(int32_t *)(intValue19 + 0xc));
    }
  }
  else {
    floatValue3 = *(float *)(stackInt_8 + 0xfc);
    intValue21 = 0;
    floatPtr22 = *(float **)(intValue19 + 0x10);
    if (0 < *(int32_t *)(intValue19 + 0xc)) {
      do {
        floatValue12 = *floatPtr22 - (floatValue2 + floatValue3) * 0.5;
        floatValue4 = floatPtr22[1];
        floatValue5 = floatPtr22[2];
        floatValue6 = *(float *)(stackInt_8 + 0x7c);
        floatValue7 = *(float *)(stackInt_8 + 0x84);
        floatValue8 = *(float *)(stackInt_8 + 0x80);
        floatValue9 = *(float *)(stackInt_8 + 0x90);
        floatValue10 = *(float *)(stackInt_8 + 0x8c);
        floatValue11 = *(float *)(stackInt_8 + 0x88);
        *stackFloatPtr_c = floatValue12 * *(float *)(stackInt_8 + 0x70) +
                     floatValue4 * *(float *)(stackInt_8 + 0x74) + floatValue5 * *(float *)(stackInt_8 + 0x78);
        stackFloatPtr_c[1] = floatValue4 * floatValue8 + floatValue5 * floatValue7 + floatValue12 * floatValue6;
        stackFloatPtr_c[2] = floatValue12 * floatValue11 + floatValue4 * floatValue10 + floatValue5 * floatValue9;
        intValue21 = intValue21 + 1;
        stackFloatPtr_c[3] = floatPtr22[3];
        stackFloatPtr_c[4] = floatPtr22[4];
        stackFloatPtr_c[5] = floatPtr22[5];
        stackFloatPtr_c[6] = floatPtr22[6];
        stackFloatPtr_c[7] = floatPtr22[7];
        stackFloatPtr_c = stackFloatPtr_c + 8;
        floatPtr22 = floatPtr22 + 8;
      } while (intValue21 < *(int32_t *)(intValue19 + 0xc));
    }
  }
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad90)) + 0x10))(globalData_00bcad90);
  return intValue18;
}
