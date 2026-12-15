/*
 * Project I.G.I. (2000) - decompiled function 004A0340
 *
 * Name      : Direct3DRender_ClipTriangleDepth
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_ClipTriangleDepth(double param1)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_ClipTriangleDepth(double param1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint8_t * uintPtr4;
  float * floatPtr5;
  float * floatPtr6;
  uint8_t * uintPtr7;
  uint8_t * uintPtr8;
  int32_t intValue9;
  uint32_t uintValue10;
  float * floatPtr11;
  uint32_t * uintPtr12;
  uint8_t * uintPtr13;
  uint32_t uintValue14;
  float * floatPtr15;
  float inStack00000018;
  uint32_t inStack0000001c;
  float fStack00000020;
  float inStack00000034;
  uint32_t inStack00000038;
  float fStack0000003c;
  float inStack00000050;
  uint32_t inStack00000054;
  float * inStack00000058;
  float inStack0000005c;
  float afStack_90 [7];
  float afStack_74 [7];
  float afStack_58 [7];
  float * stackFloatPtr_3c;
  float stackFloat_38;
  float * localVar_24;
  float * localVar_20;
  float localVar_1c [4];
  float localVar_c;
  float localVar_8;
  uint32_t localVar_4;

  globalData_007af1e0 = globalData_007af1e0 + 1;
  uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
  if ((inStack0000001c & inStack00000038 & inStack00000054) == 0) {
    uintValue10 = 0;
    if ((uintValue14 & 0x10) != 0) {
      uintValue14 = inStack0000001c & 0x10;
      uintValue10 = inStack00000038 & 0x10;
      if ((inStack00000054 & 0x10) + uintValue14 + uintValue10 == 0x20) {
        if (uintValue14 == 0) {
          floatPtr5 = &param1;
          floatPtr11 = &param1;
          floatPtr15 = &fStack00000020;
          floatPtr6 = &fStack0000003c;
        }
        else if (uintValue10 == 0) {
          floatPtr5 = &fStack00000020;
          floatPtr11 = &fStack00000020;
          floatPtr15 = &fStack0000003c;
          floatPtr6 = &param1;
        }
        else {
          floatPtr5 = &fStack0000003c;
          floatPtr11 = &fStack0000003c;
          floatPtr15 = &param1;
          floatPtr6 = &fStack00000020;
        }
        floatValue1 = (inStack0000005c - floatPtr5[2]) / (floatPtr15[2] - floatPtr5[2]);
        *floatPtr15 = (*floatPtr15 - *floatPtr5) * floatValue1 + *floatPtr5;
        floatPtr15[1] = (floatPtr15[1] - floatPtr5[1]) * floatValue1 + floatPtr5[1];
        floatValue1 = (floatPtr15[2] - floatPtr5[2]) * floatValue1 + floatPtr5[2];
        floatPtr15[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPtr15[5] = floatValue1;
        floatPtr15[3] = floatValue1 * globalData_00bcab28 * *floatPtr15 + _globalData_00bcab30;
        floatPtr15[4] = floatPtr15[5] * floatPtr15[1] * globalData_00bcab2c + _globalData_00bcab34;
        floatPtr15[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPtr15[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPtr15[3])) << 1 |
                             (uint32_t)(floatPtr15[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(floatPtr15[3] < globalData_00bcabd0));
        floatValue1 = (inStack0000005c - floatPtr11[2]) / (floatPtr6[2] - floatPtr11[2]);
        *floatPtr6 = (*floatPtr6 - *floatPtr11) * floatValue1 + *floatPtr11;
        floatPtr6[1] = (floatPtr6[1] - floatPtr11[1]) * floatValue1 + floatPtr11[1];
        floatValue1 = (floatPtr6[2] - floatPtr11[2]) * floatValue1 + floatPtr11[2];
        floatPtr6[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPtr6[5] = floatValue1;
        floatPtr6[3] = floatValue1 * *floatPtr6 * globalData_00bcab28 + _globalData_00bcab30;
        floatPtr6[4] = globalData_00bcab2c * floatPtr6[5] * floatPtr6[1] + _globalData_00bcab34;
        floatPtr6[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPtr6[4]) * 2 |
                             (uint32_t)(globalData_00bcabd8 < floatPtr6[3])) << 1 |
                            (uint32_t)(floatPtr6[4] < globalData_00bcabd4)) << 1 |
                           (uint32_t)(floatPtr6[3] < globalData_00bcabd0));
        uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
        uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
      }
      else {
        if (uintValue14 == 0) {
          if (uintValue10 == 0) {
            localVar_24 = &fStack00000020;
            floatPtr5 = &param1;
            floatPtr11 = &fStack0000003c;
          }
          else {
            localVar_24 = &param1;
            floatPtr5 = &fStack0000003c;
            floatPtr11 = &fStack00000020;
          }
        }
        else {
          localVar_24 = &fStack0000003c;
          floatPtr5 = &fStack00000020;
          floatPtr11 = &param1;
        }
        floatValue1 = (inStack0000005c - floatPtr5[2]) / (floatPtr11[2] - floatPtr5[2]);
        floatPtr15 = floatPtr11;
        floatPtr6 = localVar_1c;
        for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
          *floatPtr6 = *floatPtr15;
          floatPtr15 = floatPtr15 + 1;
          floatPtr6 = floatPtr6 + 1;
        }
        *floatPtr11 = (*floatPtr11 - *floatPtr5) * floatValue1 + *floatPtr5;
        floatPtr11[1] = (floatPtr11[1] - floatPtr5[1]) * floatValue1 + floatPtr5[1];
        floatValue1 = (floatPtr11[2] - floatPtr5[2]) * floatValue1 + floatPtr5[2];
        floatPtr11[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPtr11[5] = floatValue1;
        floatPtr11[3] = floatValue1 * *floatPtr11 * globalData_00bcab28 + _globalData_00bcab30;
        floatPtr11[4] = globalData_00bcab2c * floatPtr11[1] * floatPtr11[5] + _globalData_00bcab34;
        floatPtr11[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPtr11[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPtr11[3])) << 1 |
                             (uint32_t)(floatPtr11[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(floatPtr11[3] < globalData_00bcabd0));
        floatValue1 = (inStack0000005c - localVar_24[2]) / (localVar_1c[2] - localVar_24[2]);
        localVar_1c[0] = (localVar_1c[0] - *localVar_24) * floatValue1 + *localVar_24;
        localVar_1c[1] = (localVar_1c[1] - localVar_24[1]) * floatValue1 + localVar_24[1];
        localVar_1c[2] = (localVar_1c[2] - localVar_24[2]) * floatValue1 + localVar_24[2];
        localVar_8 = 1.0 / localVar_1c[2];
        localVar_1c[3] = localVar_8 * localVar_1c[0] * globalData_00bcab28 + _globalData_00bcab30;
        localVar_c = localVar_8 * localVar_1c[1] * globalData_00bcab2c + _globalData_00bcab34;
        localVar_4 = (((uint32_t)(globalData_00bcabdc < localVar_c) * 2 | (uint32_t)(globalData_00bcabd8 < localVar_1c[3])) << 1 |
                  (uint32_t)(localVar_c < globalData_00bcabd4)) << 1 | (uint32_t)(localVar_1c[3] < globalData_00bcabd0);
        uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
        uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
        stackFloat_38 = inStack0000005c;
        stackFloatPtr_3c = inStack00000058;
        floatPtr5 = afStack_58;
        for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
          *floatPtr5 = *floatPtr11;
          floatPtr11 = floatPtr11 + 1;
          floatPtr5 = floatPtr5 + 1;
        }
        floatPtr5 = localVar_1c;
        floatPtr11 = afStack_74;
        for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
          *floatPtr11 = *floatPtr5;
          floatPtr5 = floatPtr5 + 1;
          floatPtr11 = floatPtr11 + 1;
        }
        floatPtr5 = afStack_90;
        for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
          *floatPtr5 = *localVar_24;
          localVar_24 = localVar_24 + 1;
          floatPtr5 = floatPtr5 + 1;
        }
        ((uint32_t (*)())Direct3DRender_ClipTriangleDepth)();
      }
    }
    if (uintValue10 == 0) {
      uintValue10 = 0;
      if ((uintValue14 & 1) != 0) {
        uintValue14 = inStack0000001c & 1;
        uintValue10 = inStack00000038 & 1;
        if ((inStack00000054 & 1) + uintValue14 + uintValue10 == 2) {
          if (uintValue14 == 0) {
            uintPtr4 = (uint8_t *)&param1;
            uintPtr8 = (uint8_t *)&param1;
            uintPtr13 = (uint8_t *)&fStack00000020;
            uintPtr7 = (uint8_t *)&fStack0000003c;
          }
          else if (uintValue10 == 0) {
            uintPtr4 = (uint8_t *)&fStack00000020;
            uintPtr8 = (uint8_t *)&fStack00000020;
            uintPtr13 = (uint8_t *)&fStack0000003c;
            uintPtr7 = (uint8_t *)&param1;
          }
          else {
            uintPtr4 = (uint8_t *)&fStack0000003c;
            uintPtr8 = (uint8_t *)&fStack0000003c;
            uintPtr13 = (uint8_t *)&param1;
            uintPtr7 = (uint8_t *)&fStack00000020;
          }
          floatValue1 = (globalData_00bcabd0 - *(float *)(uintPtr4 + 0xc)) /
                  (*(float *)(uintPtr13 + 0xc) - *(float *)(uintPtr4 + 0xc));
          *(float *)(uintPtr13 + 0xc) =
               (*(float *)(uintPtr13 + 0xc) - *(float *)(uintPtr4 + 0xc)) * floatValue1 +
               *(float *)(uintPtr4 + 0xc);
          *(float *)(uintPtr13 + 0x10) =
               (*(float *)(uintPtr13 + 0x10) - *(float *)(uintPtr4 + 0x10)) * floatValue1 +
               *(float *)(uintPtr4 + 0x10);
          *(float *)(uintPtr13 + 0x14) =
               (*(float *)(uintPtr13 + 0x14) - *(float *)(uintPtr4 + 0x14)) * floatValue1 +
               *(float *)(uintPtr4 + 0x14);
          *(uint32_t *)(uintPtr13 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(uintPtr13 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(uintPtr13 + 0xc))) << 1 |
               (uint32_t)(*(float *)(uintPtr13 + 0x10) < globalData_00bcabd4)) << 1;
          floatValue1 = (globalData_00bcabd0 - *(float *)(uintPtr8 + 0xc)) /
                  (*(float *)(uintPtr7 + 0xc) - *(float *)(uintPtr8 + 0xc));
          *(float *)(uintPtr7 + 0xc) =
               (*(float *)(uintPtr7 + 0xc) - *(float *)(uintPtr8 + 0xc)) * floatValue1 +
               *(float *)(uintPtr8 + 0xc);
          *(float *)(uintPtr7 + 0x10) =
               (*(float *)(uintPtr7 + 0x10) - *(float *)(uintPtr8 + 0x10)) * floatValue1 +
               *(float *)(uintPtr8 + 0x10);
          *(float *)(uintPtr7 + 0x14) =
               (*(float *)(uintPtr7 + 0x14) - *(float *)(uintPtr8 + 0x14)) * floatValue1 +
               *(float *)(uintPtr8 + 0x14);
          *(uint32_t *)(uintPtr7 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(uintPtr7 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(uintPtr7 + 0xc))) << 1 |
               (uint32_t)(*(float *)(uintPtr7 + 0x10) < globalData_00bcabd4)) << 1;
          uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
          uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uintValue14 == 0) {
            if (uintValue10 == 0) {
              uintPtr4 = (uint8_t *)&param1;
              uintPtr12 = &fStack00000020;
              localVar_20 = &fStack0000003c;
            }
            else {
              uintPtr4 = (uint8_t *)&fStack0000003c;
              uintPtr12 = &param1;
              localVar_20 = &fStack00000020;
            }
          }
          else {
            localVar_20 = &param1;
            uintPtr4 = (uint8_t *)&fStack00000020;
            uintPtr12 = &fStack0000003c;
          }
          floatValue1 = localVar_20[3];
          floatValue2 = *(float *)(uintPtr4 + 0xc);
          floatValue3 = (globalData_00bcabd0 - *(float *)(uintPtr4 + 0xc)) / (floatValue1 - floatValue2);
          floatPtr5 = localVar_20;
          floatPtr11 = localVar_1c;
          for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
            *floatPtr11 = *floatPtr5;
            floatPtr5 = floatPtr5 + 1;
            floatPtr11 = floatPtr11 + 1;
          }
          localVar_20[3] = (floatValue1 - floatValue2) * floatValue3 + *(float *)(uintPtr4 + 0xc);
          localVar_20[4] = (localVar_20[4] - *(float *)(uintPtr4 + 0x10)) * floatValue3 +
                        *(float *)(uintPtr4 + 0x10);
          localVar_20[5] = (localVar_20[5] - *(float *)(uintPtr4 + 0x14)) * floatValue3 +
                        *(float *)(uintPtr4 + 0x14);
          localVar_20[6] = (float)((((uint32_t)(globalData_00bcabdc < localVar_20[4]) * 2 |
                                 (uint32_t)(globalData_00bcabd8 < localVar_20[3])) << 1 |
                                (uint32_t)(localVar_20[4] < globalData_00bcabd4)) << 1);
          floatValue1 = (globalData_00bcabd0 - (float)uintPtr12[3]) / (localVar_1c[3] - (float)uintPtr12[3]);
          localVar_1c[3] = (localVar_1c[3] - (float)uintPtr12[3]) * floatValue1 + (float)uintPtr12[3];
          localVar_c = (localVar_c - (float)uintPtr12[4]) * floatValue1 + (float)uintPtr12[4];
          localVar_8 = (localVar_8 - (float)uintPtr12[5]) * floatValue1 + (float)uintPtr12[5];
          localVar_4 = (((uint32_t)(globalData_00bcabdc < localVar_c) * 2 | (uint32_t)(globalData_00bcabd8 < localVar_1c[3])) << 1
                    | (uint32_t)(localVar_c < globalData_00bcabd4)) << 1;
          uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
          uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
          stackFloat_38 = inStack0000005c;
          stackFloatPtr_3c = inStack00000058;
          floatPtr5 = afStack_58;
          for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
            *floatPtr5 = *localVar_20;
            localVar_20 = localVar_20 + 1;
            floatPtr5 = floatPtr5 + 1;
          }
          floatPtr5 = localVar_1c;
          floatPtr11 = afStack_74;
          for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
            *floatPtr11 = *floatPtr5;
            floatPtr5 = floatPtr5 + 1;
            floatPtr11 = floatPtr11 + 1;
          }
          floatPtr5 = afStack_90;
          for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
            *floatPtr5 = (float)*uintPtr12;
            uintPtr12 = uintPtr12 + 1;
            floatPtr5 = floatPtr5 + 1;
          }
          ((uint32_t (*)())Direct3DRender_ClipTriangleDepth)();
        }
      }
      if (uintValue10 == 0) {
        uintValue10 = 0;
        if ((uintValue14 & 2) != 0) {
          uintValue14 = inStack0000001c & 2;
          uintValue10 = inStack00000038 & 2;
          if ((inStack00000054 & 2) + uintValue14 + uintValue10 == 4) {
            if (uintValue14 == 0) {
              uintPtr4 = (uint8_t *)&param1;
              uintPtr8 = (uint8_t *)&param1;
              uintPtr13 = (uint8_t *)&fStack00000020;
              uintPtr7 = (uint8_t *)&fStack0000003c;
            }
            else if (uintValue10 == 0) {
              uintPtr4 = (uint8_t *)&fStack00000020;
              uintPtr8 = (uint8_t *)&fStack00000020;
              uintPtr13 = (uint8_t *)&fStack0000003c;
              uintPtr7 = (uint8_t *)&param1;
            }
            else {
              uintPtr4 = (uint8_t *)&fStack0000003c;
              uintPtr8 = (uint8_t *)&fStack0000003c;
              uintPtr13 = (uint8_t *)&param1;
              uintPtr7 = (uint8_t *)&fStack00000020;
            }
            floatValue1 = (globalData_00bcabd4 - *(float *)(uintPtr4 + 0x10)) /
                    (*(float *)(uintPtr13 + 0x10) - *(float *)(uintPtr4 + 0x10));
            *(float *)(uintPtr13 + 0xc) =
                 (*(float *)(uintPtr13 + 0xc) - *(float *)(uintPtr4 + 0xc)) * floatValue1 +
                 *(float *)(uintPtr4 + 0xc);
            *(float *)(uintPtr13 + 0x10) =
                 (*(float *)(uintPtr13 + 0x10) - *(float *)(uintPtr4 + 0x10)) * floatValue1 +
                 *(float *)(uintPtr4 + 0x10);
            *(float *)(uintPtr13 + 0x14) =
                 (*(float *)(uintPtr13 + 0x14) - *(float *)(uintPtr4 + 0x14)) * floatValue1 +
                 *(float *)(uintPtr4 + 0x14);
            *(uint32_t *)(uintPtr13 + 0x18) =
                 ((uint32_t)(globalData_00bcabdc < *(float *)(uintPtr13 + 0x10)) * 2 |
                 (uint32_t)(globalData_00bcabd8 < *(float *)(uintPtr13 + 0xc))) << 2;
            floatValue1 = (globalData_00bcabd4 - *(float *)(uintPtr8 + 0x10)) /
                    (*(float *)(uintPtr7 + 0x10) - *(float *)(uintPtr8 + 0x10));
            *(float *)(uintPtr7 + 0xc) =
                 (*(float *)(uintPtr7 + 0xc) - *(float *)(uintPtr8 + 0xc)) * floatValue1 +
                 *(float *)(uintPtr8 + 0xc);
            *(float *)(uintPtr7 + 0x10) =
                 (*(float *)(uintPtr7 + 0x10) - *(float *)(uintPtr8 + 0x10)) * floatValue1 +
                 *(float *)(uintPtr8 + 0x10);
            *(float *)(uintPtr7 + 0x14) =
                 (*(float *)(uintPtr7 + 0x14) - *(float *)(uintPtr8 + 0x14)) * floatValue1 +
                 *(float *)(uintPtr8 + 0x14);
            *(uint32_t *)(uintPtr7 + 0x18) =
                 ((uint32_t)(globalData_00bcabdc < *(float *)(uintPtr7 + 0x10)) * 2 |
                 (uint32_t)(globalData_00bcabd8 < *(float *)(uintPtr7 + 0xc))) << 2;
            uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
            uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
          }
          else {
            if (uintValue14 == 0) {
              if (uintValue10 == 0) {
                localVar_20 = &fStack00000020;
                uintPtr4 = (uint8_t *)&param1;
                floatPtr5 = &fStack0000003c;
              }
              else {
                localVar_20 = &param1;
                uintPtr4 = (uint8_t *)&fStack0000003c;
                floatPtr5 = &fStack00000020;
              }
            }
            else {
              localVar_20 = &fStack0000003c;
              uintPtr4 = (uint8_t *)&fStack00000020;
              floatPtr5 = &param1;
            }
            floatValue1 = (globalData_00bcabd4 - *(float *)(uintPtr4 + 0x10)) /
                    (floatPtr5[4] - *(float *)(uintPtr4 + 0x10));
            floatPtr11 = floatPtr5;
            floatPtr15 = localVar_1c;
            for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
              *floatPtr15 = *floatPtr11;
              floatPtr11 = floatPtr11 + 1;
              floatPtr15 = floatPtr15 + 1;
            }
            floatPtr5[3] = (floatPtr5[3] - *(float *)(uintPtr4 + 0xc)) * floatValue1 + *(float *)(uintPtr4 + 0xc);
            floatPtr5[4] = (floatPtr5[4] - *(float *)(uintPtr4 + 0x10)) * floatValue1 + *(float *)(uintPtr4 + 0x10);
            floatPtr5[5] = (floatPtr5[5] - *(float *)(uintPtr4 + 0x14)) * floatValue1 + *(float *)(uintPtr4 + 0x14);
            floatPtr5[6] = (float)(((uint32_t)(globalData_00bcabdc < floatPtr5[4]) * 2 |
                                (uint32_t)(globalData_00bcabd8 < floatPtr5[3])) << 2);
            floatValue1 = (globalData_00bcabd4 - localVar_20[4]) / (localVar_c - localVar_20[4]);
            localVar_1c[3] = (localVar_1c[3] - localVar_20[3]) * floatValue1 + localVar_20[3];
            localVar_c = (localVar_c - localVar_20[4]) * floatValue1 + localVar_20[4];
            localVar_8 = (localVar_8 - localVar_20[5]) * floatValue1 + localVar_20[5];
            localVar_4 = ((uint32_t)(globalData_00bcabdc < localVar_c) * 2 | (uint32_t)(globalData_00bcabd8 < localVar_1c[3])) << 2
            ;
            uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
            uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
            stackFloat_38 = inStack0000005c;
            stackFloatPtr_3c = inStack00000058;
            floatPtr11 = afStack_58;
            for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
              *floatPtr11 = *floatPtr5;
              floatPtr5 = floatPtr5 + 1;
              floatPtr11 = floatPtr11 + 1;
            }
            floatPtr5 = localVar_1c;
            floatPtr11 = afStack_74;
            for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
              *floatPtr11 = *floatPtr5;
              floatPtr5 = floatPtr5 + 1;
              floatPtr11 = floatPtr11 + 1;
            }
            floatPtr5 = afStack_90;
            for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
              *floatPtr5 = *localVar_20;
              localVar_20 = localVar_20 + 1;
              floatPtr5 = floatPtr5 + 1;
            }
            ((uint32_t (*)())Direct3DRender_ClipTriangleDepth)();
          }
        }
        if (uintValue10 == 0) {
          uintValue10 = 0;
          if ((uintValue14 & 4) != 0) {
            uintValue14 = inStack0000001c & 4;
            uintValue10 = inStack00000038 & 4;
            if ((inStack00000054 & 4) + uintValue14 + uintValue10 == 8) {
              if (uintValue14 == 0) {
                uintPtr4 = (uint8_t *)&param1;
                uintPtr8 = (uint8_t *)&param1;
                uintPtr13 = (uint8_t *)&fStack00000020;
                uintPtr7 = (uint8_t *)&fStack0000003c;
              }
              else if (uintValue10 == 0) {
                uintPtr4 = (uint8_t *)&fStack00000020;
                uintPtr8 = (uint8_t *)&fStack00000020;
                uintPtr13 = (uint8_t *)&fStack0000003c;
                uintPtr7 = (uint8_t *)&param1;
              }
              else {
                uintPtr4 = (uint8_t *)&fStack0000003c;
                uintPtr8 = (uint8_t *)&fStack0000003c;
                uintPtr13 = (uint8_t *)&param1;
                uintPtr7 = (uint8_t *)&fStack00000020;
              }
              floatValue1 = (globalData_00bcabd8 - *(float *)(uintPtr4 + 0xc)) /
                      (*(float *)(uintPtr13 + 0xc) - *(float *)(uintPtr4 + 0xc));
              *(float *)(uintPtr13 + 0xc) =
                   (*(float *)(uintPtr13 + 0xc) - *(float *)(uintPtr4 + 0xc)) * floatValue1 +
                   *(float *)(uintPtr4 + 0xc);
              *(float *)(uintPtr13 + 0x10) =
                   (*(float *)(uintPtr13 + 0x10) - *(float *)(uintPtr4 + 0x10)) * floatValue1 +
                   *(float *)(uintPtr4 + 0x10);
              *(float *)(uintPtr13 + 0x14) =
                   (*(float *)(uintPtr13 + 0x14) - *(float *)(uintPtr4 + 0x14)) * floatValue1 +
                   *(float *)(uintPtr4 + 0x14);
              *(uint32_t *)(uintPtr13 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(uintPtr13 + 0x10)) << 3;
              floatValue1 = (globalData_00bcabd8 - *(float *)(uintPtr8 + 0xc)) /
                      (*(float *)(uintPtr7 + 0xc) - *(float *)(uintPtr8 + 0xc));
              *(float *)(uintPtr7 + 0xc) =
                   (*(float *)(uintPtr7 + 0xc) - *(float *)(uintPtr8 + 0xc)) * floatValue1 +
                   *(float *)(uintPtr8 + 0xc);
              *(float *)(uintPtr7 + 0x10) =
                   (*(float *)(uintPtr7 + 0x10) - *(float *)(uintPtr8 + 0x10)) * floatValue1 +
                   *(float *)(uintPtr8 + 0x10);
              *(float *)(uintPtr7 + 0x14) =
                   (*(float *)(uintPtr7 + 0x14) - *(float *)(uintPtr8 + 0x14)) * floatValue1 +
                   *(float *)(uintPtr8 + 0x14);
              *(uint32_t *)(uintPtr7 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(uintPtr7 + 0x10)) * 8;
              uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
              uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
            }
            else {
              if (uintValue14 == 0) {
                if (uintValue10 == 0) {
                  localVar_20 = &fStack00000020;
                  uintPtr4 = (uint8_t *)&param1;
                  floatPtr5 = &fStack0000003c;
                }
                else {
                  localVar_20 = &param1;
                  uintPtr4 = (uint8_t *)&fStack0000003c;
                  floatPtr5 = &fStack00000020;
                }
              }
              else {
                localVar_20 = &fStack0000003c;
                uintPtr4 = (uint8_t *)&fStack00000020;
                floatPtr5 = &param1;
              }
              floatValue1 = floatPtr5[3];
              floatValue2 = *(float *)(uintPtr4 + 0xc);
              floatValue3 = (globalData_00bcabd8 - *(float *)(uintPtr4 + 0xc)) / (floatValue1 - floatValue2);
              floatPtr11 = floatPtr5;
              floatPtr15 = localVar_1c;
              for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
                *floatPtr15 = *floatPtr11;
                floatPtr11 = floatPtr11 + 1;
                floatPtr15 = floatPtr15 + 1;
              }
              floatPtr5[3] = (floatValue1 - floatValue2) * floatValue3 + *(float *)(uintPtr4 + 0xc);
              floatPtr5[4] = (floatPtr5[4] - *(float *)(uintPtr4 + 0x10)) * floatValue3 +
                          *(float *)(uintPtr4 + 0x10);
              floatPtr5[5] = (floatPtr5[5] - *(float *)(uintPtr4 + 0x14)) * floatValue3 +
                          *(float *)(uintPtr4 + 0x14);
              floatPtr5[6] = (float)((uint32_t)(globalData_00bcabdc < floatPtr5[4]) << 3);
              floatValue1 = (globalData_00bcabd8 - localVar_20[3]) / (localVar_1c[3] - localVar_20[3]);
              localVar_1c[3] = (localVar_1c[3] - localVar_20[3]) * floatValue1 + localVar_20[3];
              localVar_c = (localVar_c - localVar_20[4]) * floatValue1 + localVar_20[4];
              localVar_8 = (localVar_8 - localVar_20[5]) * floatValue1 + localVar_20[5];
              localVar_4 = (uint32_t)(globalData_00bcabdc < localVar_c) * 8;
              uintValue14 = inStack0000001c | inStack00000038 | inStack00000054;
              uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
              stackFloat_38 = inStack0000005c;
              stackFloatPtr_3c = inStack00000058;
              floatPtr11 = afStack_58;
              for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
                *floatPtr11 = *floatPtr5;
                floatPtr5 = floatPtr5 + 1;
                floatPtr11 = floatPtr11 + 1;
              }
              floatPtr5 = localVar_1c;
              floatPtr11 = afStack_74;
              for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
                *floatPtr11 = *floatPtr5;
                floatPtr5 = floatPtr5 + 1;
                floatPtr11 = floatPtr11 + 1;
              }
              floatPtr5 = afStack_90;
              for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
                *floatPtr5 = *localVar_20;
                localVar_20 = localVar_20 + 1;
                floatPtr5 = floatPtr5 + 1;
              }
              ((uint32_t (*)())Direct3DRender_ClipTriangleDepth)();
            }
          }
          if (uintValue10 == 0) {
            uintValue10 = 0;
            if ((uintValue14 & 8) != 0) {
              uintValue14 = inStack0000001c & 8;
              uintValue10 = inStack00000038 & 8;
              if ((inStack00000054 & 8) + uintValue14 + uintValue10 == 0x10) {
                if (uintValue14 == 0) {
                  uintPtr4 = (uint8_t *)&param1;
                  uintPtr8 = (uint8_t *)&param1;
                  uintPtr13 = (uint8_t *)&fStack00000020;
                  uintPtr7 = (uint8_t *)&fStack0000003c;
                }
                else if (uintValue10 == 0) {
                  uintPtr4 = (uint8_t *)&fStack00000020;
                  uintPtr8 = (uint8_t *)&fStack00000020;
                  uintPtr13 = (uint8_t *)&fStack0000003c;
                  uintPtr7 = (uint8_t *)&param1;
                }
                else {
                  uintPtr4 = (uint8_t *)&fStack0000003c;
                  uintPtr8 = (uint8_t *)&fStack0000003c;
                  uintPtr13 = (uint8_t *)&param1;
                  uintPtr7 = (uint8_t *)&fStack00000020;
                }
                floatValue3 = (globalData_00bcabdc - *(float *)(uintPtr4 + 0x10)) /
                        (*(float *)(uintPtr13 + 0x10) - *(float *)(uintPtr4 + 0x10));
                *(float *)(uintPtr13 + 0xc) =
                     (*(float *)(uintPtr13 + 0xc) - *(float *)(uintPtr4 + 0xc)) * floatValue3 +
                     *(float *)(uintPtr4 + 0xc);
                *(float *)(uintPtr13 + 0x10) =
                     (*(float *)(uintPtr13 + 0x10) - *(float *)(uintPtr4 + 0x10)) * floatValue3 +
                     *(float *)(uintPtr4 + 0x10);
                floatValue1 = *(float *)(uintPtr4 + 0x14);
                floatValue2 = *(float *)(uintPtr4 + 0x14);
                *(uint32_t *)(uintPtr13 + 0x18) = 0;
                *(float *)(uintPtr13 + 0x14) = (*(float *)(uintPtr13 + 0x14) - floatValue1) * floatValue3 + floatValue2;
                floatValue3 = (globalData_00bcabdc - *(float *)(uintPtr8 + 0x10)) /
                        (*(float *)(uintPtr7 + 0x10) - *(float *)(uintPtr8 + 0x10));
                *(float *)(uintPtr7 + 0xc) =
                     (*(float *)(uintPtr7 + 0xc) - *(float *)(uintPtr8 + 0xc)) * floatValue3 +
                     *(float *)(uintPtr8 + 0xc);
                *(float *)(uintPtr7 + 0x10) =
                     (*(float *)(uintPtr7 + 0x10) - *(float *)(uintPtr8 + 0x10)) * floatValue3 +
                     *(float *)(uintPtr8 + 0x10);
                floatValue1 = *(float *)(uintPtr8 + 0x14);
                floatValue2 = *(float *)(uintPtr8 + 0x14);
                *(uint32_t *)(uintPtr7 + 0x18) = 0;
                *(float *)(uintPtr7 + 0x14) = (*(float *)(uintPtr7 + 0x14) - floatValue1) * floatValue3 + floatValue2;
                uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
              }
              else {
                if (uintValue14 == 0) {
                  if (uintValue10 == 0) {
                    uintPtr4 = (uint8_t *)&param1;
                    uintPtr12 = &fStack00000020;
                    floatPtr5 = &fStack0000003c;
                  }
                  else {
                    uintPtr4 = (uint8_t *)&fStack0000003c;
                    uintPtr12 = &param1;
                    floatPtr5 = &fStack00000020;
                  }
                }
                else {
                  uintPtr4 = (uint8_t *)&fStack00000020;
                  uintPtr12 = &fStack0000003c;
                  floatPtr5 = &param1;
                }
                floatValue1 = (globalData_00bcabdc - *(float *)(uintPtr4 + 0x10)) /
                        (floatPtr5[4] - *(float *)(uintPtr4 + 0x10));
                floatPtr11 = floatPtr5;
                floatPtr15 = localVar_1c;
                for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
                  *floatPtr15 = *floatPtr11;
                  floatPtr11 = floatPtr11 + 1;
                  floatPtr15 = floatPtr15 + 1;
                }
                localVar_4 = 0;
                floatPtr5[3] = (floatPtr5[3] - *(float *)(uintPtr4 + 0xc)) * floatValue1 +
                            *(float *)(uintPtr4 + 0xc);
                floatPtr5[4] = (floatPtr5[4] - *(float *)(uintPtr4 + 0x10)) * floatValue1 +
                            *(float *)(uintPtr4 + 0x10);
                floatValue2 = *(float *)(uintPtr4 + 0x14);
                floatValue3 = *(float *)(uintPtr4 + 0x14);
                floatPtr5[6] = 0.0;
                floatPtr5[5] = (floatPtr5[5] - floatValue2) * floatValue1 + floatValue3;
                floatValue1 = (float)uintPtr12[4];
                uintValue10 = inStack0000001c & inStack00000038 & inStack00000054;
                floatValue2 = (globalData_00bcabdc - (float)uintPtr12[4]) / (localVar_c - floatValue1);
                stackFloat_38 = inStack0000005c;
                stackFloatPtr_3c = inStack00000058;
                floatPtr11 = afStack_58;
                for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
                  *floatPtr11 = *floatPtr5;
                  floatPtr5 = floatPtr5 + 1;
                  floatPtr11 = floatPtr11 + 1;
                }
                localVar_1c[3] = (localVar_1c[3] - (float)uintPtr12[3]) * floatValue2 + (float)uintPtr12[3];
                localVar_c = (localVar_c - floatValue1) * floatValue2 + (float)uintPtr12[4];
                localVar_8 = (localVar_8 - (float)uintPtr12[5]) * floatValue2 + (float)uintPtr12[5];
                floatPtr5 = localVar_1c;
                floatPtr11 = afStack_74;
                for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
                  *floatPtr11 = *floatPtr5;
                  floatPtr5 = floatPtr5 + 1;
                  floatPtr11 = floatPtr11 + 1;
                }
                floatPtr5 = afStack_90;
                for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
                  *floatPtr5 = (float)*uintPtr12;
                  uintPtr12 = uintPtr12 + 1;
                  floatPtr5 = floatPtr5 + 1;
                }
                ((uint32_t (*)())Direct3DRender_ClipTriangleDepth)();
              }
            }
            if (uintValue10 == 0) {
              if (1.0 / inStack00000018 < *inStack00000058) {
                *inStack00000058 = 1.0 / inStack00000018;
              }
              if (1.0 / inStack00000034 < *inStack00000058) {
                *inStack00000058 = 1.0 / inStack00000034;
              }
              if (1.0 / inStack00000050 < *inStack00000058) {
                *inStack00000058 = 1.0 / inStack00000050;
              }
            }
          }
        }
      }
    }
  }
  globalData_007af1e0 = globalData_007af1e0 + -1;
  return 0;
}
