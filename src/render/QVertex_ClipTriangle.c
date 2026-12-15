/*
 * Project I.G.I. (2000) - decompiled function 0050BF20
 *
 * Name      : QVertex_ClipTriangle
 * Module    : render
 * Signature : uint32_t QVertex_ClipTriangle(double arg1, uint32_t arg2, double arg3)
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

uint32_t QVertex_ClipTriangle(double arg1, uint32_t arg2, double arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float * fPtr4;
  float * fPtr5;
  float * fPtr6;
  float * fPtr7;
  uint32_t uVal8;
  float ** fPtrPtr9;
  uint32_t uVal10;
  int32_t iVal11;
  float * fPtr12;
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
  uint32_t stackU_f8;
  uint8_t ** stackUPtrPtr_f4;
  float ** ppfStack_f0;
  float local_d8 [4];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int32_t local_b4;
  float * local_b0 [5];
  uint8_t * local_9c;
  uint8_t * local_98;
  uint8_t * local_94;
  float afStack_90 [27];
  float afStack_24 [9];

  local_b0[2] = &fStack00000054;
  globalData_00a7da08 = globalData_00a7da08 + 1;
  local_b0[1] = &fStack0000002c;
  local_b0[0] = &arg1;
  uVal10 = inStack00000028 | inStack00000050 | inStack00000078;
  if (((inStack00000028 & inStack00000050 & inStack00000078) == 0) && ((uVal10 & 0x10) == 0))
  {
    uVal8 = 0;
    if ((uVal10 & 1) != 0) {
      uVal8 = inStack00000028 & 1;
      uVal10 = inStack00000050 & 1;
      if ((inStack00000078 & 1) + uVal8 + uVal10 == 2) {
        if (uVal8 == 0) {
          fPtr5 = &arg1;
          fPtr7 = &arg1;
          fPtr4 = &fStack0000002c;
          fPtr6 = &fStack00000054;
        }
        else if (uVal10 == 0) {
          fPtr5 = &fStack0000002c;
          fPtr7 = &fStack0000002c;
          fPtr4 = &fStack00000054;
          fPtr6 = &arg1;
        }
        else {
          fPtr5 = &fStack00000054;
          fPtr7 = &fStack00000054;
          fPtr4 = &arg1;
          fPtr6 = &fStack0000002c;
        }
        fVal1 = (globalData_00bcabd0 - *fPtr5) / (*fPtr4 - *fPtr5);
        *fPtr4 = (*fPtr4 - *fPtr5) * fVal1 + *fPtr5;
        fPtr4[1] = (fPtr4[1] - fPtr5[1]) * fVal1 + fPtr5[1];
        fPtr4[2] = (fPtr4[2] - fPtr5[2]) * fVal1 + fPtr5[2];
        fPtr4[6] = (fPtr4[6] - fPtr5[6]) * fVal1 + fPtr5[6];
        fPtr4[7] = (fPtr4[7] - fPtr5[7]) * fVal1 + fPtr5[7];
        fPtr4[8] = (fPtr4[8] - fPtr5[8]) * fVal1 + fPtr5[8];
        fPtr4[3] = (fPtr4[3] - fPtr5[3]) * fVal1 + fPtr5[3];
        fPtr4[4] = (fPtr4[4] - fPtr5[4]) * fVal1 + fPtr5[4];
        fPtr4[5] = (fPtr4[5] - fPtr5[5]) * fVal1 + fPtr5[5];
        fPtr4[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < fPtr4[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *fPtr4)) << 1 |
                            (uint32_t)(fPtr4[1] < globalData_00bcabd4)) << 1);
        fVal1 = (globalData_00bcabd0 - *fPtr7) / (*fPtr6 - *fPtr7);
        *fPtr6 = (*fPtr6 - *fPtr7) * fVal1 + *fPtr7;
        fPtr6[1] = (fPtr6[1] - fPtr7[1]) * fVal1 + fPtr7[1];
        fPtr6[2] = (fPtr6[2] - fPtr7[2]) * fVal1 + fPtr7[2];
        fPtr6[6] = (fPtr6[6] - fPtr7[6]) * fVal1 + fPtr7[6];
        fPtr6[7] = (fPtr6[7] - fPtr7[7]) * fVal1 + fPtr7[7];
        fPtr6[8] = (fPtr6[8] - fPtr7[8]) * fVal1 + fPtr7[8];
        fPtr6[3] = (fPtr6[3] - fPtr7[3]) * fVal1 + fPtr7[3];
        fPtr6[4] = (fPtr6[4] - fPtr7[4]) * fVal1 + fPtr7[4];
        fPtr6[5] = (fPtr6[5] - fPtr7[5]) * fVal1 + fPtr7[5];
        fPtr6[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < fPtr6[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *fPtr6)) << 1 |
                            (uint32_t)(fPtr6[1] < globalData_00bcabd4)) << 1);
        uVal10 = inStack00000028 | inStack00000050 | inStack00000078;
        uVal8 = inStack00000028 & inStack00000050 & inStack00000078;
      }
      else {
        if (uVal8 == 0) {
          if (uVal10 == 0) {
            fPtr5 = &arg1;
            fPtr7 = &fStack0000002c;
            fPtr4 = &fStack00000054;
          }
          else {
            fPtr5 = &fStack00000054;
            fPtr7 = &arg1;
            fPtr4 = &fStack0000002c;
          }
        }
        else {
          fPtr5 = &fStack0000002c;
          fPtr7 = &fStack00000054;
          fPtr4 = &arg1;
        }
        fVal1 = *fPtr4;
        fVal2 = *fPtr5;
        fVal3 = (globalData_00bcabd0 - *fPtr5) / (fVal1 - fVal2);
        fPtr6 = fPtr4;
        fPtr12 = local_d8;
        for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
          *fPtr12 = *fPtr6;
          fPtr6 = fPtr6 + 1;
          fPtr12 = fPtr12 + 1;
        }
        *fPtr4 = (fVal1 - fVal2) * fVal3 + *fPtr5;
        fPtr4[1] = (fPtr4[1] - fPtr5[1]) * fVal3 + fPtr5[1];
        fPtr4[2] = (fPtr4[2] - fPtr5[2]) * fVal3 + fPtr5[2];
        fPtr4[6] = (fPtr4[6] - fPtr5[6]) * fVal3 + fPtr5[6];
        fPtr4[7] = (fPtr4[7] - fPtr5[7]) * fVal3 + fPtr5[7];
        fPtr4[8] = (fPtr4[8] - fPtr5[8]) * fVal3 + fPtr5[8];
        fPtr4[3] = (fPtr4[3] - fPtr5[3]) * fVal3 + fPtr5[3];
        fPtr4[4] = (fPtr4[4] - fPtr5[4]) * fVal3 + fPtr5[4];
        fPtr4[5] = (fPtr4[5] - fPtr5[5]) * fVal3 + fPtr5[5];
        fPtr4[9] = (float)((((uint32_t)(globalData_00bcabdc + 1.0 < fPtr4[1]) * 2 |
                             (uint32_t)(globalData_00bcabd8 + 1.0 < *fPtr4)) << 1 |
                            (uint32_t)(fPtr4[1] < globalData_00bcabd4)) << 1);
        fVal1 = (globalData_00bcabd0 - *fPtr7) / (local_d8[0] - *fPtr7);
        local_d8[0] = (local_d8[0] - *fPtr7) * fVal1 + *fPtr7;
        local_d8[1] = (local_d8[1] - fPtr7[1]) * fVal1 + fPtr7[1];
        local_d8[2] = (local_d8[2] - fPtr7[2]) * fVal1 + fPtr7[2];
        local_c0 = (local_c0 - fPtr7[6]) * fVal1 + fPtr7[6];
        local_bc = (local_bc - fPtr7[7]) * fVal1 + fPtr7[7];
        local_b8 = (local_b8 - fPtr7[8]) * fVal1 + fPtr7[8];
        local_d8[3] = (local_d8[3] - fPtr7[3]) * fVal1 + fPtr7[3];
        local_c8 = (local_c8 - fPtr7[4]) * fVal1 + fPtr7[4];
        local_c4 = (local_c4 - fPtr7[5]) * fVal1 + fPtr7[5];
        local_b4 = (((uint32_t)(globalData_00bcabdc + 1.0 < local_d8[1]) * 2 |
                    (uint32_t)(globalData_00bcabd8 + 1.0 < local_d8[0])) << 1 |
                   (uint32_t)(local_d8[1] < globalData_00bcabd4)) << 1;
        uVal8 = inStack00000028 & inStack00000050 & inStack00000078;
        ppfStack_f0 = (float **)inStack00000084;
        uVal10 = inStack00000028 | inStack00000050 | inStack00000078;
        stackUPtrPtr_f4 = (uint8_t **)inStack00000080;
        stackU_f8 = inStack0000007c;
        fPtr5 = afStack_120;
        for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
          *fPtr5 = *fPtr4;
          fPtr4 = fPtr4 + 1;
          fPtr5 = fPtr5 + 1;
        }
        fPtr5 = local_d8;
        fPtr4 = afStack_148;
        for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
          *fPtr4 = *fPtr5;
          fPtr5 = fPtr5 + 1;
          fPtr4 = fPtr4 + 1;
        }
        fPtr5 = afStack_170;
        for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
          *fPtr5 = *fPtr7;
          fPtr7 = fPtr7 + 1;
          fPtr5 = fPtr5 + 1;
        }
        ((uint32_t (*)())QVertex_ClipTriangle)();
      }
    }
    if (uVal8 == 0) {
      if ((uVal10 & 2) != 0) {
        uVal8 = inStack00000028 & 2;
        uVal10 = inStack00000050 & 2;
        if ((inStack00000078 & 2) + uVal8 + uVal10 == 4) {
          if (uVal8 == 0) {
            fPtr5 = &arg1;
            fPtr7 = &arg1;
            fPtr4 = &fStack0000002c;
            fPtr6 = &fStack00000054;
          }
          else if (uVal10 == 0) {
            fPtr5 = &fStack0000002c;
            fPtr7 = &fStack0000002c;
            fPtr4 = &fStack00000054;
            fPtr6 = &arg1;
          }
          else {
            fPtr5 = &fStack00000054;
            fPtr7 = &fStack00000054;
            fPtr4 = &arg1;
            fPtr6 = &fStack0000002c;
          }
          fVal1 = (globalData_00bcabd4 - fPtr5[1]) / (fPtr4[1] - fPtr5[1]);
          *fPtr4 = (*fPtr4 - *fPtr5) * fVal1 + *fPtr5;
          fPtr4[1] = (fPtr4[1] - fPtr5[1]) * fVal1 + fPtr5[1];
          fPtr4[2] = (fPtr4[2] - fPtr5[2]) * fVal1 + fPtr5[2];
          fPtr4[6] = (fPtr4[6] - fPtr5[6]) * fVal1 + fPtr5[6];
          fPtr4[7] = (fPtr4[7] - fPtr5[7]) * fVal1 + fPtr5[7];
          fPtr4[8] = (fPtr4[8] - fPtr5[8]) * fVal1 + fPtr5[8];
          fPtr4[3] = (fPtr4[3] - fPtr5[3]) * fVal1 + fPtr5[3];
          fPtr4[4] = (fPtr4[4] - fPtr5[4]) * fVal1 + fPtr5[4];
          fPtr4[5] = (fPtr4[5] - fPtr5[5]) * fVal1 + fPtr5[5];
          fPtr4[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < fPtr4[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *fPtr4)) << 2);
          fVal1 = (globalData_00bcabd4 - fPtr7[1]) / (fPtr6[1] - fPtr7[1]);
          *fPtr6 = (*fPtr6 - *fPtr7) * fVal1 + *fPtr7;
          fPtr6[1] = (fPtr6[1] - fPtr7[1]) * fVal1 + fPtr7[1];
          fPtr6[2] = (fPtr6[2] - fPtr7[2]) * fVal1 + fPtr7[2];
          fPtr6[6] = (fPtr6[6] - fPtr7[6]) * fVal1 + fPtr7[6];
          fPtr6[7] = (fPtr6[7] - fPtr7[7]) * fVal1 + fPtr7[7];
          fPtr6[8] = (fPtr6[8] - fPtr7[8]) * fVal1 + fPtr7[8];
          fPtr6[3] = (fPtr6[3] - fPtr7[3]) * fVal1 + fPtr7[3];
          fPtr6[4] = (fPtr6[4] - fPtr7[4]) * fVal1 + fPtr7[4];
          fPtr6[5] = (fPtr6[5] - fPtr7[5]) * fVal1 + fPtr7[5];
          fPtr6[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < fPtr6[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *fPtr6)) << 2);
          uVal10 = inStack00000028 | inStack00000050 | inStack00000078;
          uVal8 = inStack00000028 & inStack00000050 & inStack00000078;
        }
        else {
          if (uVal8 == 0) {
            if (uVal10 == 0) {
              fPtr5 = &arg1;
              fPtr7 = &fStack0000002c;
              fPtr4 = &fStack00000054;
            }
            else {
              fPtr5 = &fStack00000054;
              fPtr7 = &arg1;
              fPtr4 = &fStack0000002c;
            }
          }
          else {
            fPtr5 = &fStack0000002c;
            fPtr7 = &fStack00000054;
            fPtr4 = &arg1;
          }
          fVal1 = (globalData_00bcabd4 - fPtr5[1]) / (fPtr4[1] - fPtr5[1]);
          fPtr6 = fPtr4;
          fPtr12 = local_d8;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr12 = *fPtr6;
            fPtr6 = fPtr6 + 1;
            fPtr12 = fPtr12 + 1;
          }
          *fPtr4 = (*fPtr4 - *fPtr5) * fVal1 + *fPtr5;
          fPtr4[1] = (fPtr4[1] - fPtr5[1]) * fVal1 + fPtr5[1];
          fPtr4[2] = (fPtr4[2] - fPtr5[2]) * fVal1 + fPtr5[2];
          fPtr4[6] = (fPtr4[6] - fPtr5[6]) * fVal1 + fPtr5[6];
          fPtr4[7] = (fPtr4[7] - fPtr5[7]) * fVal1 + fPtr5[7];
          fPtr4[8] = (fPtr4[8] - fPtr5[8]) * fVal1 + fPtr5[8];
          fPtr4[3] = (fPtr4[3] - fPtr5[3]) * fVal1 + fPtr5[3];
          fPtr4[4] = (fPtr4[4] - fPtr5[4]) * fVal1 + fPtr5[4];
          fPtr4[5] = (fPtr4[5] - fPtr5[5]) * fVal1 + fPtr5[5];
          fPtr4[9] = (float)(((uint32_t)(globalData_00bcabdc + 1.0 < fPtr4[1]) * 2 |
                              (uint32_t)(globalData_00bcabd8 + 1.0 < *fPtr4)) << 2);
          fVal1 = (globalData_00bcabd4 - fPtr7[1]) / (local_d8[1] - fPtr7[1]);
          local_d8[0] = (local_d8[0] - *fPtr7) * fVal1 + *fPtr7;
          local_d8[1] = (local_d8[1] - fPtr7[1]) * fVal1 + fPtr7[1];
          local_d8[2] = (local_d8[2] - fPtr7[2]) * fVal1 + fPtr7[2];
          local_c0 = (local_c0 - fPtr7[6]) * fVal1 + fPtr7[6];
          local_bc = (local_bc - fPtr7[7]) * fVal1 + fPtr7[7];
          local_b8 = (local_b8 - fPtr7[8]) * fVal1 + fPtr7[8];
          local_d8[3] = (local_d8[3] - fPtr7[3]) * fVal1 + fPtr7[3];
          local_c8 = (local_c8 - fPtr7[4]) * fVal1 + fPtr7[4];
          local_c4 = (local_c4 - fPtr7[5]) * fVal1 + fPtr7[5];
          local_b4 = ((uint32_t)(globalData_00bcabdc + 1.0 < local_d8[1]) * 2 |
                     (uint32_t)(globalData_00bcabd8 + 1.0 < local_d8[0])) << 2;
          uVal8 = inStack00000028 & inStack00000050 & inStack00000078;
          ppfStack_f0 = (float **)inStack00000084;
          uVal10 = inStack00000028 | inStack00000050 | inStack00000078;
          stackUPtrPtr_f4 = (uint8_t **)inStack00000080;
          stackU_f8 = inStack0000007c;
          fPtr5 = afStack_120;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr5 = *fPtr4;
            fPtr4 = fPtr4 + 1;
            fPtr5 = fPtr5 + 1;
          }
          fPtr5 = local_d8;
          fPtr4 = afStack_148;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr4 = *fPtr5;
            fPtr5 = fPtr5 + 1;
            fPtr4 = fPtr4 + 1;
          }
          fPtr5 = afStack_170;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr5 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr5 = fPtr5 + 1;
          }
          ((uint32_t (*)())QVertex_ClipTriangle)();
        }
        if (uVal8 != 0) goto label_0050d4a0;
      }
      if ((uVal10 & 4) != 0) {
        uVal8 = inStack00000028 & 4;
        uVal10 = inStack00000050 & 4;
        if ((inStack00000078 & 4) + uVal8 + uVal10 == 8) {
          if (uVal8 == 0) {
            fPtr5 = &arg1;
            fPtr7 = &arg1;
            fPtr4 = &fStack0000002c;
            fPtr6 = &fStack00000054;
          }
          else if (uVal10 == 0) {
            fPtr5 = &fStack0000002c;
            fPtr7 = &fStack0000002c;
            fPtr4 = &fStack00000054;
            fPtr6 = &arg1;
          }
          else {
            fPtr5 = &fStack00000054;
            fPtr7 = &fStack00000054;
            fPtr4 = &arg1;
            fPtr6 = &fStack0000002c;
          }
          fVal1 = ((globalData_00bcabd8 + 1.0) - *fPtr5) / (*fPtr4 - *fPtr5);
          *fPtr4 = (*fPtr4 - *fPtr5) * fVal1 + *fPtr5;
          fPtr4[1] = (fPtr4[1] - fPtr5[1]) * fVal1 + fPtr5[1];
          fPtr4[2] = (fPtr4[2] - fPtr5[2]) * fVal1 + fPtr5[2];
          fPtr4[6] = (fPtr4[6] - fPtr5[6]) * fVal1 + fPtr5[6];
          fPtr4[7] = (fPtr4[7] - fPtr5[7]) * fVal1 + fPtr5[7];
          fPtr4[8] = (fPtr4[8] - fPtr5[8]) * fVal1 + fPtr5[8];
          fPtr4[3] = (fPtr4[3] - fPtr5[3]) * fVal1 + fPtr5[3];
          fPtr4[4] = (fPtr4[4] - fPtr5[4]) * fVal1 + fPtr5[4];
          fPtr4[5] = (fPtr4[5] - fPtr5[5]) * fVal1 + fPtr5[5];
          fPtr4[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < fPtr4[1]) << 3);
          fVal1 = ((globalData_00bcabd8 + 1.0) - *fPtr7) / (*fPtr6 - *fPtr7);
          *fPtr6 = (*fPtr6 - *fPtr7) * fVal1 + *fPtr7;
          fPtr6[1] = (fPtr6[1] - fPtr7[1]) * fVal1 + fPtr7[1];
          fPtr6[2] = (fPtr6[2] - fPtr7[2]) * fVal1 + fPtr7[2];
          fPtr6[6] = (fPtr6[6] - fPtr7[6]) * fVal1 + fPtr7[6];
          fPtr6[7] = (fPtr6[7] - fPtr7[7]) * fVal1 + fPtr7[7];
          fPtr6[8] = (fPtr6[8] - fPtr7[8]) * fVal1 + fPtr7[8];
          fPtr6[3] = (fPtr6[3] - fPtr7[3]) * fVal1 + fPtr7[3];
          fPtr6[4] = (fPtr6[4] - fPtr7[4]) * fVal1 + fPtr7[4];
          fPtr6[5] = (fPtr6[5] - fPtr7[5]) * fVal1 + fPtr7[5];
          fPtr6[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < fPtr6[1]) * 8);
          uVal10 = inStack00000028 | inStack00000050 | inStack00000078;
          uVal8 = inStack00000028 & inStack00000050 & inStack00000078;
        }
        else {
          if (uVal8 == 0) {
            if (uVal10 == 0) {
              fPtr5 = &arg1;
              fPtr7 = &fStack0000002c;
              fPtr4 = &fStack00000054;
            }
            else {
              fPtr5 = &fStack00000054;
              fPtr7 = &arg1;
              fPtr4 = &fStack0000002c;
            }
          }
          else {
            fPtr5 = &fStack0000002c;
            fPtr7 = &fStack00000054;
            fPtr4 = &arg1;
          }
          fVal1 = *fPtr4;
          fVal2 = *fPtr5;
          fVal3 = *fPtr5;
          fPtr6 = fPtr4;
          fPtr12 = local_d8;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr12 = *fPtr6;
            fPtr6 = fPtr6 + 1;
            fPtr12 = fPtr12 + 1;
          }
          fVal3 = ((globalData_00bcabd8 + 1.0) - fVal3) / (fVal1 - fVal2);
          *fPtr4 = (fVal1 - fVal2) * fVal3 + *fPtr5;
          fPtr4[1] = (fPtr4[1] - fPtr5[1]) * fVal3 + fPtr5[1];
          fPtr4[2] = (fPtr4[2] - fPtr5[2]) * fVal3 + fPtr5[2];
          fPtr4[6] = (fPtr4[6] - fPtr5[6]) * fVal3 + fPtr5[6];
          fPtr4[7] = (fPtr4[7] - fPtr5[7]) * fVal3 + fPtr5[7];
          fPtr4[8] = (fPtr4[8] - fPtr5[8]) * fVal3 + fPtr5[8];
          fPtr4[3] = (fPtr4[3] - fPtr5[3]) * fVal3 + fPtr5[3];
          fPtr4[4] = (fPtr4[4] - fPtr5[4]) * fVal3 + fPtr5[4];
          fPtr4[5] = (fPtr4[5] - fPtr5[5]) * fVal3 + fPtr5[5];
          fPtr4[9] = (float)((uint32_t)(globalData_00bcabdc + 1.0 < fPtr4[1]) << 3);
          fVal1 = ((globalData_00bcabd8 + 1.0) - *fPtr7) / (local_d8[0] - *fPtr7);
          local_d8[0] = (local_d8[0] - *fPtr7) * fVal1 + *fPtr7;
          local_d8[1] = (local_d8[1] - fPtr7[1]) * fVal1 + fPtr7[1];
          local_d8[2] = (local_d8[2] - fPtr7[2]) * fVal1 + fPtr7[2];
          local_c0 = (local_c0 - fPtr7[6]) * fVal1 + fPtr7[6];
          local_bc = (local_bc - fPtr7[7]) * fVal1 + fPtr7[7];
          local_b8 = (local_b8 - fPtr7[8]) * fVal1 + fPtr7[8];
          local_d8[3] = (local_d8[3] - fPtr7[3]) * fVal1 + fPtr7[3];
          local_c8 = (local_c8 - fPtr7[4]) * fVal1 + fPtr7[4];
          local_c4 = (local_c4 - fPtr7[5]) * fVal1 + fPtr7[5];
          local_b4 = (uint32_t)(globalData_00bcabdc + 1.0 < local_d8[1]) * 8;
          uVal8 = inStack00000028 & inStack00000050 & inStack00000078;
          ppfStack_f0 = (float **)inStack00000084;
          stackUPtrPtr_f4 = (uint8_t **)inStack00000080;
          stackU_f8 = inStack0000007c;
          uVal10 = inStack00000028 | inStack00000050 | inStack00000078;
          fPtr5 = afStack_120;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr5 = *fPtr4;
            fPtr4 = fPtr4 + 1;
            fPtr5 = fPtr5 + 1;
          }
          fPtr5 = local_d8;
          fPtr4 = afStack_148;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr4 = *fPtr5;
            fPtr5 = fPtr5 + 1;
            fPtr4 = fPtr4 + 1;
          }
          fPtr5 = afStack_170;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr5 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr5 = fPtr5 + 1;
          }
          ((uint32_t (*)())QVertex_ClipTriangle)();
        }
        if (uVal8 != 0) goto label_0050d4a0;
      }
      if ((uVal10 & 8) != 0) {
        uVal8 = inStack00000028 & 8;
        uVal10 = inStack00000050 & 8;
        if ((inStack00000078 & 8) + uVal8 + uVal10 == 0x10) {
          if (uVal8 == 0) {
            fPtr5 = &arg1;
            fPtr7 = &arg1;
            fPtr4 = &fStack0000002c;
            fPtr6 = &fStack00000054;
          }
          else if (uVal10 == 0) {
            fPtr5 = &fStack0000002c;
            fPtr7 = &fStack0000002c;
            fPtr4 = &fStack00000054;
            fPtr6 = &arg1;
          }
          else {
            fPtr5 = &fStack00000054;
            fPtr7 = &fStack00000054;
            fPtr4 = &arg1;
            fPtr6 = &fStack0000002c;
          }
          fVal3 = ((globalData_00bcabdc + 1.0) - fPtr5[1]) / (fPtr4[1] - fPtr5[1]);
          *fPtr4 = (*fPtr4 - *fPtr5) * fVal3 + *fPtr5;
          fPtr4[1] = (fPtr4[1] - fPtr5[1]) * fVal3 + fPtr5[1];
          fPtr4[2] = (fPtr4[2] - fPtr5[2]) * fVal3 + fPtr5[2];
          fPtr4[6] = (fPtr4[6] - fPtr5[6]) * fVal3 + fPtr5[6];
          fPtr4[7] = (fPtr4[7] - fPtr5[7]) * fVal3 + fPtr5[7];
          fPtr4[8] = (fPtr4[8] - fPtr5[8]) * fVal3 + fPtr5[8];
          fPtr4[3] = (fPtr4[3] - fPtr5[3]) * fVal3 + fPtr5[3];
          fPtr4[4] = (fPtr4[4] - fPtr5[4]) * fVal3 + fPtr5[4];
          fVal1 = fPtr5[5];
          fVal2 = fPtr5[5];
          fPtr4[9] = 0.0;
          fPtr4[5] = (fPtr4[5] - fVal1) * fVal3 + fVal2;
          fVal3 = ((globalData_00bcabdc + 1.0) - fPtr7[1]) / (fPtr6[1] - fPtr7[1]);
          *fPtr6 = (*fPtr6 - *fPtr7) * fVal3 + *fPtr7;
          fPtr6[1] = (fPtr6[1] - fPtr7[1]) * fVal3 + fPtr7[1];
          fPtr6[2] = (fPtr6[2] - fPtr7[2]) * fVal3 + fPtr7[2];
          fPtr6[6] = (fPtr6[6] - fPtr7[6]) * fVal3 + fPtr7[6];
          fPtr6[7] = (fPtr6[7] - fPtr7[7]) * fVal3 + fPtr7[7];
          fPtr6[8] = (fPtr6[8] - fPtr7[8]) * fVal3 + fPtr7[8];
          fPtr6[3] = (fPtr6[3] - fPtr7[3]) * fVal3 + fPtr7[3];
          fPtr6[4] = (fPtr6[4] - fPtr7[4]) * fVal3 + fPtr7[4];
          fVal1 = fPtr7[5];
          fVal2 = fPtr7[5];
          fPtr6[9] = 0.0;
          fPtr6[5] = (fPtr6[5] - fVal1) * fVal3 + fVal2;
          uVal10 = inStack00000028 & inStack00000050 & inStack00000078;
        }
        else {
          if (uVal8 == 0) {
            if (uVal10 == 0) {
              fPtr5 = &arg1;
              fPtr7 = &fStack0000002c;
              fPtr4 = &fStack00000054;
            }
            else {
              fPtr5 = &fStack00000054;
              fPtr7 = &arg1;
              fPtr4 = &fStack0000002c;
            }
          }
          else {
            fPtr5 = &fStack0000002c;
            fPtr7 = &fStack00000054;
            fPtr4 = &arg1;
          }
          fVal1 = fPtr5[1];
          fVal2 = fPtr4[1];
          fVal3 = fPtr5[1];
          fPtr6 = fPtr4;
          fPtr12 = local_d8;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr12 = *fPtr6;
            fPtr6 = fPtr6 + 1;
            fPtr12 = fPtr12 + 1;
          }
          fVal3 = ((globalData_00bcabdc + 1.0) - fVal1) / (fVal2 - fVal3);
          *fPtr4 = (*fPtr4 - *fPtr5) * fVal3 + *fPtr5;
          fPtr4[1] = (fPtr4[1] - fPtr5[1]) * fVal3 + fPtr5[1];
          fPtr4[2] = (fPtr4[2] - fPtr5[2]) * fVal3 + fPtr5[2];
          fPtr4[6] = (fPtr4[6] - fPtr5[6]) * fVal3 + fPtr5[6];
          fPtr4[7] = (fPtr4[7] - fPtr5[7]) * fVal3 + fPtr5[7];
          fPtr4[8] = (fPtr4[8] - fPtr5[8]) * fVal3 + fPtr5[8];
          fPtr4[3] = (fPtr4[3] - fPtr5[3]) * fVal3 + fPtr5[3];
          fPtr4[4] = (fPtr4[4] - fPtr5[4]) * fVal3 + fPtr5[4];
          fVal1 = fPtr5[5];
          fVal2 = fPtr5[5];
          fPtr4[9] = 0.0;
          fPtr4[5] = (fPtr4[5] - fVal1) * fVal3 + fVal2;
          fVal1 = fPtr7[1];
          fVal3 = ((globalData_00bcabdc + 1.0) - fPtr7[1]) / (local_d8[1] - fVal1);
          local_b4 = 0;
          local_d8[0] = (local_d8[0] - *fPtr7) * fVal3 + *fPtr7;
          ppfStack_f0 = (float **)inStack00000084;
          stackUPtrPtr_f4 = (uint8_t **)inStack00000080;
          stackU_f8 = inStack0000007c;
          fVal2 = fPtr7[1];
          uVal10 = inStack00000028 & inStack00000050 & inStack00000078;
          fPtr5 = afStack_120;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr5 = *fPtr4;
            fPtr4 = fPtr4 + 1;
            fPtr5 = fPtr5 + 1;
          }
          local_d8[1] = (local_d8[1] - fVal1) * fVal3 + fVal2;
          local_d8[2] = (local_d8[2] - fPtr7[2]) * fVal3 + fPtr7[2];
          local_c0 = (local_c0 - fPtr7[6]) * fVal3 + fPtr7[6];
          local_bc = (local_bc - fPtr7[7]) * fVal3 + fPtr7[7];
          local_b8 = (local_b8 - fPtr7[8]) * fVal3 + fPtr7[8];
          local_d8[3] = (local_d8[3] - fPtr7[3]) * fVal3 + fPtr7[3];
          local_c8 = (local_c8 - fPtr7[4]) * fVal3 + fPtr7[4];
          local_c4 = (local_c4 - fPtr7[5]) * fVal3 + fPtr7[5];
          fPtr5 = local_d8;
          fPtr4 = afStack_148;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr4 = *fPtr5;
            fPtr5 = fPtr5 + 1;
            fPtr4 = fPtr4 + 1;
          }
          fPtr5 = afStack_170;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr5 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr5 = fPtr5 + 1;
          }
          ((uint32_t (*)())QVertex_ClipTriangle)();
        }
        if (uVal10 != 0) goto label_0050d4a0;
      }
      local_9c = (uint8_t *)&arg1;
      local_98 = (uint8_t *)&fStack0000002c;
      stackUPtrPtr_f4 = &local_9c;
      local_94 = (uint8_t *)&fStack00000054;
      ppfStack_f0 = (float **)inStack00000084;
      stackU_f8 = 0x50d35d;
      (*inStack00000080)();
      if ((((globalData_00c28c7f & 0x80) != 0) && ((globalData_00c28c8c & 0x80) != 0)) &&
         ((globalData_00c28c69 & 0x80) != 0)) {
        fPtrPtr9 = local_b0;
        iVal11 = 3;
        arg3 = 1.0 / arg3;
        inStack00000034 = 1.0 / inStack00000034;
        inStack0000005c = 1.0 / inStack0000005c;
        fPtr5 = afStack_90 + 1;
        do {
          fPtr7 = *fPtrPtr9;
          fPtrPtr9 = fPtrPtr9 + 1;
          fPtr5[-1] = *fPtr7;
          *fPtr5 = fPtr7[1];
          iVal11 = iVal11 + -1;
          fPtr5[1] = fPtr7[2] * 0.99 - 4.096;
          fPtr5[5] = 0.5;
          fPtr5[6] = 0.5;
          fPtr5[7] = 1.0;
          fPtr5[4] = 1.0;
          fPtr5[2] = 0.0;
          fPtr5[3] = 0.0;
          fPtr5 = fPtr5 + 9;
        } while (iVal11 != 0);
        ppfStack_f0 = local_b0;
        local_b0[4] = afStack_90;
        local_b0[1] = (float *)0x40060000;
        local_b0[0] = (float *)0x0;
        local_b0[2] = (float *)0xffffffff;
        local_b0[3] = (float *)0x3;
        globalData_00a84a50 = 0;
        stackUPtrPtr_f4 = (uint8_t **)0x50d44b;
        D3DQVertex_Emit();
        iVal11 = 3;
        fPtr5 = afStack_90 + 2;
        do {
          iVal11 = iVal11 + -1;
          *fPtr5 = *fPtr5 * 0.99;
          fPtr5[4] = 0.0;
          fPtr5[5] = 0.0;
          fPtr5[6] = 1.0;
          fPtr5 = fPtr5 + 9;
        } while (iVal11 != 0);
        ppfStack_f0 = local_b0;
        fPtr5 = afStack_90;
        fPtr7 = afStack_24;
        for (iVal11 = 9; iVal11 != 0; iVal11 = iVal11 + -1) {
          *fPtr7 = *fPtr5;
          fPtr5 = fPtr5 + 1;
          fPtr7 = fPtr7 + 1;
        }
        local_b0[0] = (float *)0x1;
        local_b0[3] = (float *)0x4;
        stackUPtrPtr_f4 = (uint8_t **)0x50d49d;
        D3DQVertex_Emit();
      }
    }
  }
label_0050d4a0:
  globalData_00a7da08 = globalData_00a7da08 + -1;
  return;
}
