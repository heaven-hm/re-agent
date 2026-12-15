/*
 * Project I.G.I. (2000) - decompiled function 0049CC80
 *
 * Name      : Direct3DRender_FillSplineVB
 * Module    : d3d
 * Signature : int32_t Direct3DRender_FillSplineVB(int32_t parameter1)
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

int32_t Direct3DRender_FillSplineVB(int32_t parameter1)
{
  int32_t integerValue1;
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
  int32_t integerValue18;
  int32_t integerValue19;
  int32_t integerValue20;
  int32_t integerValue21;
  float *floatPointer22;
  int32_t integerValue23;
  float *stackFloatPointer_c;
  int32_t stackIntegerValue_8;

  integerValue21 = stackIntegerValue_8;
  integerValue19 = parameter1;
  if (globalData_00bcad94 < globalData_00bcad98 + *(int32_t *)(parameter1 + 0xc)) {
    integerValue20 = (**(CodePointer **)(*globalData_00bcad90 + 0xc))(globalData_00bcad90,0x2020,&parameter1,0);
    integerValue23 = *(int32_t *)(integerValue19 + 0xc);
    integerValue18 = 0;
  }
  else {
    integerValue20 = (**(CodePointer **)(*globalData_00bcad90 + 0xc))(globalData_00bcad90,0x1020);
    stackFloatPointer_c = stackFloatPointer_c + globalData_00bcad98 * 8;
    integerValue23 = globalData_00bcad98 + *(int32_t *)(integerValue19 + 0xc);
    integerValue18 = globalData_00bcad98;
  }
  globalData_00bcad98 = integerValue23;
  if ((integerValue20 != 0) || (stackFloatPointer_c == (float *)0x0)) {
    return integerValue18;
  }
  floatValue2 = *(float *)(stackIntegerValue_8 + 0x100);
  if (*(char *)(stackIntegerValue_8 + 0x5b4) == '\0') {
    if (*(char *)(stackIntegerValue_8 + 0x5b5) == '\0') {
      floatValue3 = *(float *)(stackIntegerValue_8 + 0xfc);
    }
    else {
      floatValue3 = *(float *)(stackIntegerValue_8 + 0x100);
    }
    floatValue2 = (float)*(int32_t *)(stackIntegerValue_8 + 0x59c) * (1.0 / (floatValue2 - *(float *)(stackIntegerValue_8 + 0xfc)));
    if (*(char *)(stackIntegerValue_8 + 0x5b5) != '\0') {
      floatValue2 = -floatValue2;
    }
    integerValue23 = 0;
    floatPointer22 = *(float **)(integerValue19 + 0x10);
    if (0 < *(int32_t *)(integerValue19 + 0xc)) {
      do {
        floatValue4 = (-floatValue3 + *floatPointer22) * floatValue2;
        stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue4);
        if (stackIntegerValue_8 == *(int32_t *)(integerValue21 + 0x59c)) {
          stackIntegerValue_8 = stackIntegerValue_8 + -1;
        }
        floatValue4 = floatValue4 - (float)stackIntegerValue_8;
        if (0.0 <= floatValue4) {
          if (1.0 < floatValue4) {
            floatValue4 = 1.0;
          }
        }
        else {
          floatValue4 = 0.0;
        }
        integerValue20 = integerValue21 + stackIntegerValue_8 * 0x28;
        integerValue1 = integerValue21 + stackIntegerValue_8 * 0xc;
        floatValue15 = *(float *)(integerValue21 + 0x204 + stackIntegerValue_8 * 0x28) * floatPointer22[1] +
                 *(float *)(integerValue21 + 0x208 + stackIntegerValue_8 * 0x28) * floatPointer22[2] +
                 *(float *)(integerValue1 + 0x104);
        floatValue16 = *(float *)(integerValue20 + 0x210) * floatPointer22[1] + *(float *)(integerValue20 + 0x214) * floatPointer22[2] +
                 *(float *)(integerValue21 + (stackIntegerValue_8 * 3 + 0x42) * 4);
        floatValue17 = *(float *)(integerValue20 + 0x21c) * floatPointer22[1] + *(float *)(integerValue20 + 0x220) * floatPointer22[2] +
                 *(float *)(integerValue1 + 0x10c);
        floatValue5 = *(float *)(integerValue20 + 0x23c);
        floatValue6 = floatPointer22[2];
        floatValue7 = *(float *)(integerValue20 + 0x238);
        floatValue8 = floatPointer22[1];
        floatValue9 = *(float *)(integerValue20 + 0x248);
        floatValue10 = floatPointer22[2];
        floatValue11 = *(float *)(integerValue20 + 0x244);
        floatValue12 = floatPointer22[1];
        floatValue13 = *(float *)(integerValue21 + (stackIntegerValue_8 * 3 + 0x45) * 4);
        floatValue14 = *(float *)(integerValue1 + 0x118);
        *stackFloatPointer_c = ((*(float *)(integerValue20 + 0x22c) * floatPointer22[1] +
                       *(float *)(integerValue20 + 0x230) * floatPointer22[2] + *(float *)(integerValue1 + 0x110)) - floatValue15
                     ) * floatValue4 + floatValue15;
        stackFloatPointer_c[1] = ((floatValue7 * floatValue8 + floatValue5 * floatValue6 + floatValue13) - floatValue16) * floatValue4 + floatValue16;
        stackFloatPointer_c[2] = ((floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue14) - floatValue17) * floatValue4 + floatValue17;
        floatValue4 = *(float *)(integerValue20 + 0x210);
        floatValue5 = floatPointer22[4];
        floatValue6 = *(float *)(integerValue20 + 0x20c);
        floatValue7 = floatPointer22[3];
        floatValue8 = *(float *)(integerValue20 + 0x214);
        floatValue9 = floatPointer22[5];
        floatValue10 = *(float *)(integerValue20 + 0x21c);
        floatValue11 = floatPointer22[4];
        floatValue12 = *(float *)(integerValue20 + 0x218);
        floatValue13 = floatPointer22[3];
        floatValue14 = *(float *)(integerValue20 + 0x220);
        floatValue15 = floatPointer22[5];
        stackFloatPointer_c[3] = floatPointer22[3] * *(float *)(integerValue20 + 0x200) +
                       *(float *)(integerValue20 + 0x204) * floatPointer22[4] +
                       *(float *)(integerValue21 + (stackIntegerValue_8 * 5 + 0x41) * 8) * floatPointer22[5];
        stackFloatPointer_c[4] = floatValue8 * floatValue9 + floatValue6 * floatValue7 + floatValue4 * floatValue5;
        stackFloatPointer_c[5] = floatValue14 * floatValue15 + floatValue12 * floatValue13 + floatValue10 * floatValue11;
        stackFloatPointer_c[6] = floatPointer22[6];
        stackFloatPointer_c[7] = floatPointer22[7];
        integerValue23 = integerValue23 + 1;
        stackFloatPointer_c = stackFloatPointer_c + 8;
        floatPointer22 = floatPointer22 + 8;
      } while (integerValue23 < *(int32_t *)(integerValue19 + 0xc));
    }
  }
  else {
    floatValue3 = *(float *)(stackIntegerValue_8 + 0xfc);
    integerValue21 = 0;
    floatPointer22 = *(float **)(integerValue19 + 0x10);
    if (0 < *(int32_t *)(integerValue19 + 0xc)) {
      do {
        floatValue12 = *floatPointer22 - (floatValue2 + floatValue3) * 0.5;
        floatValue4 = floatPointer22[1];
        floatValue5 = floatPointer22[2];
        floatValue6 = *(float *)(stackIntegerValue_8 + 0x7c);
        floatValue7 = *(float *)(stackIntegerValue_8 + 0x84);
        floatValue8 = *(float *)(stackIntegerValue_8 + 0x80);
        floatValue9 = *(float *)(stackIntegerValue_8 + 0x90);
        floatValue10 = *(float *)(stackIntegerValue_8 + 0x8c);
        floatValue11 = *(float *)(stackIntegerValue_8 + 0x88);
        *stackFloatPointer_c = floatValue12 * *(float *)(stackIntegerValue_8 + 0x70) +
                     floatValue4 * *(float *)(stackIntegerValue_8 + 0x74) + floatValue5 * *(float *)(stackIntegerValue_8 + 0x78);
        stackFloatPointer_c[1] = floatValue4 * floatValue8 + floatValue5 * floatValue7 + floatValue12 * floatValue6;
        stackFloatPointer_c[2] = floatValue12 * floatValue11 + floatValue4 * floatValue10 + floatValue5 * floatValue9;
        integerValue21 = integerValue21 + 1;
        stackFloatPointer_c[3] = floatPointer22[3];
        stackFloatPointer_c[4] = floatPointer22[4];
        stackFloatPointer_c[5] = floatPointer22[5];
        stackFloatPointer_c[6] = floatPointer22[6];
        stackFloatPointer_c[7] = floatPointer22[7];
        stackFloatPointer_c = stackFloatPointer_c + 8;
        floatPointer22 = floatPointer22 + 8;
      } while (integerValue21 < *(int32_t *)(integerValue19 + 0xc));
    }
  }
  (**(CodePointer **)(*globalData_00bcad90 + 0x10))(globalData_00bcad90);
  return integerValue18;
}
