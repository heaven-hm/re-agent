/*
 * Project I.G.I. (2000) - decompiled function 0050BF20
 *
 * Name      : QVertex_ClipTriangle
 * Module    : render
 * Signature : void QVertex_ClipTriangle(float parameter1,uint32_t parameter2,float parameter3)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void QVertex_ClipTriangle(float parameter1,uint32_t parameter2,float parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float *floatPointer4;
  float *floatPointer5;
  float *floatPointer6;
  float *floatPointer7;
  uint32_t unsignedValue8;
  float **floatPointerPointer9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  float *floatPointer12;
  uint32_t inputRegister;
  float fStack0000002c;
  float inputRegister;
  uint32_t inputRegister;
  float fStack00000054;
  float inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  CodePointer *inputRegister;
  uint32_t inputRegister;
  float afStack_170 [10];
  float afStack_148 [10];
  float afStack_120 [10];
  uint32_t stackUnsignedValue_f8;
  uint8_t **stackPointerPointer_f4;
  float **ppfStack_f0;
  float localValue_d8 [4];
  float localValue_c8;
  float localValue_c4;
  float localValue_c0;
  float localValue_bc;
  float localValue_b8;
  int32_t localValue_b4;
  float *localValue_b0 [5];
  uint8_t *localValue_9c;
  uint8_t *localValue_98;
  uint8_t *localValue_94;
  float afStack_90 [27];
  float afStack_24 [9];

  localValue_b0[2] = &fStack00000054;
  globalData_00a7da08 = globalData_00a7da08 + 1;
  localValue_b0[1] = &fStack0000002c;
  localValue_b0[0] = &parameter1;
  unsignedValue10 = inputRegister | inputRegister | inputRegister;
  if (((inputRegister & inputRegister & inputRegister) == 0) && ((unsignedValue10 & 0x10) == 0))
  {
    unsignedValue8 = 0;
    if ((unsignedValue10 & 1) != 0) {
      unsignedValue8 = inputRegister & 1;
      unsignedValue10 = inputRegister & 1;
      if ((inputRegister & 1) + unsignedValue8 + unsignedValue10 == 2) {
        if (unsignedValue8 == 0) {
          floatPointer5 = &parameter1;
          floatPointer7 = &parameter1;
          floatPointer4 = &fStack0000002c;
          floatPointer6 = &fStack00000054;
        }
        else if (unsignedValue10 == 0) {
          floatPointer5 = &fStack0000002c;
          floatPointer7 = &fStack0000002c;
          floatPointer4 = &fStack00000054;
          floatPointer6 = &parameter1;
        }
        else {
          floatPointer5 = &fStack00000054;
          floatPointer7 = &fStack00000054;
          floatPointer4 = &parameter1;
          floatPointer6 = &fStack0000002c;
        }
        floatValue1 = (globalData_00bcabd0 - *floatPointer5) / (*floatPointer4 - *floatPointer5);
        *floatPointer4 = (*floatPointer4 - *floatPointer5) * floatValue1 + *floatPointer5;
        floatPointer4[1] = (floatPointer4[1] - floatPointer5[1]) * floatValue1 + floatPointer5[1];
        floatPointer4[2] = (floatPointer4[2] - floatPointer5[2]) * floatValue1 + floatPointer5[2];
        floatPointer4[6] = (floatPointer4[6] - floatPointer5[6]) * floatValue1 + floatPointer5[6];
        floatPointer4[7] = (floatPointer4[7] - floatPointer5[7]) * floatValue1 + floatPointer5[7];
        floatPointer4[8] = (floatPointer4[8] - floatPointer5[8]) * floatValue1 + floatPointer5[8];
        floatPointer4[3] = (floatPointer4[3] - floatPointer5[3]) * floatValue1 + floatPointer5[3];
        floatPointer4[4] = (floatPointer4[4] - floatPointer5[4]) * floatValue1 + floatPointer5[4];
        floatPointer4[5] = (floatPointer4[5] - floatPointer5[5]) * floatValue1 + floatPointer5[5];
        floatPointer4[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer4[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPointer4)) << 1 |
                            (uint32_t)(floatPointer4[1] < globalData_00bcabd4)) << 1);
        floatValue1 = (globalData_00bcabd0 - *floatPointer7) / (*floatPointer6 - *floatPointer7);
        *floatPointer6 = (*floatPointer6 - *floatPointer7) * floatValue1 + *floatPointer7;
        floatPointer6[1] = (floatPointer6[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
        floatPointer6[2] = (floatPointer6[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
        floatPointer6[6] = (floatPointer6[6] - floatPointer7[6]) * floatValue1 + floatPointer7[6];
        floatPointer6[7] = (floatPointer6[7] - floatPointer7[7]) * floatValue1 + floatPointer7[7];
        floatPointer6[8] = (floatPointer6[8] - floatPointer7[8]) * floatValue1 + floatPointer7[8];
        floatPointer6[3] = (floatPointer6[3] - floatPointer7[3]) * floatValue1 + floatPointer7[3];
        floatPointer6[4] = (floatPointer6[4] - floatPointer7[4]) * floatValue1 + floatPointer7[4];
        floatPointer6[5] = (floatPointer6[5] - floatPointer7[5]) * floatValue1 + floatPointer7[5];
        floatPointer6[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer6[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPointer6)) << 1 |
                            (uint32_t)(floatPointer6[1] < globalData_00bcabd4)) << 1);
        unsignedValue10 = inputRegister | inputRegister | inputRegister;
        unsignedValue8 = inputRegister & inputRegister & inputRegister;
      }
      else {
        if (unsignedValue8 == 0) {
          if (unsignedValue10 == 0) {
            floatPointer5 = &parameter1;
            floatPointer7 = &fStack0000002c;
            floatPointer4 = &fStack00000054;
          }
          else {
            floatPointer5 = &fStack00000054;
            floatPointer7 = &parameter1;
            floatPointer4 = &fStack0000002c;
          }
        }
        else {
          floatPointer5 = &fStack0000002c;
          floatPointer7 = &fStack00000054;
          floatPointer4 = &parameter1;
        }
        floatValue1 = *floatPointer4;
        floatValue2 = *floatPointer5;
        floatValue3 = (globalData_00bcabd0 - *floatPointer5) / (floatValue1 - floatValue2);
        floatPointer6 = floatPointer4;
        floatPointer12 = localValue_d8;
        for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *floatPointer12 = *floatPointer6;
          floatPointer6 = floatPointer6 + 1;
          floatPointer12 = floatPointer12 + 1;
        }
        *floatPointer4 = (floatValue1 - floatValue2) * floatValue3 + *floatPointer5;
        floatPointer4[1] = (floatPointer4[1] - floatPointer5[1]) * floatValue3 + floatPointer5[1];
        floatPointer4[2] = (floatPointer4[2] - floatPointer5[2]) * floatValue3 + floatPointer5[2];
        floatPointer4[6] = (floatPointer4[6] - floatPointer5[6]) * floatValue3 + floatPointer5[6];
        floatPointer4[7] = (floatPointer4[7] - floatPointer5[7]) * floatValue3 + floatPointer5[7];
        floatPointer4[8] = (floatPointer4[8] - floatPointer5[8]) * floatValue3 + floatPointer5[8];
        floatPointer4[3] = (floatPointer4[3] - floatPointer5[3]) * floatValue3 + floatPointer5[3];
        floatPointer4[4] = (floatPointer4[4] - floatPointer5[4]) * floatValue3 + floatPointer5[4];
        floatPointer4[5] = (floatPointer4[5] - floatPointer5[5]) * floatValue3 + floatPointer5[5];
        floatPointer4[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer4[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPointer4)) << 1 |
                            (uint32_t)(floatPointer4[1] < globalData_00bcabd4)) << 1);
        floatValue1 = (globalData_00bcabd0 - *floatPointer7) / (localValue_d8[0] - *floatPointer7);
        localValue_d8[0] = (localValue_d8[0] - *floatPointer7) * floatValue1 + *floatPointer7;
        localValue_d8[1] = (localValue_d8[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
        localValue_d8[2] = (localValue_d8[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
        localValue_c0 = (localValue_c0 - floatPointer7[6]) * floatValue1 + floatPointer7[6];
        localValue_bc = (localValue_bc - floatPointer7[7]) * floatValue1 + floatPointer7[7];
        localValue_b8 = (localValue_b8 - floatPointer7[8]) * floatValue1 + floatPointer7[8];
        localValue_d8[3] = (localValue_d8[3] - floatPointer7[3]) * floatValue1 + floatPointer7[3];
        localValue_c8 = (localValue_c8 - floatPointer7[4]) * floatValue1 + floatPointer7[4];
        localValue_c4 = (localValue_c4 - floatPointer7[5]) * floatValue1 + floatPointer7[5];
        localValue_b4 = (((uint32_t)(globalData_00bcabdc + 1.0 < localValue_d8[1]) * 2 |
                    (uint32_t)(globalData_00bcabd8 + 1.0 < localValue_d8[0])) << 1 |
                   (uint32_t)(localValue_d8[1] < globalData_00bcabd4)) << 1;
        unsignedValue8 = inputRegister & inputRegister & inputRegister;
        ppfStack_f0 = (float **)inputRegister;
        unsignedValue10 = inputRegister | inputRegister | inputRegister;
        stackPointerPointer_f4 = (uint8_t **)inputRegister;
        stackUnsignedValue_f8 = inputRegister;
        floatPointer5 = afStack_120;
        for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *floatPointer5 = *floatPointer4;
          floatPointer4 = floatPointer4 + 1;
          floatPointer5 = floatPointer5 + 1;
        }
        floatPointer5 = localValue_d8;
        floatPointer4 = afStack_148;
        for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *floatPointer4 = *floatPointer5;
          floatPointer5 = floatPointer5 + 1;
          floatPointer4 = floatPointer4 + 1;
        }
        floatPointer5 = afStack_170;
        for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *floatPointer5 = *floatPointer7;
          floatPointer7 = floatPointer7 + 1;
          floatPointer5 = floatPointer5 + 1;
        }
        QVertex_ClipTriangle();
      }
    }
    if (unsignedValue8 == 0) {
      if ((unsignedValue10 & 2) != 0) {
        unsignedValue8 = inputRegister & 2;
        unsignedValue10 = inputRegister & 2;
        if ((inputRegister & 2) + unsignedValue8 + unsignedValue10 == 4) {
          if (unsignedValue8 == 0) {
            floatPointer5 = &parameter1;
            floatPointer7 = &parameter1;
            floatPointer4 = &fStack0000002c;
            floatPointer6 = &fStack00000054;
          }
          else if (unsignedValue10 == 0) {
            floatPointer5 = &fStack0000002c;
            floatPointer7 = &fStack0000002c;
            floatPointer4 = &fStack00000054;
            floatPointer6 = &parameter1;
          }
          else {
            floatPointer5 = &fStack00000054;
            floatPointer7 = &fStack00000054;
            floatPointer4 = &parameter1;
            floatPointer6 = &fStack0000002c;
          }
          floatValue1 = (globalData_00bcabd4 - floatPointer5[1]) / (floatPointer4[1] - floatPointer5[1]);
          *floatPointer4 = (*floatPointer4 - *floatPointer5) * floatValue1 + *floatPointer5;
          floatPointer4[1] = (floatPointer4[1] - floatPointer5[1]) * floatValue1 + floatPointer5[1];
          floatPointer4[2] = (floatPointer4[2] - floatPointer5[2]) * floatValue1 + floatPointer5[2];
          floatPointer4[6] = (floatPointer4[6] - floatPointer5[6]) * floatValue1 + floatPointer5[6];
          floatPointer4[7] = (floatPointer4[7] - floatPointer5[7]) * floatValue1 + floatPointer5[7];
          floatPointer4[8] = (floatPointer4[8] - floatPointer5[8]) * floatValue1 + floatPointer5[8];
          floatPointer4[3] = (floatPointer4[3] - floatPointer5[3]) * floatValue1 + floatPointer5[3];
          floatPointer4[4] = (floatPointer4[4] - floatPointer5[4]) * floatValue1 + floatPointer5[4];
          floatPointer4[5] = (floatPointer4[5] - floatPointer5[5]) * floatValue1 + floatPointer5[5];
          floatPointer4[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer4[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPointer4)) << 2);
          floatValue1 = (globalData_00bcabd4 - floatPointer7[1]) / (floatPointer6[1] - floatPointer7[1]);
          *floatPointer6 = (*floatPointer6 - *floatPointer7) * floatValue1 + *floatPointer7;
          floatPointer6[1] = (floatPointer6[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
          floatPointer6[2] = (floatPointer6[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
          floatPointer6[6] = (floatPointer6[6] - floatPointer7[6]) * floatValue1 + floatPointer7[6];
          floatPointer6[7] = (floatPointer6[7] - floatPointer7[7]) * floatValue1 + floatPointer7[7];
          floatPointer6[8] = (floatPointer6[8] - floatPointer7[8]) * floatValue1 + floatPointer7[8];
          floatPointer6[3] = (floatPointer6[3] - floatPointer7[3]) * floatValue1 + floatPointer7[3];
          floatPointer6[4] = (floatPointer6[4] - floatPointer7[4]) * floatValue1 + floatPointer7[4];
          floatPointer6[5] = (floatPointer6[5] - floatPointer7[5]) * floatValue1 + floatPointer7[5];
          floatPointer6[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer6[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPointer6)) << 2);
          unsignedValue10 = inputRegister | inputRegister | inputRegister;
          unsignedValue8 = inputRegister & inputRegister & inputRegister;
        }
        else {
          if (unsignedValue8 == 0) {
            if (unsignedValue10 == 0) {
              floatPointer5 = &parameter1;
              floatPointer7 = &fStack0000002c;
              floatPointer4 = &fStack00000054;
            }
            else {
              floatPointer5 = &fStack00000054;
              floatPointer7 = &parameter1;
              floatPointer4 = &fStack0000002c;
            }
          }
          else {
            floatPointer5 = &fStack0000002c;
            floatPointer7 = &fStack00000054;
            floatPointer4 = &parameter1;
          }
          floatValue1 = (globalData_00bcabd4 - floatPointer5[1]) / (floatPointer4[1] - floatPointer5[1]);
          floatPointer6 = floatPointer4;
          floatPointer12 = localValue_d8;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer12 = *floatPointer6;
            floatPointer6 = floatPointer6 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          *floatPointer4 = (*floatPointer4 - *floatPointer5) * floatValue1 + *floatPointer5;
          floatPointer4[1] = (floatPointer4[1] - floatPointer5[1]) * floatValue1 + floatPointer5[1];
          floatPointer4[2] = (floatPointer4[2] - floatPointer5[2]) * floatValue1 + floatPointer5[2];
          floatPointer4[6] = (floatPointer4[6] - floatPointer5[6]) * floatValue1 + floatPointer5[6];
          floatPointer4[7] = (floatPointer4[7] - floatPointer5[7]) * floatValue1 + floatPointer5[7];
          floatPointer4[8] = (floatPointer4[8] - floatPointer5[8]) * floatValue1 + floatPointer5[8];
          floatPointer4[3] = (floatPointer4[3] - floatPointer5[3]) * floatValue1 + floatPointer5[3];
          floatPointer4[4] = (floatPointer4[4] - floatPointer5[4]) * floatValue1 + floatPointer5[4];
          floatPointer4[5] = (floatPointer4[5] - floatPointer5[5]) * floatValue1 + floatPointer5[5];
          floatPointer4[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer4[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPointer4)) << 2);
          floatValue1 = (globalData_00bcabd4 - floatPointer7[1]) / (localValue_d8[1] - floatPointer7[1]);
          localValue_d8[0] = (localValue_d8[0] - *floatPointer7) * floatValue1 + *floatPointer7;
          localValue_d8[1] = (localValue_d8[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
          localValue_d8[2] = (localValue_d8[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
          localValue_c0 = (localValue_c0 - floatPointer7[6]) * floatValue1 + floatPointer7[6];
          localValue_bc = (localValue_bc - floatPointer7[7]) * floatValue1 + floatPointer7[7];
          localValue_b8 = (localValue_b8 - floatPointer7[8]) * floatValue1 + floatPointer7[8];
          localValue_d8[3] = (localValue_d8[3] - floatPointer7[3]) * floatValue1 + floatPointer7[3];
          localValue_c8 = (localValue_c8 - floatPointer7[4]) * floatValue1 + floatPointer7[4];
          localValue_c4 = (localValue_c4 - floatPointer7[5]) * floatValue1 + floatPointer7[5];
          localValue_b4 = ((uint32_t)(globalData_00bcabdc + 1.0 < localValue_d8[1]) * 2 |
                     (uint32_t)(globalData_00bcabd8 + 1.0 < localValue_d8[0])) << 2;
          unsignedValue8 = inputRegister & inputRegister & inputRegister;
          ppfStack_f0 = (float **)inputRegister;
          unsignedValue10 = inputRegister | inputRegister | inputRegister;
          stackPointerPointer_f4 = (uint8_t **)inputRegister;
          stackUnsignedValue_f8 = inputRegister;
          floatPointer5 = afStack_120;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer5 = *floatPointer4;
            floatPointer4 = floatPointer4 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
          floatPointer5 = localValue_d8;
          floatPointer4 = afStack_148;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer4 = *floatPointer5;
            floatPointer5 = floatPointer5 + 1;
            floatPointer4 = floatPointer4 + 1;
          }
          floatPointer5 = afStack_170;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer5 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
          QVertex_ClipTriangle();
        }
        if (unsignedValue8 != 0) goto label_0050d4a0;
      }
      if ((unsignedValue10 & 4) != 0) {
        unsignedValue8 = inputRegister & 4;
        unsignedValue10 = inputRegister & 4;
        if ((inputRegister & 4) + unsignedValue8 + unsignedValue10 == 8) {
          if (unsignedValue8 == 0) {
            floatPointer5 = &parameter1;
            floatPointer7 = &parameter1;
            floatPointer4 = &fStack0000002c;
            floatPointer6 = &fStack00000054;
          }
          else if (unsignedValue10 == 0) {
            floatPointer5 = &fStack0000002c;
            floatPointer7 = &fStack0000002c;
            floatPointer4 = &fStack00000054;
            floatPointer6 = &parameter1;
          }
          else {
            floatPointer5 = &fStack00000054;
            floatPointer7 = &fStack00000054;
            floatPointer4 = &parameter1;
            floatPointer6 = &fStack0000002c;
          }
          floatValue1 = ((globalData_00bcabd8 + 1.0) - *floatPointer5) / (*floatPointer4 - *floatPointer5);
          *floatPointer4 = (*floatPointer4 - *floatPointer5) * floatValue1 + *floatPointer5;
          floatPointer4[1] = (floatPointer4[1] - floatPointer5[1]) * floatValue1 + floatPointer5[1];
          floatPointer4[2] = (floatPointer4[2] - floatPointer5[2]) * floatValue1 + floatPointer5[2];
          floatPointer4[6] = (floatPointer4[6] - floatPointer5[6]) * floatValue1 + floatPointer5[6];
          floatPointer4[7] = (floatPointer4[7] - floatPointer5[7]) * floatValue1 + floatPointer5[7];
          floatPointer4[8] = (floatPointer4[8] - floatPointer5[8]) * floatValue1 + floatPointer5[8];
          floatPointer4[3] = (floatPointer4[3] - floatPointer5[3]) * floatValue1 + floatPointer5[3];
          floatPointer4[4] = (floatPointer4[4] - floatPointer5[4]) * floatValue1 + floatPointer5[4];
          floatPointer4[5] = (floatPointer4[5] - floatPointer5[5]) * floatValue1 + floatPointer5[5];
          floatPointer4[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer4[1]) << 3);
          floatValue1 = ((globalData_00bcabd8 + 1.0) - *floatPointer7) / (*floatPointer6 - *floatPointer7);
          *floatPointer6 = (*floatPointer6 - *floatPointer7) * floatValue1 + *floatPointer7;
          floatPointer6[1] = (floatPointer6[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
          floatPointer6[2] = (floatPointer6[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
          floatPointer6[6] = (floatPointer6[6] - floatPointer7[6]) * floatValue1 + floatPointer7[6];
          floatPointer6[7] = (floatPointer6[7] - floatPointer7[7]) * floatValue1 + floatPointer7[7];
          floatPointer6[8] = (floatPointer6[8] - floatPointer7[8]) * floatValue1 + floatPointer7[8];
          floatPointer6[3] = (floatPointer6[3] - floatPointer7[3]) * floatValue1 + floatPointer7[3];
          floatPointer6[4] = (floatPointer6[4] - floatPointer7[4]) * floatValue1 + floatPointer7[4];
          floatPointer6[5] = (floatPointer6[5] - floatPointer7[5]) * floatValue1 + floatPointer7[5];
          floatPointer6[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer6[1]) * 8);
          unsignedValue10 = inputRegister | inputRegister | inputRegister;
          unsignedValue8 = inputRegister & inputRegister & inputRegister;
        }
        else {
          if (unsignedValue8 == 0) {
            if (unsignedValue10 == 0) {
              floatPointer5 = &parameter1;
              floatPointer7 = &fStack0000002c;
              floatPointer4 = &fStack00000054;
            }
            else {
              floatPointer5 = &fStack00000054;
              floatPointer7 = &parameter1;
              floatPointer4 = &fStack0000002c;
            }
          }
          else {
            floatPointer5 = &fStack0000002c;
            floatPointer7 = &fStack00000054;
            floatPointer4 = &parameter1;
          }
          floatValue1 = *floatPointer4;
          floatValue2 = *floatPointer5;
          floatValue3 = *floatPointer5;
          floatPointer6 = floatPointer4;
          floatPointer12 = localValue_d8;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer12 = *floatPointer6;
            floatPointer6 = floatPointer6 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          floatValue3 = ((globalData_00bcabd8 + 1.0) - floatValue3) / (floatValue1 - floatValue2);
          *floatPointer4 = (floatValue1 - floatValue2) * floatValue3 + *floatPointer5;
          floatPointer4[1] = (floatPointer4[1] - floatPointer5[1]) * floatValue3 + floatPointer5[1];
          floatPointer4[2] = (floatPointer4[2] - floatPointer5[2]) * floatValue3 + floatPointer5[2];
          floatPointer4[6] = (floatPointer4[6] - floatPointer5[6]) * floatValue3 + floatPointer5[6];
          floatPointer4[7] = (floatPointer4[7] - floatPointer5[7]) * floatValue3 + floatPointer5[7];
          floatPointer4[8] = (floatPointer4[8] - floatPointer5[8]) * floatValue3 + floatPointer5[8];
          floatPointer4[3] = (floatPointer4[3] - floatPointer5[3]) * floatValue3 + floatPointer5[3];
          floatPointer4[4] = (floatPointer4[4] - floatPointer5[4]) * floatValue3 + floatPointer5[4];
          floatPointer4[5] = (floatPointer4[5] - floatPointer5[5]) * floatValue3 + floatPointer5[5];
          floatPointer4[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer4[1]) << 3);
          floatValue1 = ((globalData_00bcabd8 + 1.0) - *floatPointer7) / (localValue_d8[0] - *floatPointer7);
          localValue_d8[0] = (localValue_d8[0] - *floatPointer7) * floatValue1 + *floatPointer7;
          localValue_d8[1] = (localValue_d8[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
          localValue_d8[2] = (localValue_d8[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
          localValue_c0 = (localValue_c0 - floatPointer7[6]) * floatValue1 + floatPointer7[6];
          localValue_bc = (localValue_bc - floatPointer7[7]) * floatValue1 + floatPointer7[7];
          localValue_b8 = (localValue_b8 - floatPointer7[8]) * floatValue1 + floatPointer7[8];
          localValue_d8[3] = (localValue_d8[3] - floatPointer7[3]) * floatValue1 + floatPointer7[3];
          localValue_c8 = (localValue_c8 - floatPointer7[4]) * floatValue1 + floatPointer7[4];
          localValue_c4 = (localValue_c4 - floatPointer7[5]) * floatValue1 + floatPointer7[5];
          localValue_b4 = (uint32_t)(globalData_00bcabdc + 1.0 < localValue_d8[1]) * 8;
          unsignedValue8 = inputRegister & inputRegister & inputRegister;
          ppfStack_f0 = (float **)inputRegister;
          stackPointerPointer_f4 = (uint8_t **)inputRegister;
          stackUnsignedValue_f8 = inputRegister;
          unsignedValue10 = inputRegister | inputRegister | inputRegister;
          floatPointer5 = afStack_120;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer5 = *floatPointer4;
            floatPointer4 = floatPointer4 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
          floatPointer5 = localValue_d8;
          floatPointer4 = afStack_148;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer4 = *floatPointer5;
            floatPointer5 = floatPointer5 + 1;
            floatPointer4 = floatPointer4 + 1;
          }
          floatPointer5 = afStack_170;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer5 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
          QVertex_ClipTriangle();
        }
        if (unsignedValue8 != 0) goto label_0050d4a0;
      }
      if ((unsignedValue10 & 8) != 0) {
        unsignedValue8 = inputRegister & 8;
        unsignedValue10 = inputRegister & 8;
        if ((inputRegister & 8) + unsignedValue8 + unsignedValue10 == 0x10) {
          if (unsignedValue8 == 0) {
            floatPointer5 = &parameter1;
            floatPointer7 = &parameter1;
            floatPointer4 = &fStack0000002c;
            floatPointer6 = &fStack00000054;
          }
          else if (unsignedValue10 == 0) {
            floatPointer5 = &fStack0000002c;
            floatPointer7 = &fStack0000002c;
            floatPointer4 = &fStack00000054;
            floatPointer6 = &parameter1;
          }
          else {
            floatPointer5 = &fStack00000054;
            floatPointer7 = &fStack00000054;
            floatPointer4 = &parameter1;
            floatPointer6 = &fStack0000002c;
          }
          floatValue3 = ((globalData_00bcabdc + 1.0) - floatPointer5[1]) / (floatPointer4[1] - floatPointer5[1]);
          *floatPointer4 = (*floatPointer4 - *floatPointer5) * floatValue3 + *floatPointer5;
          floatPointer4[1] = (floatPointer4[1] - floatPointer5[1]) * floatValue3 + floatPointer5[1];
          floatPointer4[2] = (floatPointer4[2] - floatPointer5[2]) * floatValue3 + floatPointer5[2];
          floatPointer4[6] = (floatPointer4[6] - floatPointer5[6]) * floatValue3 + floatPointer5[6];
          floatPointer4[7] = (floatPointer4[7] - floatPointer5[7]) * floatValue3 + floatPointer5[7];
          floatPointer4[8] = (floatPointer4[8] - floatPointer5[8]) * floatValue3 + floatPointer5[8];
          floatPointer4[3] = (floatPointer4[3] - floatPointer5[3]) * floatValue3 + floatPointer5[3];
          floatPointer4[4] = (floatPointer4[4] - floatPointer5[4]) * floatValue3 + floatPointer5[4];
          floatValue1 = floatPointer5[5];
          floatValue2 = floatPointer5[5];
          floatPointer4[9] = 0.0;
          floatPointer4[5] = (floatPointer4[5] - floatValue1) * floatValue3 + floatValue2;
          floatValue3 = ((globalData_00bcabdc + 1.0) - floatPointer7[1]) / (floatPointer6[1] - floatPointer7[1]);
          *floatPointer6 = (*floatPointer6 - *floatPointer7) * floatValue3 + *floatPointer7;
          floatPointer6[1] = (floatPointer6[1] - floatPointer7[1]) * floatValue3 + floatPointer7[1];
          floatPointer6[2] = (floatPointer6[2] - floatPointer7[2]) * floatValue3 + floatPointer7[2];
          floatPointer6[6] = (floatPointer6[6] - floatPointer7[6]) * floatValue3 + floatPointer7[6];
          floatPointer6[7] = (floatPointer6[7] - floatPointer7[7]) * floatValue3 + floatPointer7[7];
          floatPointer6[8] = (floatPointer6[8] - floatPointer7[8]) * floatValue3 + floatPointer7[8];
          floatPointer6[3] = (floatPointer6[3] - floatPointer7[3]) * floatValue3 + floatPointer7[3];
          floatPointer6[4] = (floatPointer6[4] - floatPointer7[4]) * floatValue3 + floatPointer7[4];
          floatValue1 = floatPointer7[5];
          floatValue2 = floatPointer7[5];
          floatPointer6[9] = 0.0;
          floatPointer6[5] = (floatPointer6[5] - floatValue1) * floatValue3 + floatValue2;
          unsignedValue10 = inputRegister & inputRegister & inputRegister;
        }
        else {
          if (unsignedValue8 == 0) {
            if (unsignedValue10 == 0) {
              floatPointer5 = &parameter1;
              floatPointer7 = &fStack0000002c;
              floatPointer4 = &fStack00000054;
            }
            else {
              floatPointer5 = &fStack00000054;
              floatPointer7 = &parameter1;
              floatPointer4 = &fStack0000002c;
            }
          }
          else {
            floatPointer5 = &fStack0000002c;
            floatPointer7 = &fStack00000054;
            floatPointer4 = &parameter1;
          }
          floatValue1 = floatPointer5[1];
          floatValue2 = floatPointer4[1];
          floatValue3 = floatPointer5[1];
          floatPointer6 = floatPointer4;
          floatPointer12 = localValue_d8;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer12 = *floatPointer6;
            floatPointer6 = floatPointer6 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          floatValue3 = ((globalData_00bcabdc + 1.0) - floatValue1) / (floatValue2 - floatValue3);
          *floatPointer4 = (*floatPointer4 - *floatPointer5) * floatValue3 + *floatPointer5;
          floatPointer4[1] = (floatPointer4[1] - floatPointer5[1]) * floatValue3 + floatPointer5[1];
          floatPointer4[2] = (floatPointer4[2] - floatPointer5[2]) * floatValue3 + floatPointer5[2];
          floatPointer4[6] = (floatPointer4[6] - floatPointer5[6]) * floatValue3 + floatPointer5[6];
          floatPointer4[7] = (floatPointer4[7] - floatPointer5[7]) * floatValue3 + floatPointer5[7];
          floatPointer4[8] = (floatPointer4[8] - floatPointer5[8]) * floatValue3 + floatPointer5[8];
          floatPointer4[3] = (floatPointer4[3] - floatPointer5[3]) * floatValue3 + floatPointer5[3];
          floatPointer4[4] = (floatPointer4[4] - floatPointer5[4]) * floatValue3 + floatPointer5[4];
          floatValue1 = floatPointer5[5];
          floatValue2 = floatPointer5[5];
          floatPointer4[9] = 0.0;
          floatPointer4[5] = (floatPointer4[5] - floatValue1) * floatValue3 + floatValue2;
          floatValue1 = floatPointer7[1];
          floatValue3 = ((globalData_00bcabdc + 1.0) - floatPointer7[1]) / (localValue_d8[1] - floatValue1);
          localValue_b4 = 0;
          localValue_d8[0] = (localValue_d8[0] - *floatPointer7) * floatValue3 + *floatPointer7;
          ppfStack_f0 = (float **)inputRegister;
          stackPointerPointer_f4 = (uint8_t **)inputRegister;
          stackUnsignedValue_f8 = inputRegister;
          floatValue2 = floatPointer7[1];
          unsignedValue10 = inputRegister & inputRegister & inputRegister;
          floatPointer5 = afStack_120;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer5 = *floatPointer4;
            floatPointer4 = floatPointer4 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
          localValue_d8[1] = (localValue_d8[1] - floatValue1) * floatValue3 + floatValue2;
          localValue_d8[2] = (localValue_d8[2] - floatPointer7[2]) * floatValue3 + floatPointer7[2];
          localValue_c0 = (localValue_c0 - floatPointer7[6]) * floatValue3 + floatPointer7[6];
          localValue_bc = (localValue_bc - floatPointer7[7]) * floatValue3 + floatPointer7[7];
          localValue_b8 = (localValue_b8 - floatPointer7[8]) * floatValue3 + floatPointer7[8];
          localValue_d8[3] = (localValue_d8[3] - floatPointer7[3]) * floatValue3 + floatPointer7[3];
          localValue_c8 = (localValue_c8 - floatPointer7[4]) * floatValue3 + floatPointer7[4];
          localValue_c4 = (localValue_c4 - floatPointer7[5]) * floatValue3 + floatPointer7[5];
          floatPointer5 = localValue_d8;
          floatPointer4 = afStack_148;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer4 = *floatPointer5;
            floatPointer5 = floatPointer5 + 1;
            floatPointer4 = floatPointer4 + 1;
          }
          floatPointer5 = afStack_170;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer5 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
          QVertex_ClipTriangle();
        }
        if (unsignedValue10 != 0) goto label_0050d4a0;
      }
      localValue_9c = (uint8_t *)&parameter1;
      localValue_98 = (uint8_t *)&fStack0000002c;
      stackPointerPointer_f4 = &localValue_9c;
      localValue_94 = (uint8_t *)&fStack00000054;
      ppfStack_f0 = (float **)inputRegister;
      stackUnsignedValue_f8 = 0x50d35d;
      (*inputRegister)();
      if ((((globalData_00c28c7f & 0x80) != 0) && ((globalData_00c28c8c & 0x80) != 0)) &&
         ((globalData_00c28c69 & 0x80) != 0)) {
        floatPointerPointer9 = localValue_b0;
        integerValue11 = 3;
        parameter3 = 1.0 / parameter3;
        inputRegister = 1.0 / inputRegister;
        inputRegister = 1.0 / inputRegister;
        floatPointer5 = afStack_90 + 1;
        do {
          floatPointer7 = *floatPointerPointer9;
          floatPointerPointer9 = floatPointerPointer9 + 1;
          floatPointer5[-1] = *floatPointer7;
          *floatPointer5 = floatPointer7[1];
          integerValue11 = integerValue11 + -1;
          floatPointer5[1] = floatPointer7[2] * 0.99 - 4.096;
          floatPointer5[5] = 0.5;
          floatPointer5[6] = 0.5;
          floatPointer5[7] = 1.0;
          floatPointer5[4] = 1.0;
          floatPointer5[2] = 0.0;
          floatPointer5[3] = 0.0;
          floatPointer5 = floatPointer5 + 9;
        } while (integerValue11 != 0);
        ppfStack_f0 = localValue_b0;
        localValue_b0[4] = afStack_90;
        localValue_b0[1] = (float *)0x40060000;
        localValue_b0[0] = (float *)0x0;
        localValue_b0[2] = (float *)0xffffffff;
        localValue_b0[3] = (float *)0x3;
        globalData_00a84a50 = 0;
        stackPointerPointer_f4 = (uint8_t **)0x50d44b;
        D3DQVertex_Emit();
        integerValue11 = 3;
        floatPointer5 = afStack_90 + 2;
        do {
          integerValue11 = integerValue11 + -1;
          *floatPointer5 = *floatPointer5 * 0.99;
          floatPointer5[4] = 0.0;
          floatPointer5[5] = 0.0;
          floatPointer5[6] = 1.0;
          floatPointer5 = floatPointer5 + 9;
        } while (integerValue11 != 0);
        ppfStack_f0 = localValue_b0;
        floatPointer5 = afStack_90;
        floatPointer7 = afStack_24;
        for (integerValue11 = 9; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *floatPointer7 = *floatPointer5;
          floatPointer5 = floatPointer5 + 1;
          floatPointer7 = floatPointer7 + 1;
        }
        localValue_b0[0] = (float *)0x1;
        localValue_b0[3] = (float *)0x4;
        stackPointerPointer_f4 = (uint8_t **)0x50d49d;
        D3DQVertex_Emit();
      }
    }
  }
label_0050d4a0:
  globalData_00a7da08 = globalData_00a7da08 + -1;
  return;
}
