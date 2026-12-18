/*
 * Project I.G.I. (2000) - decompiled function 00467F30
 *
 * Name      : ComputerObject_DrawMarker
 * Module    : menu
 * Signature : void ComputerObject_DrawMarker(MapQuery * mapQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_DrawMarker(MapQuery * mapQuery)
{
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(mapQuery));
  int32_t entryOffset;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  double * doublePtr6;
  double * doublePtr7;
  float * floatPtr8;
  uint32_t * uintPtr9;
  float localVar_34;
  uint8_t localVar_30 [4];
  uint8_t localVar_2c [4];
  float localVar_28;
  float localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  uintPtr9 = quat;
  intValue5 = quat[7];
  if (intValue5 != -1) {
    quat = (uint32_t *)quat[5];
    if (igi_pointer_float(quat) < 3072.0) {
      quat = (uint32_t *)0x45400000;
    }
    doublePtr6 = (double *)uintPtr9[3];
    doublePtr7 = (double *)*uintPtr9;
    floatValue2 = (float)((long double)*doublePtr6 - (long double)*doublePtr7);
    floatValue3 = (float)((long double)doublePtr6[1] - (long double)doublePtr7[1]);
    floatValue4 = (float)((long double)doublePtr6[2] - (long double)doublePtr7[2]);
    floatPtr8 = (float *)uintPtr9[1];
    localVar_18 = floatValue2 * *floatPtr8 + floatValue3 * floatPtr8[3] + floatValue4 * floatPtr8[6];
    localVar_14 = floatValue2 * floatPtr8[1] + floatValue3 * floatPtr8[4] + floatValue4 * floatPtr8[7];
    localVar_10 = floatValue2 * floatPtr8[2] + floatValue3 * floatPtr8[5] + floatValue4 * floatPtr8[8];
    entryOffset = uintPtr9[8] * 0xc;
    localVar_c = localVar_18;
    localVar_8 = localVar_14;
    localVar_4 = localVar_10;
    ComputerObject_Project((float *)(uintptr_t)(&localVar_18), (float *)(uintptr_t)(&localVar_c), (MapQuery *)(uintptr_t)(uintPtr9));
    localVar_28 = igi_pointer_float(quat);
    localVar_24 = igi_pointer_float(quat);
    TransContext_ScaleSize((float *)(uintptr_t)(&localVar_20), (const float *)(uintptr_t)(&localVar_28), (float)(localVar_4));
    Matrix_GetEuler((const Matrix *)(uintptr_t)(uintPtr9[4]), (float *)(uintptr_t)(localVar_2c), (float *)(uintptr_t)(localVar_30), (float *)(uintptr_t)(&localVar_34));
    QVertex_DrawPolyline
              ((const float *)(uintptr_t)((&globalPointer_globalData_0053f5f0)[intValue5 * 2]), (int)(*(uint32_t *)(&globalData_0053f5f4 + intValue5 * 8)), (float)(localVar_18), (float)(localVar_14), (float)(0x44051eb8), (float)(*(uint32_t *)(&globalData_0053f608 + entryOffset)), (float)(*(uint32_t *)(&globalData_0053f60c + entryOffset)), (float)(*(uint32_t *)(&globalData_0053f610 + entryOffset)), (float)(0x3f400000), (float)(-localVar_34), (float)(localVar_20), (float)(localVar_1c), (unsigned int)(0x400c0000), (int)(0xffffffff));
  }
  return;

}
