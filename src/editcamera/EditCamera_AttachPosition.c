/*
 * Project I.G.I. (2000) - decompiled function 00508940
 *
 * Name      : EditCamera_AttachPosition
 * Module    : editcamera
 * Signature : void EditCamera_AttachPosition (double *parameter1,float *parameter2,double *parameter3,float *parameter4,uint32_t parameter5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_AttachPosition (double *parameter1,float *parameter2,double *parameter3,float *parameter4,uint32_t parameter5)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  double doubleValue7;
  int32_t integerValue8;
  double *doublePointer9;
  float *floatPointer10;
  double *doublePointer11;
  float *floatPointer12;
  double stackDoubleValue_b0;
  uint64_t stackUnsignedValue_a8;
  uint64_t stackUnsignedValue_a0;
  float stackFloatValue_98;
  float stackFloatValue_94;
  float stackFloatValue_90;
  float afStack_88 [4];
  float stackFloatValue_78;
  float stackFloatValue_74;
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  int32_t stackIntegerValue_64;
  double localValue_60;
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  float stackFloatValue_2c;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  int32_t stackIntegerValue_18;
  uint32_t localValue_10;

  integerValue8 = Task_FindById(parameter5);
  if ((integerValue8 != 0) && (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c) * 4) != 0)) {
    localValue_10 = 0;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c) * 4))(integerValue8,&localValue_60);
    *parameter1 = *parameter1 - *parameter3;
    parameter1[1] = parameter1[1] - parameter3[1];
    doubleValue7 = parameter1[2] - parameter3[2];
    parameter1[2] = doubleValue7;
    stackDoubleValue_b0 = (double)parameter4[3] * parameter1[1] +
                (double)parameter4[6] * doubleValue7 + (double)*parameter4 * *parameter1;
    stackUnsignedValue_a8 = (double)parameter4[4] * parameter1[1] +
                (double)parameter4[1] * *parameter1 + (double)parameter4[7] * doubleValue7;
    stackUnsignedValue_a0 = (double)parameter4[5] * parameter1[1] +
                (double)parameter4[2] * *parameter1 + (double)parameter4[8] * doubleValue7;
    doublePointer9 = &stackDoubleValue_b0;
    doublePointer11 = parameter1;
    for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *(uint32_t *)doublePointer11 = *(uint32_t *)doublePointer9;
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
    }
    stackDoubleValue_b0 = (double)(stackFloatValue_34 * (float)parameter1[2] +
                        stackFloatValue_3c * (float)*parameter1 + stackFloatValue_38 * (float)parameter1[1]);
    stackUnsignedValue_a8 = (double)(stackFloatValue_28 * (float)parameter1[2] +
                        stackFloatValue_30 * (float)*parameter1 + stackFloatValue_2c * (float)parameter1[1]);
    stackUnsignedValue_a0 = (double)(stackFloatValue_1c * (float)parameter1[2] +
                        stackFloatValue_24 * (float)*parameter1 + stackFloatValue_20 * (float)parameter1[1]);
    doublePointer9 = &stackDoubleValue_b0;
    doublePointer11 = parameter1;
    for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *(uint32_t *)doublePointer11 = *(uint32_t *)doublePointer9;
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
    }
    *parameter1 = localValue_60 + *parameter1;
    parameter1[1] = stackDoubleValue_58 + parameter1[1];
    parameter1[2] = stackDoubleValue_50 + parameter1[2];
    floatValue4 = parameter4[1];
    floatValue5 = parameter4[4];
    floatValue1 = *parameter4;
    floatValue2 = parameter4[3];
    floatValue3 = parameter4[6];
    stackUnsignedValue_a8 = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(stackUnsignedValue_a8), 0)) & 0xFFFFFFFFULL)));
    floatValue6 = parameter4[7];
    stackFloatValue_94 = parameter4[5];
    stackUnsignedValue_a0 = (double)((uint64_t)(((uint64_t)(floatValue6) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
    stackFloatValue_98 = parameter4[2];
    stackFloatValue_90 = parameter4[8];
    afStack_88[0] = floatValue1 * *parameter2 + floatValue2 * parameter2[3] + floatValue3 * parameter2[6];
    afStack_88[1] = floatValue2 * parameter2[4] + floatValue3 * parameter2[7] + floatValue1 * parameter2[1];
    afStack_88[2] = floatValue1 * parameter2[2] + floatValue2 * parameter2[5] + floatValue3 * parameter2[8];
    afStack_88[3] = floatValue4 * *parameter2 + floatValue5 * parameter2[3] + floatValue6 * parameter2[6];
    stackFloatValue_78 = floatValue5 * parameter2[4] + floatValue6 * parameter2[7] + floatValue4 * parameter2[1];
    stackIntegerValue_64 = (int32_t)parameter2[9] + 1 + (int32_t)parameter4[9];
    stackFloatValue_74 = floatValue4 * parameter2[2] + floatValue5 * parameter2[5] + floatValue6 * parameter2[8];
    stackFloatValue_70 = stackFloatValue_98 * *parameter2 + stackFloatValue_94 * parameter2[3] + stackFloatValue_90 * parameter2[6];
    stackFloatValue_6c = stackFloatValue_94 * parameter2[4] + stackFloatValue_90 * parameter2[7] + stackFloatValue_98 * parameter2[1];
    stackFloatValue_68 = stackFloatValue_98 * parameter2[2] + stackFloatValue_94 * parameter2[5] + stackFloatValue_90 * parameter2[8];
    floatPointer10 = afStack_88;
    floatPointer12 = parameter2;
    for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *floatPointer12 = *floatPointer10;
      floatPointer10 = floatPointer10 + 1;
      floatPointer12 = floatPointer12 + 1;
    }
    afStack_88[0] = stackFloatValue_3c * *parameter2 + stackFloatValue_38 * parameter2[3] + stackFloatValue_34 * parameter2[6];
    afStack_88[1] = stackFloatValue_38 * parameter2[4] + stackFloatValue_34 * parameter2[7] + stackFloatValue_3c * parameter2[1];
    afStack_88[2] = stackFloatValue_3c * parameter2[2] + stackFloatValue_38 * parameter2[5] + stackFloatValue_34 * parameter2[8];
    afStack_88[3] = stackFloatValue_30 * *parameter2 + stackFloatValue_2c * parameter2[3] + stackFloatValue_28 * parameter2[6];
    stackIntegerValue_64 = (int32_t)parameter2[9] + 1 + stackIntegerValue_18;
    stackFloatValue_78 = stackFloatValue_2c * parameter2[4] + stackFloatValue_28 * parameter2[7] + stackFloatValue_30 * parameter2[1];
    stackFloatValue_74 = stackFloatValue_30 * parameter2[2] + stackFloatValue_2c * parameter2[5] + stackFloatValue_28 * parameter2[8];
    stackFloatValue_70 = stackFloatValue_24 * *parameter2 + stackFloatValue_20 * parameter2[3] + stackFloatValue_1c * parameter2[6];
    stackFloatValue_6c = stackFloatValue_20 * parameter2[4] + stackFloatValue_1c * parameter2[7] + stackFloatValue_24 * parameter2[1];
    stackFloatValue_68 = stackFloatValue_24 * parameter2[2] + stackFloatValue_20 * parameter2[5] + stackFloatValue_1c * parameter2[8];
    floatPointer10 = afStack_88;
    for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *parameter2 = *floatPointer10;
      floatPointer10 = floatPointer10 + 1;
      parameter2 = parameter2 + 1;
    }
  }
  return;
}
