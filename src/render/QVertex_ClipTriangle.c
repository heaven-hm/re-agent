/*
 * Project I.G.I. (2000) - decompiled function 0050BF20
 *
 * Name      : QVertex_ClipTriangle
 * Module    : render
 * Signature : uint32_t QVertex_ClipTriangle(double param1, uint32_t param2, double param3)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t QVertex_ClipTriangle(double param1, uint32_t param2, double param3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float * floatPtr4;
  float * floatPtr5;
  float * floatPtr6;
  float * floatPtr7;
  uint32_t uintValue8;
  float ** floatPtrPtr9;
  uint32_t uintValue10;
  int32_t intValue11;
  float * floatPtr12;
  uint32_t inStack00000028;
  float fStack0000002c;
  float inStack00000034;
  uint32_t inStack00000050;
  float fStack00000054;
  float inStack0000005c;
  uint32_t inStack00000078;
  uint32_t inStack0000007c;
  CodePointer * inStack00000080;
  uint32_t inStack00000084;
  float afStack_170 [10];
  float afStack_148 [10];
  float afStack_120 [10];
  uint32_t stackUint_f8;
  uint8_t ** stackUintPtrPtr_f4;
  float ** ppfStack_f0;
  float localVar_d8 [4];
  float localVar_c8;
  float localVar_c4;
  float localVar_c0;
  float localVar_bc;
  float localVar_b8;
  int32_t localVar_b4;
  float * localVar_b0 [5];
  uint8_t * localVar_9c;
  uint8_t * localVar_98;
  uint8_t * localVar_94;
  float afStack_90 [27];
  float afStack_24 [9];

  localVar_b0[2] = &fStack00000054;
  globalData_00a7da08 = globalData_00a7da08 + 1;
  localVar_b0[1] = &fStack0000002c;
  localVar_b0[0] = &param1;
  uintValue10 = inStack00000028 | inStack00000050 | inStack00000078;
  if (((inStack00000028 & inStack00000050 & inStack00000078) == 0) && ((uintValue10 & 0x10) == 0))
  {
    uintValue8 = 0;
    if ((uintValue10 & 1) != 0) {
      uintValue8 = inStack00000028 & 1;
      uintValue10 = inStack00000050 & 1;
      if ((inStack00000078 & 1) + uintValue8 + uintValue10 == 2) {
        if (uintValue8 == 0) {
          floatPtr5 = &param1;
          floatPtr7 = &param1;
          floatPtr4 = &fStack0000002c;
          floatPtr6 = &fStack00000054;
        }
        else if (uintValue10 == 0) {
          floatPtr5 = &fStack0000002c;
          floatPtr7 = &fStack0000002c;
          floatPtr4 = &fStack00000054;
          floatPtr6 = &param1;
        }
        else {
          floatPtr5 = &fStack00000054;
          floatPtr7 = &fStack00000054;
          floatPtr4 = &param1;
          floatPtr6 = &fStack0000002c;
        }
        floatValue1 = (globalData_00bcabd0 - *floatPtr5) / (*floatPtr4 - *floatPtr5);
        *floatPtr4 = (*floatPtr4 - *floatPtr5) * floatValue1 + *floatPtr5;
        floatPtr4[1] = (floatPtr4[1] - floatPtr5[1]) * floatValue1 + floatPtr5[1];
        floatPtr4[2] = (floatPtr4[2] - floatPtr5[2]) * floatValue1 + floatPtr5[2];
        floatPtr4[6] = (floatPtr4[6] - floatPtr5[6]) * floatValue1 + floatPtr5[6];
        floatPtr4[7] = (floatPtr4[7] - floatPtr5[7]) * floatValue1 + floatPtr5[7];
        floatPtr4[8] = (floatPtr4[8] - floatPtr5[8]) * floatValue1 + floatPtr5[8];
        floatPtr4[3] = (floatPtr4[3] - floatPtr5[3]) * floatValue1 + floatPtr5[3];
        floatPtr4[4] = (floatPtr4[4] - floatPtr5[4]) * floatValue1 + floatPtr5[4];
        floatPtr4[5] = (floatPtr4[5] - floatPtr5[5]) * floatValue1 + floatPtr5[5];
        floatPtr4[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr4[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPtr4)) << 1 |
                            (uint32_t)(floatPtr4[1] < globalData_00bcabd4)) << 1);
        floatValue1 = (globalData_00bcabd0 - *floatPtr7) / (*floatPtr6 - *floatPtr7);
        *floatPtr6 = (*floatPtr6 - *floatPtr7) * floatValue1 + *floatPtr7;
        floatPtr6[1] = (floatPtr6[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
        floatPtr6[2] = (floatPtr6[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
        floatPtr6[6] = (floatPtr6[6] - floatPtr7[6]) * floatValue1 + floatPtr7[6];
        floatPtr6[7] = (floatPtr6[7] - floatPtr7[7]) * floatValue1 + floatPtr7[7];
        floatPtr6[8] = (floatPtr6[8] - floatPtr7[8]) * floatValue1 + floatPtr7[8];
        floatPtr6[3] = (floatPtr6[3] - floatPtr7[3]) * floatValue1 + floatPtr7[3];
        floatPtr6[4] = (floatPtr6[4] - floatPtr7[4]) * floatValue1 + floatPtr7[4];
        floatPtr6[5] = (floatPtr6[5] - floatPtr7[5]) * floatValue1 + floatPtr7[5];
        floatPtr6[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr6[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPtr6)) << 1 |
                            (uint32_t)(floatPtr6[1] < globalData_00bcabd4)) << 1);
        uintValue10 = inStack00000028 | inStack00000050 | inStack00000078;
        uintValue8 = inStack00000028 & inStack00000050 & inStack00000078;
      }
      else {
        if (uintValue8 == 0) {
          if (uintValue10 == 0) {
            floatPtr5 = &param1;
            floatPtr7 = &fStack0000002c;
            floatPtr4 = &fStack00000054;
          }
          else {
            floatPtr5 = &fStack00000054;
            floatPtr7 = &param1;
            floatPtr4 = &fStack0000002c;
          }
        }
        else {
          floatPtr5 = &fStack0000002c;
          floatPtr7 = &fStack00000054;
          floatPtr4 = &param1;
        }
        floatValue1 = *floatPtr4;
        floatValue2 = *floatPtr5;
        floatValue3 = (globalData_00bcabd0 - *floatPtr5) / (floatValue1 - floatValue2);
        floatPtr6 = floatPtr4;
        floatPtr12 = localVar_d8;
        for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
          *floatPtr12 = *floatPtr6;
          floatPtr6 = floatPtr6 + 1;
          floatPtr12 = floatPtr12 + 1;
        }
        *floatPtr4 = (floatValue1 - floatValue2) * floatValue3 + *floatPtr5;
        floatPtr4[1] = (floatPtr4[1] - floatPtr5[1]) * floatValue3 + floatPtr5[1];
        floatPtr4[2] = (floatPtr4[2] - floatPtr5[2]) * floatValue3 + floatPtr5[2];
        floatPtr4[6] = (floatPtr4[6] - floatPtr5[6]) * floatValue3 + floatPtr5[6];
        floatPtr4[7] = (floatPtr4[7] - floatPtr5[7]) * floatValue3 + floatPtr5[7];
        floatPtr4[8] = (floatPtr4[8] - floatPtr5[8]) * floatValue3 + floatPtr5[8];
        floatPtr4[3] = (floatPtr4[3] - floatPtr5[3]) * floatValue3 + floatPtr5[3];
        floatPtr4[4] = (floatPtr4[4] - floatPtr5[4]) * floatValue3 + floatPtr5[4];
        floatPtr4[5] = (floatPtr4[5] - floatPtr5[5]) * floatValue3 + floatPtr5[5];
        floatPtr4[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr4[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPtr4)) << 1 |
                            (uint32_t)(floatPtr4[1] < globalData_00bcabd4)) << 1);
        floatValue1 = (globalData_00bcabd0 - *floatPtr7) / (localVar_d8[0] - *floatPtr7);
        localVar_d8[0] = (localVar_d8[0] - *floatPtr7) * floatValue1 + *floatPtr7;
        localVar_d8[1] = (localVar_d8[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
        localVar_d8[2] = (localVar_d8[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
        localVar_c0 = (localVar_c0 - floatPtr7[6]) * floatValue1 + floatPtr7[6];
        localVar_bc = (localVar_bc - floatPtr7[7]) * floatValue1 + floatPtr7[7];
        localVar_b8 = (localVar_b8 - floatPtr7[8]) * floatValue1 + floatPtr7[8];
        localVar_d8[3] = (localVar_d8[3] - floatPtr7[3]) * floatValue1 + floatPtr7[3];
        localVar_c8 = (localVar_c8 - floatPtr7[4]) * floatValue1 + floatPtr7[4];
        localVar_c4 = (localVar_c4 - floatPtr7[5]) * floatValue1 + floatPtr7[5];
        localVar_b4 = (((uint32_t)(globalData_00bcabdc + 1.0 < localVar_d8[1]) * 2 |
                    (uint32_t)(globalData_00bcabd8 + 1.0 < localVar_d8[0])) << 1 |
                   (uint32_t)(localVar_d8[1] < globalData_00bcabd4)) << 1;
        uintValue8 = inStack00000028 & inStack00000050 & inStack00000078;
        ppfStack_f0 = (float **)inStack00000084;
        uintValue10 = inStack00000028 | inStack00000050 | inStack00000078;
        stackUintPtrPtr_f4 = (uint8_t **)inStack00000080;
        stackUint_f8 = inStack0000007c;
        floatPtr5 = afStack_120;
        for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
          *floatPtr5 = *floatPtr4;
          floatPtr4 = floatPtr4 + 1;
          floatPtr5 = floatPtr5 + 1;
        }
        floatPtr5 = localVar_d8;
        floatPtr4 = afStack_148;
        for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
          *floatPtr4 = *floatPtr5;
          floatPtr5 = floatPtr5 + 1;
          floatPtr4 = floatPtr4 + 1;
        }
        floatPtr5 = afStack_170;
        for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
          *floatPtr5 = *floatPtr7;
          floatPtr7 = floatPtr7 + 1;
          floatPtr5 = floatPtr5 + 1;
        }
        ((uint32_t (*)())QVertex_ClipTriangle)();
      }
    }
    if (uintValue8 == 0) {
      if ((uintValue10 & 2) != 0) {
        uintValue8 = inStack00000028 & 2;
        uintValue10 = inStack00000050 & 2;
        if ((inStack00000078 & 2) + uintValue8 + uintValue10 == 4) {
          if (uintValue8 == 0) {
            floatPtr5 = &param1;
            floatPtr7 = &param1;
            floatPtr4 = &fStack0000002c;
            floatPtr6 = &fStack00000054;
          }
          else if (uintValue10 == 0) {
            floatPtr5 = &fStack0000002c;
            floatPtr7 = &fStack0000002c;
            floatPtr4 = &fStack00000054;
            floatPtr6 = &param1;
          }
          else {
            floatPtr5 = &fStack00000054;
            floatPtr7 = &fStack00000054;
            floatPtr4 = &param1;
            floatPtr6 = &fStack0000002c;
          }
          floatValue1 = (globalData_00bcabd4 - floatPtr5[1]) / (floatPtr4[1] - floatPtr5[1]);
          *floatPtr4 = (*floatPtr4 - *floatPtr5) * floatValue1 + *floatPtr5;
          floatPtr4[1] = (floatPtr4[1] - floatPtr5[1]) * floatValue1 + floatPtr5[1];
          floatPtr4[2] = (floatPtr4[2] - floatPtr5[2]) * floatValue1 + floatPtr5[2];
          floatPtr4[6] = (floatPtr4[6] - floatPtr5[6]) * floatValue1 + floatPtr5[6];
          floatPtr4[7] = (floatPtr4[7] - floatPtr5[7]) * floatValue1 + floatPtr5[7];
          floatPtr4[8] = (floatPtr4[8] - floatPtr5[8]) * floatValue1 + floatPtr5[8];
          floatPtr4[3] = (floatPtr4[3] - floatPtr5[3]) * floatValue1 + floatPtr5[3];
          floatPtr4[4] = (floatPtr4[4] - floatPtr5[4]) * floatValue1 + floatPtr5[4];
          floatPtr4[5] = (floatPtr4[5] - floatPtr5[5]) * floatValue1 + floatPtr5[5];
          floatPtr4[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr4[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPtr4)) << 2);
          floatValue1 = (globalData_00bcabd4 - floatPtr7[1]) / (floatPtr6[1] - floatPtr7[1]);
          *floatPtr6 = (*floatPtr6 - *floatPtr7) * floatValue1 + *floatPtr7;
          floatPtr6[1] = (floatPtr6[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
          floatPtr6[2] = (floatPtr6[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
          floatPtr6[6] = (floatPtr6[6] - floatPtr7[6]) * floatValue1 + floatPtr7[6];
          floatPtr6[7] = (floatPtr6[7] - floatPtr7[7]) * floatValue1 + floatPtr7[7];
          floatPtr6[8] = (floatPtr6[8] - floatPtr7[8]) * floatValue1 + floatPtr7[8];
          floatPtr6[3] = (floatPtr6[3] - floatPtr7[3]) * floatValue1 + floatPtr7[3];
          floatPtr6[4] = (floatPtr6[4] - floatPtr7[4]) * floatValue1 + floatPtr7[4];
          floatPtr6[5] = (floatPtr6[5] - floatPtr7[5]) * floatValue1 + floatPtr7[5];
          floatPtr6[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr6[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPtr6)) << 2);
          uintValue10 = inStack00000028 | inStack00000050 | inStack00000078;
          uintValue8 = inStack00000028 & inStack00000050 & inStack00000078;
        }
        else {
          if (uintValue8 == 0) {
            if (uintValue10 == 0) {
              floatPtr5 = &param1;
              floatPtr7 = &fStack0000002c;
              floatPtr4 = &fStack00000054;
            }
            else {
              floatPtr5 = &fStack00000054;
              floatPtr7 = &param1;
              floatPtr4 = &fStack0000002c;
            }
          }
          else {
            floatPtr5 = &fStack0000002c;
            floatPtr7 = &fStack00000054;
            floatPtr4 = &param1;
          }
          floatValue1 = (globalData_00bcabd4 - floatPtr5[1]) / (floatPtr4[1] - floatPtr5[1]);
          floatPtr6 = floatPtr4;
          floatPtr12 = localVar_d8;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr12 = *floatPtr6;
            floatPtr6 = floatPtr6 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          *floatPtr4 = (*floatPtr4 - *floatPtr5) * floatValue1 + *floatPtr5;
          floatPtr4[1] = (floatPtr4[1] - floatPtr5[1]) * floatValue1 + floatPtr5[1];
          floatPtr4[2] = (floatPtr4[2] - floatPtr5[2]) * floatValue1 + floatPtr5[2];
          floatPtr4[6] = (floatPtr4[6] - floatPtr5[6]) * floatValue1 + floatPtr5[6];
          floatPtr4[7] = (floatPtr4[7] - floatPtr5[7]) * floatValue1 + floatPtr5[7];
          floatPtr4[8] = (floatPtr4[8] - floatPtr5[8]) * floatValue1 + floatPtr5[8];
          floatPtr4[3] = (floatPtr4[3] - floatPtr5[3]) * floatValue1 + floatPtr5[3];
          floatPtr4[4] = (floatPtr4[4] - floatPtr5[4]) * floatValue1 + floatPtr5[4];
          floatPtr4[5] = (floatPtr4[5] - floatPtr5[5]) * floatValue1 + floatPtr5[5];
          floatPtr4[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr4[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPtr4)) << 2);
          floatValue1 = (globalData_00bcabd4 - floatPtr7[1]) / (localVar_d8[1] - floatPtr7[1]);
          localVar_d8[0] = (localVar_d8[0] - *floatPtr7) * floatValue1 + *floatPtr7;
          localVar_d8[1] = (localVar_d8[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
          localVar_d8[2] = (localVar_d8[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
          localVar_c0 = (localVar_c0 - floatPtr7[6]) * floatValue1 + floatPtr7[6];
          localVar_bc = (localVar_bc - floatPtr7[7]) * floatValue1 + floatPtr7[7];
          localVar_b8 = (localVar_b8 - floatPtr7[8]) * floatValue1 + floatPtr7[8];
          localVar_d8[3] = (localVar_d8[3] - floatPtr7[3]) * floatValue1 + floatPtr7[3];
          localVar_c8 = (localVar_c8 - floatPtr7[4]) * floatValue1 + floatPtr7[4];
          localVar_c4 = (localVar_c4 - floatPtr7[5]) * floatValue1 + floatPtr7[5];
          localVar_b4 = ((uint32_t)(globalData_00bcabdc + 1.0 < localVar_d8[1]) * 2 |
                     (uint32_t)(globalData_00bcabd8 + 1.0 < localVar_d8[0])) << 2;
          uintValue8 = inStack00000028 & inStack00000050 & inStack00000078;
          ppfStack_f0 = (float **)inStack00000084;
          uintValue10 = inStack00000028 | inStack00000050 | inStack00000078;
          stackUintPtrPtr_f4 = (uint8_t **)inStack00000080;
          stackUint_f8 = inStack0000007c;
          floatPtr5 = afStack_120;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr5 = *floatPtr4;
            floatPtr4 = floatPtr4 + 1;
            floatPtr5 = floatPtr5 + 1;
          }
          floatPtr5 = localVar_d8;
          floatPtr4 = afStack_148;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr4 = *floatPtr5;
            floatPtr5 = floatPtr5 + 1;
            floatPtr4 = floatPtr4 + 1;
          }
          floatPtr5 = afStack_170;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr5 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr5 = floatPtr5 + 1;
          }
          ((uint32_t (*)())QVertex_ClipTriangle)();
        }
        if (uintValue8 != 0) goto label_0050d4a0;
      }
      if ((uintValue10 & 4) != 0) {
        uintValue8 = inStack00000028 & 4;
        uintValue10 = inStack00000050 & 4;
        if ((inStack00000078 & 4) + uintValue8 + uintValue10 == 8) {
          if (uintValue8 == 0) {
            floatPtr5 = &param1;
            floatPtr7 = &param1;
            floatPtr4 = &fStack0000002c;
            floatPtr6 = &fStack00000054;
          }
          else if (uintValue10 == 0) {
            floatPtr5 = &fStack0000002c;
            floatPtr7 = &fStack0000002c;
            floatPtr4 = &fStack00000054;
            floatPtr6 = &param1;
          }
          else {
            floatPtr5 = &fStack00000054;
            floatPtr7 = &fStack00000054;
            floatPtr4 = &param1;
            floatPtr6 = &fStack0000002c;
          }
          floatValue1 = ((globalData_00bcabd8 + 1.0) - *floatPtr5) / (*floatPtr4 - *floatPtr5);
          *floatPtr4 = (*floatPtr4 - *floatPtr5) * floatValue1 + *floatPtr5;
          floatPtr4[1] = (floatPtr4[1] - floatPtr5[1]) * floatValue1 + floatPtr5[1];
          floatPtr4[2] = (floatPtr4[2] - floatPtr5[2]) * floatValue1 + floatPtr5[2];
          floatPtr4[6] = (floatPtr4[6] - floatPtr5[6]) * floatValue1 + floatPtr5[6];
          floatPtr4[7] = (floatPtr4[7] - floatPtr5[7]) * floatValue1 + floatPtr5[7];
          floatPtr4[8] = (floatPtr4[8] - floatPtr5[8]) * floatValue1 + floatPtr5[8];
          floatPtr4[3] = (floatPtr4[3] - floatPtr5[3]) * floatValue1 + floatPtr5[3];
          floatPtr4[4] = (floatPtr4[4] - floatPtr5[4]) * floatValue1 + floatPtr5[4];
          floatPtr4[5] = (floatPtr4[5] - floatPtr5[5]) * floatValue1 + floatPtr5[5];
          floatPtr4[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr4[1]) << 3);
          floatValue1 = ((globalData_00bcabd8 + 1.0) - *floatPtr7) / (*floatPtr6 - *floatPtr7);
          *floatPtr6 = (*floatPtr6 - *floatPtr7) * floatValue1 + *floatPtr7;
          floatPtr6[1] = (floatPtr6[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
          floatPtr6[2] = (floatPtr6[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
          floatPtr6[6] = (floatPtr6[6] - floatPtr7[6]) * floatValue1 + floatPtr7[6];
          floatPtr6[7] = (floatPtr6[7] - floatPtr7[7]) * floatValue1 + floatPtr7[7];
          floatPtr6[8] = (floatPtr6[8] - floatPtr7[8]) * floatValue1 + floatPtr7[8];
          floatPtr6[3] = (floatPtr6[3] - floatPtr7[3]) * floatValue1 + floatPtr7[3];
          floatPtr6[4] = (floatPtr6[4] - floatPtr7[4]) * floatValue1 + floatPtr7[4];
          floatPtr6[5] = (floatPtr6[5] - floatPtr7[5]) * floatValue1 + floatPtr7[5];
          floatPtr6[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr6[1]) * 8);
          uintValue10 = inStack00000028 | inStack00000050 | inStack00000078;
          uintValue8 = inStack00000028 & inStack00000050 & inStack00000078;
        }
        else {
          if (uintValue8 == 0) {
            if (uintValue10 == 0) {
              floatPtr5 = &param1;
              floatPtr7 = &fStack0000002c;
              floatPtr4 = &fStack00000054;
            }
            else {
              floatPtr5 = &fStack00000054;
              floatPtr7 = &param1;
              floatPtr4 = &fStack0000002c;
            }
          }
          else {
            floatPtr5 = &fStack0000002c;
            floatPtr7 = &fStack00000054;
            floatPtr4 = &param1;
          }
          floatValue1 = *floatPtr4;
          floatValue2 = *floatPtr5;
          floatValue3 = *floatPtr5;
          floatPtr6 = floatPtr4;
          floatPtr12 = localVar_d8;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr12 = *floatPtr6;
            floatPtr6 = floatPtr6 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          floatValue3 = ((globalData_00bcabd8 + 1.0) - floatValue3) / (floatValue1 - floatValue2);
          *floatPtr4 = (floatValue1 - floatValue2) * floatValue3 + *floatPtr5;
          floatPtr4[1] = (floatPtr4[1] - floatPtr5[1]) * floatValue3 + floatPtr5[1];
          floatPtr4[2] = (floatPtr4[2] - floatPtr5[2]) * floatValue3 + floatPtr5[2];
          floatPtr4[6] = (floatPtr4[6] - floatPtr5[6]) * floatValue3 + floatPtr5[6];
          floatPtr4[7] = (floatPtr4[7] - floatPtr5[7]) * floatValue3 + floatPtr5[7];
          floatPtr4[8] = (floatPtr4[8] - floatPtr5[8]) * floatValue3 + floatPtr5[8];
          floatPtr4[3] = (floatPtr4[3] - floatPtr5[3]) * floatValue3 + floatPtr5[3];
          floatPtr4[4] = (floatPtr4[4] - floatPtr5[4]) * floatValue3 + floatPtr5[4];
          floatPtr4[5] = (floatPtr4[5] - floatPtr5[5]) * floatValue3 + floatPtr5[5];
          floatPtr4[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr4[1]) << 3);
          floatValue1 = ((globalData_00bcabd8 + 1.0) - *floatPtr7) / (localVar_d8[0] - *floatPtr7);
          localVar_d8[0] = (localVar_d8[0] - *floatPtr7) * floatValue1 + *floatPtr7;
          localVar_d8[1] = (localVar_d8[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
          localVar_d8[2] = (localVar_d8[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
          localVar_c0 = (localVar_c0 - floatPtr7[6]) * floatValue1 + floatPtr7[6];
          localVar_bc = (localVar_bc - floatPtr7[7]) * floatValue1 + floatPtr7[7];
          localVar_b8 = (localVar_b8 - floatPtr7[8]) * floatValue1 + floatPtr7[8];
          localVar_d8[3] = (localVar_d8[3] - floatPtr7[3]) * floatValue1 + floatPtr7[3];
          localVar_c8 = (localVar_c8 - floatPtr7[4]) * floatValue1 + floatPtr7[4];
          localVar_c4 = (localVar_c4 - floatPtr7[5]) * floatValue1 + floatPtr7[5];
          localVar_b4 = (uint32_t)(globalData_00bcabdc + 1.0 < localVar_d8[1]) * 8;
          uintValue8 = inStack00000028 & inStack00000050 & inStack00000078;
          ppfStack_f0 = (float **)inStack00000084;
          stackUintPtrPtr_f4 = (uint8_t **)inStack00000080;
          stackUint_f8 = inStack0000007c;
          uintValue10 = inStack00000028 | inStack00000050 | inStack00000078;
          floatPtr5 = afStack_120;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr5 = *floatPtr4;
            floatPtr4 = floatPtr4 + 1;
            floatPtr5 = floatPtr5 + 1;
          }
          floatPtr5 = localVar_d8;
          floatPtr4 = afStack_148;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr4 = *floatPtr5;
            floatPtr5 = floatPtr5 + 1;
            floatPtr4 = floatPtr4 + 1;
          }
          floatPtr5 = afStack_170;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr5 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr5 = floatPtr5 + 1;
          }
          ((uint32_t (*)())QVertex_ClipTriangle)();
        }
        if (uintValue8 != 0) goto label_0050d4a0;
      }
      if ((uintValue10 & 8) != 0) {
        uintValue8 = inStack00000028 & 8;
        uintValue10 = inStack00000050 & 8;
        if ((inStack00000078 & 8) + uintValue8 + uintValue10 == 0x10) {
          if (uintValue8 == 0) {
            floatPtr5 = &param1;
            floatPtr7 = &param1;
            floatPtr4 = &fStack0000002c;
            floatPtr6 = &fStack00000054;
          }
          else if (uintValue10 == 0) {
            floatPtr5 = &fStack0000002c;
            floatPtr7 = &fStack0000002c;
            floatPtr4 = &fStack00000054;
            floatPtr6 = &param1;
          }
          else {
            floatPtr5 = &fStack00000054;
            floatPtr7 = &fStack00000054;
            floatPtr4 = &param1;
            floatPtr6 = &fStack0000002c;
          }
          floatValue3 = ((globalData_00bcabdc + 1.0) - floatPtr5[1]) / (floatPtr4[1] - floatPtr5[1]);
          *floatPtr4 = (*floatPtr4 - *floatPtr5) * floatValue3 + *floatPtr5;
          floatPtr4[1] = (floatPtr4[1] - floatPtr5[1]) * floatValue3 + floatPtr5[1];
          floatPtr4[2] = (floatPtr4[2] - floatPtr5[2]) * floatValue3 + floatPtr5[2];
          floatPtr4[6] = (floatPtr4[6] - floatPtr5[6]) * floatValue3 + floatPtr5[6];
          floatPtr4[7] = (floatPtr4[7] - floatPtr5[7]) * floatValue3 + floatPtr5[7];
          floatPtr4[8] = (floatPtr4[8] - floatPtr5[8]) * floatValue3 + floatPtr5[8];
          floatPtr4[3] = (floatPtr4[3] - floatPtr5[3]) * floatValue3 + floatPtr5[3];
          floatPtr4[4] = (floatPtr4[4] - floatPtr5[4]) * floatValue3 + floatPtr5[4];
          floatValue1 = floatPtr5[5];
          floatValue2 = floatPtr5[5];
          floatPtr4[9] = 0.0;
          floatPtr4[5] = (floatPtr4[5] - floatValue1) * floatValue3 + floatValue2;
          floatValue3 = ((globalData_00bcabdc + 1.0) - floatPtr7[1]) / (floatPtr6[1] - floatPtr7[1]);
          *floatPtr6 = (*floatPtr6 - *floatPtr7) * floatValue3 + *floatPtr7;
          floatPtr6[1] = (floatPtr6[1] - floatPtr7[1]) * floatValue3 + floatPtr7[1];
          floatPtr6[2] = (floatPtr6[2] - floatPtr7[2]) * floatValue3 + floatPtr7[2];
          floatPtr6[6] = (floatPtr6[6] - floatPtr7[6]) * floatValue3 + floatPtr7[6];
          floatPtr6[7] = (floatPtr6[7] - floatPtr7[7]) * floatValue3 + floatPtr7[7];
          floatPtr6[8] = (floatPtr6[8] - floatPtr7[8]) * floatValue3 + floatPtr7[8];
          floatPtr6[3] = (floatPtr6[3] - floatPtr7[3]) * floatValue3 + floatPtr7[3];
          floatPtr6[4] = (floatPtr6[4] - floatPtr7[4]) * floatValue3 + floatPtr7[4];
          floatValue1 = floatPtr7[5];
          floatValue2 = floatPtr7[5];
          floatPtr6[9] = 0.0;
          floatPtr6[5] = (floatPtr6[5] - floatValue1) * floatValue3 + floatValue2;
          uintValue10 = inStack00000028 & inStack00000050 & inStack00000078;
        }
        else {
          if (uintValue8 == 0) {
            if (uintValue10 == 0) {
              floatPtr5 = &param1;
              floatPtr7 = &fStack0000002c;
              floatPtr4 = &fStack00000054;
            }
            else {
              floatPtr5 = &fStack00000054;
              floatPtr7 = &param1;
              floatPtr4 = &fStack0000002c;
            }
          }
          else {
            floatPtr5 = &fStack0000002c;
            floatPtr7 = &fStack00000054;
            floatPtr4 = &param1;
          }
          floatValue1 = floatPtr5[1];
          floatValue2 = floatPtr4[1];
          floatValue3 = floatPtr5[1];
          floatPtr6 = floatPtr4;
          floatPtr12 = localVar_d8;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr12 = *floatPtr6;
            floatPtr6 = floatPtr6 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          floatValue3 = ((globalData_00bcabdc + 1.0) - floatValue1) / (floatValue2 - floatValue3);
          *floatPtr4 = (*floatPtr4 - *floatPtr5) * floatValue3 + *floatPtr5;
          floatPtr4[1] = (floatPtr4[1] - floatPtr5[1]) * floatValue3 + floatPtr5[1];
          floatPtr4[2] = (floatPtr4[2] - floatPtr5[2]) * floatValue3 + floatPtr5[2];
          floatPtr4[6] = (floatPtr4[6] - floatPtr5[6]) * floatValue3 + floatPtr5[6];
          floatPtr4[7] = (floatPtr4[7] - floatPtr5[7]) * floatValue3 + floatPtr5[7];
          floatPtr4[8] = (floatPtr4[8] - floatPtr5[8]) * floatValue3 + floatPtr5[8];
          floatPtr4[3] = (floatPtr4[3] - floatPtr5[3]) * floatValue3 + floatPtr5[3];
          floatPtr4[4] = (floatPtr4[4] - floatPtr5[4]) * floatValue3 + floatPtr5[4];
          floatValue1 = floatPtr5[5];
          floatValue2 = floatPtr5[5];
          floatPtr4[9] = 0.0;
          floatPtr4[5] = (floatPtr4[5] - floatValue1) * floatValue3 + floatValue2;
          floatValue1 = floatPtr7[1];
          floatValue3 = ((globalData_00bcabdc + 1.0) - floatPtr7[1]) / (localVar_d8[1] - floatValue1);
          localVar_b4 = 0;
          localVar_d8[0] = (localVar_d8[0] - *floatPtr7) * floatValue3 + *floatPtr7;
          ppfStack_f0 = (float **)inStack00000084;
          stackUintPtrPtr_f4 = (uint8_t **)inStack00000080;
          stackUint_f8 = inStack0000007c;
          floatValue2 = floatPtr7[1];
          uintValue10 = inStack00000028 & inStack00000050 & inStack00000078;
          floatPtr5 = afStack_120;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr5 = *floatPtr4;
            floatPtr4 = floatPtr4 + 1;
            floatPtr5 = floatPtr5 + 1;
          }
          localVar_d8[1] = (localVar_d8[1] - floatValue1) * floatValue3 + floatValue2;
          localVar_d8[2] = (localVar_d8[2] - floatPtr7[2]) * floatValue3 + floatPtr7[2];
          localVar_c0 = (localVar_c0 - floatPtr7[6]) * floatValue3 + floatPtr7[6];
          localVar_bc = (localVar_bc - floatPtr7[7]) * floatValue3 + floatPtr7[7];
          localVar_b8 = (localVar_b8 - floatPtr7[8]) * floatValue3 + floatPtr7[8];
          localVar_d8[3] = (localVar_d8[3] - floatPtr7[3]) * floatValue3 + floatPtr7[3];
          localVar_c8 = (localVar_c8 - floatPtr7[4]) * floatValue3 + floatPtr7[4];
          localVar_c4 = (localVar_c4 - floatPtr7[5]) * floatValue3 + floatPtr7[5];
          floatPtr5 = localVar_d8;
          floatPtr4 = afStack_148;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr4 = *floatPtr5;
            floatPtr5 = floatPtr5 + 1;
            floatPtr4 = floatPtr4 + 1;
          }
          floatPtr5 = afStack_170;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr5 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr5 = floatPtr5 + 1;
          }
          ((uint32_t (*)())QVertex_ClipTriangle)();
        }
        if (uintValue10 != 0) goto label_0050d4a0;
      }
      localVar_9c = (uint8_t *)&param1;
      localVar_98 = (uint8_t *)&fStack0000002c;
      stackUintPtrPtr_f4 = &localVar_9c;
      localVar_94 = (uint8_t *)&fStack00000054;
      ppfStack_f0 = (float **)inStack00000084;
      stackUint_f8 = 0x50d35d;
      (*inStack00000080)();
      if ((((globalData_00c28c7f & 0x80) != 0) && ((globalData_00c28c8c & 0x80) != 0)) &&
         ((globalData_00c28c69 & 0x80) != 0)) {
        floatPtrPtr9 = localVar_b0;
        intValue11 = 3;
        param3 = 1.0 / param3;
        inStack00000034 = 1.0 / inStack00000034;
        inStack0000005c = 1.0 / inStack0000005c;
        floatPtr5 = afStack_90 + 1;
        do {
          floatPtr7 = *floatPtrPtr9;
          floatPtrPtr9 = floatPtrPtr9 + 1;
          floatPtr5[-1] = *floatPtr7;
          *floatPtr5 = floatPtr7[1];
          intValue11 = intValue11 + -1;
          floatPtr5[1] = floatPtr7[2] * 0.99 - 4.096;
          floatPtr5[5] = 0.5;
          floatPtr5[6] = 0.5;
          floatPtr5[7] = 1.0;
          floatPtr5[4] = 1.0;
          floatPtr5[2] = 0.0;
          floatPtr5[3] = 0.0;
          floatPtr5 = floatPtr5 + 9;
        } while (intValue11 != 0);
        ppfStack_f0 = localVar_b0;
        localVar_b0[4] = afStack_90;
        localVar_b0[1] = (float *)0x40060000;
        localVar_b0[0] = (float *)0x0;
        localVar_b0[2] = (float *)0xffffffff;
        localVar_b0[3] = (float *)0x3;
        globalData_00a84a50 = 0;
        stackUintPtrPtr_f4 = (uint8_t **)0x50d44b;
        D3DQVertex_Emit((QVertexStrip *)(uintptr_t)((QVertexStrip *)0));
        intValue11 = 3;
        floatPtr5 = afStack_90 + 2;
        do {
          intValue11 = intValue11 + -1;
          *floatPtr5 = *floatPtr5 * 0.99;
          floatPtr5[4] = 0.0;
          floatPtr5[5] = 0.0;
          floatPtr5[6] = 1.0;
          floatPtr5 = floatPtr5 + 9;
        } while (intValue11 != 0);
        ppfStack_f0 = localVar_b0;
        floatPtr5 = afStack_90;
        floatPtr7 = afStack_24;
        for (intValue11 = 9; intValue11 != 0; intValue11 = intValue11 + -1) {
          *floatPtr7 = *floatPtr5;
          floatPtr5 = floatPtr5 + 1;
          floatPtr7 = floatPtr7 + 1;
        }
        localVar_b0[0] = (float *)0x1;
        localVar_b0[3] = (float *)0x4;
        stackUintPtrPtr_f4 = (uint8_t **)0x50d49d;
        D3DQVertex_Emit((QVertexStrip *)(uintptr_t)((QVertexStrip *)0));
      }
    }
  }
label_0050d4a0:
  globalData_00a7da08 = globalData_00a7da08 + -1;
  return 0;
}
