/*
 * Project I.G.I. (2000) - decompiled function 004DAB50
 *
 * Name      : Portal_ClipTriangle
 * Module    : misc
 * Signature : uint32_t Portal_ClipTriangle(double param1)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Portal_ClipTriangle(double param1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  uint8_t * uintPtr6;
  float * floatPtr7;
  float * floatPtr8;
  uint8_t * uintPtr9;
  uint8_t * uintPtr10;
  uint32_t uintValue11;
  float * floatPtr12;
  uint32_t * uintPtr13;
  uint8_t * uintPtr14;
  uint32_t uintValue15;
  int32_t intValue16;
  float * floatPtr17;
  uint8_t ** uintPtrPtr18;
  uint32_t inStack0000001c;
  float fStack00000020;
  uint32_t inStack00000038;
  float fStack0000003c;
  uint32_t inStack00000054;
  int32_t * inStack00000058;
  float inStack0000005c;
  float afStack_9c [7];
  float afStack_80 [7];
  float afStack_64 [7];
  int32_t * piStack_48;
  float stackFloat_44;
  float * localVar_30;
  float * localVar_2c;
  uint8_t * localVar_28 [3];
  float localVar_1c [4];
  float localVar_c;
  float localVar_8;
  uint32_t localVar_4;

  localVar_28[1] = (uint8_t *)&fStack00000020;
  localVar_28[2] = (uint8_t *)&fStack0000003c;
  globalData_00a5e350 = globalData_00a5e350 + 1;
  localVar_28[0] = (uint8_t *)&param1;
  uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
  if ((inStack0000001c & inStack00000038 & inStack00000054) == 0) {
    uintValue11 = 0;
    if ((uintValue15 & 0x10) != 0) {
      uintValue11 = inStack0000001c & 0x10;
      uintValue15 = inStack00000038 & 0x10;
      if ((inStack00000054 & 0x10) + uintValue11 + uintValue15 == 0x20) {
        if (uintValue11 == 0) {
          floatPtr7 = &param1;
          floatPtr12 = &param1;
          floatPtr17 = &fStack00000020;
          floatPtr8 = &fStack0000003c;
        }
        else if (uintValue15 == 0) {
          floatPtr7 = &fStack00000020;
          floatPtr12 = &fStack00000020;
          floatPtr17 = &fStack0000003c;
          floatPtr8 = &param1;
        }
        else {
          floatPtr7 = &fStack0000003c;
          floatPtr12 = &fStack0000003c;
          floatPtr17 = &param1;
          floatPtr8 = &fStack00000020;
        }
        floatValue1 = (inStack0000005c - floatPtr7[2]) / (floatPtr17[2] - floatPtr7[2]);
        *floatPtr17 = (*floatPtr17 - *floatPtr7) * floatValue1 + *floatPtr7;
        floatPtr17[1] = (floatPtr17[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
        floatValue1 = (floatPtr17[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
        floatPtr17[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPtr17[5] = floatValue1;
        floatPtr17[3] = floatValue1 * globalData_00bcab28 * *floatPtr17 + _globalData_00bcab30;
        floatPtr17[4] = floatPtr17[5] * floatPtr17[1] * globalData_00bcab2c + _globalData_00bcab34;
        floatPtr17[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPtr17[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPtr17[3])) << 1 |
                             (uint32_t)(floatPtr17[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(floatPtr17[3] < globalData_00bcabd0));
        floatValue1 = (inStack0000005c - floatPtr12[2]) / (floatPtr8[2] - floatPtr12[2]);
        *floatPtr8 = (*floatPtr8 - *floatPtr12) * floatValue1 + *floatPtr12;
        floatPtr8[1] = (floatPtr8[1] - floatPtr12[1]) * floatValue1 + floatPtr12[1];
        floatValue1 = (floatPtr8[2] - floatPtr12[2]) * floatValue1 + floatPtr12[2];
        floatPtr8[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPtr8[5] = floatValue1;
        floatPtr8[3] = floatValue1 * *floatPtr8 * globalData_00bcab28 + _globalData_00bcab30;
        floatPtr8[4] = globalData_00bcab2c * floatPtr8[5] * floatPtr8[1] + _globalData_00bcab34;
        floatPtr8[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPtr8[4]) * 2 |
                             (uint32_t)(globalData_00bcabd8 < floatPtr8[3])) << 1 |
                            (uint32_t)(floatPtr8[4] < globalData_00bcabd4)) << 1 |
                           (uint32_t)(floatPtr8[3] < globalData_00bcabd0));
        uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
        uintValue11 = inStack0000001c & inStack00000038 & inStack00000054;
      }
      else {
        if (uintValue11 == 0) {
          if (uintValue15 == 0) {
            localVar_30 = &fStack00000020;
            floatPtr7 = &param1;
            floatPtr12 = &fStack0000003c;
          }
          else {
            localVar_30 = &param1;
            floatPtr7 = &fStack0000003c;
            floatPtr12 = &fStack00000020;
          }
        }
        else {
          localVar_30 = &fStack0000003c;
          floatPtr7 = &fStack00000020;
          floatPtr12 = &param1;
        }
        floatValue1 = (inStack0000005c - floatPtr7[2]) / (floatPtr12[2] - floatPtr7[2]);
        floatPtr17 = floatPtr12;
        floatPtr8 = localVar_1c;
        for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
          *floatPtr8 = *floatPtr17;
          floatPtr17 = floatPtr17 + 1;
          floatPtr8 = floatPtr8 + 1;
        }
        *floatPtr12 = (*floatPtr12 - *floatPtr7) * floatValue1 + *floatPtr7;
        floatPtr12[1] = (floatPtr12[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
        floatValue1 = (floatPtr12[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
        floatPtr12[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPtr12[5] = floatValue1;
        floatPtr12[3] = floatValue1 * *floatPtr12 * globalData_00bcab28 + _globalData_00bcab30;
        floatPtr12[4] = globalData_00bcab2c * floatPtr12[1] * floatPtr12[5] + _globalData_00bcab34;
        floatPtr12[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPtr12[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPtr12[3])) << 1 |
                             (uint32_t)(floatPtr12[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(floatPtr12[3] < globalData_00bcabd0));
        floatValue1 = (inStack0000005c - localVar_30[2]) / (localVar_1c[2] - localVar_30[2]);
        localVar_1c[0] = (localVar_1c[0] - *localVar_30) * floatValue1 + *localVar_30;
        localVar_1c[1] = (localVar_1c[1] - localVar_30[1]) * floatValue1 + localVar_30[1];
        localVar_1c[2] = (localVar_1c[2] - localVar_30[2]) * floatValue1 + localVar_30[2];
        localVar_8 = 1.0 / localVar_1c[2];
        localVar_1c[3] = localVar_8 * localVar_1c[0] * globalData_00bcab28 + _globalData_00bcab30;
        localVar_c = localVar_8 * localVar_1c[1] * globalData_00bcab2c + _globalData_00bcab34;
        localVar_4 = (((uint32_t)(globalData_00bcabdc < localVar_c) * 2 | (uint32_t)(globalData_00bcabd8 < localVar_1c[3])) << 1 |
                  (uint32_t)(localVar_c < globalData_00bcabd4)) << 1 | (uint32_t)(localVar_1c[3] < globalData_00bcabd0);
        uintValue11 = inStack0000001c & inStack00000038 & inStack00000054;
        stackFloat_44 = inStack0000005c;
        piStack_48 = inStack00000058;
        uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
        floatPtr7 = afStack_64;
        for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
          *floatPtr7 = *floatPtr12;
          floatPtr12 = floatPtr12 + 1;
          floatPtr7 = floatPtr7 + 1;
        }
        floatPtr7 = localVar_1c;
        floatPtr12 = afStack_80;
        for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
          *floatPtr12 = *floatPtr7;
          floatPtr7 = floatPtr7 + 1;
          floatPtr12 = floatPtr12 + 1;
        }
        floatPtr7 = afStack_9c;
        for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
          *floatPtr7 = *localVar_30;
          localVar_30 = localVar_30 + 1;
          floatPtr7 = floatPtr7 + 1;
        }
        ((uint32_t (*)())Portal_ClipTriangle)();
      }
    }
    if (uintValue11 == 0) {
      if ((uintValue15 & 1) != 0) {
        uintValue11 = inStack0000001c & 1;
        uintValue15 = inStack00000038 & 1;
        if ((inStack00000054 & 1) + uintValue11 + uintValue15 == 2) {
          if (uintValue11 == 0) {
            uintPtr6 = (uint8_t *)&param1;
            uintPtr10 = (uint8_t *)&param1;
            uintPtr14 = (uint8_t *)&fStack00000020;
            uintPtr9 = (uint8_t *)&fStack0000003c;
          }
          else if (uintValue15 == 0) {
            uintPtr6 = (uint8_t *)&fStack00000020;
            uintPtr10 = (uint8_t *)&fStack00000020;
            uintPtr14 = (uint8_t *)&fStack0000003c;
            uintPtr9 = (uint8_t *)&param1;
          }
          else {
            uintPtr6 = (uint8_t *)&fStack0000003c;
            uintPtr10 = (uint8_t *)&fStack0000003c;
            uintPtr14 = (uint8_t *)&param1;
            uintPtr9 = (uint8_t *)&fStack00000020;
          }
          floatValue1 = (globalData_00bcabd0 - *(float *)(uintPtr6 + 0xc)) /
                  (*(float *)(uintPtr14 + 0xc) - *(float *)(uintPtr6 + 0xc));
          *(float *)(uintPtr14 + 0xc) =
               (*(float *)(uintPtr14 + 0xc) - *(float *)(uintPtr6 + 0xc)) * floatValue1 +
               *(float *)(uintPtr6 + 0xc);
          *(float *)(uintPtr14 + 0x10) =
               (*(float *)(uintPtr14 + 0x10) - *(float *)(uintPtr6 + 0x10)) * floatValue1 +
               *(float *)(uintPtr6 + 0x10);
          *(float *)(uintPtr14 + 0x14) =
               (*(float *)(uintPtr14 + 0x14) - *(float *)(uintPtr6 + 0x14)) * floatValue1 +
               *(float *)(uintPtr6 + 0x14);
          *(uint32_t *)(uintPtr14 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(uintPtr14 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(uintPtr14 + 0xc))) << 1 |
               (uint32_t)(*(float *)(uintPtr14 + 0x10) < globalData_00bcabd4)) << 1;
          floatValue1 = (globalData_00bcabd0 - *(float *)(uintPtr10 + 0xc)) /
                  (*(float *)(uintPtr9 + 0xc) - *(float *)(uintPtr10 + 0xc));
          *(float *)(uintPtr9 + 0xc) =
               (*(float *)(uintPtr9 + 0xc) - *(float *)(uintPtr10 + 0xc)) * floatValue1 +
               *(float *)(uintPtr10 + 0xc);
          *(float *)(uintPtr9 + 0x10) =
               (*(float *)(uintPtr9 + 0x10) - *(float *)(uintPtr10 + 0x10)) * floatValue1 +
               *(float *)(uintPtr10 + 0x10);
          *(float *)(uintPtr9 + 0x14) =
               (*(float *)(uintPtr9 + 0x14) - *(float *)(uintPtr10 + 0x14)) * floatValue1 +
               *(float *)(uintPtr10 + 0x14);
          *(uint32_t *)(uintPtr9 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(uintPtr9 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(uintPtr9 + 0xc))) << 1 |
               (uint32_t)(*(float *)(uintPtr9 + 0x10) < globalData_00bcabd4)) << 1;
          uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
          uintValue11 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uintValue11 == 0) {
            if (uintValue15 == 0) {
              uintPtr6 = (uint8_t *)&param1;
              uintPtr13 = &fStack00000020;
              localVar_2c = &fStack0000003c;
            }
            else {
              uintPtr6 = (uint8_t *)&fStack0000003c;
              uintPtr13 = &param1;
              localVar_2c = &fStack00000020;
            }
          }
          else {
            localVar_2c = &param1;
            uintPtr6 = (uint8_t *)&fStack00000020;
            uintPtr13 = &fStack0000003c;
          }
          floatValue1 = localVar_2c[3];
          floatValue2 = *(float *)(uintPtr6 + 0xc);
          floatValue3 = (globalData_00bcabd0 - *(float *)(uintPtr6 + 0xc)) / (floatValue1 - floatValue2);
          floatPtr7 = localVar_2c;
          floatPtr12 = localVar_1c;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr12 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          localVar_2c[3] = (floatValue1 - floatValue2) * floatValue3 + *(float *)(uintPtr6 + 0xc);
          localVar_2c[4] = (localVar_2c[4] - *(float *)(uintPtr6 + 0x10)) * floatValue3 +
                        *(float *)(uintPtr6 + 0x10);
          localVar_2c[5] = (localVar_2c[5] - *(float *)(uintPtr6 + 0x14)) * floatValue3 +
                        *(float *)(uintPtr6 + 0x14);
          localVar_2c[6] = (float)((((uint32_t)(globalData_00bcabdc < localVar_2c[4]) * 2 |
                                 (uint32_t)(globalData_00bcabd8 < localVar_2c[3])) << 1 |
                                (uint32_t)(localVar_2c[4] < globalData_00bcabd4)) << 1);
          floatValue1 = (globalData_00bcabd0 - (float)uintPtr13[3]) / (localVar_1c[3] - (float)uintPtr13[3]);
          localVar_1c[3] = (localVar_1c[3] - (float)uintPtr13[3]) * floatValue1 + (float)uintPtr13[3];
          localVar_c = (localVar_c - (float)uintPtr13[4]) * floatValue1 + (float)uintPtr13[4];
          localVar_8 = (localVar_8 - (float)uintPtr13[5]) * floatValue1 + (float)uintPtr13[5];
          localVar_4 = (((uint32_t)(globalData_00bcabdc < localVar_c) * 2 | (uint32_t)(globalData_00bcabd8 < localVar_1c[3])) << 1
                    | (uint32_t)(localVar_c < globalData_00bcabd4)) << 1;
          uintValue11 = inStack0000001c & inStack00000038 & inStack00000054;
          stackFloat_44 = inStack0000005c;
          piStack_48 = inStack00000058;
          uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
          floatPtr7 = afStack_64;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr7 = *localVar_2c;
            localVar_2c = localVar_2c + 1;
            floatPtr7 = floatPtr7 + 1;
          }
          floatPtr7 = localVar_1c;
          floatPtr12 = afStack_80;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr12 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          floatPtr7 = afStack_9c;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr7 = (float)*uintPtr13;
            uintPtr13 = uintPtr13 + 1;
            floatPtr7 = floatPtr7 + 1;
          }
          ((uint32_t (*)())Portal_ClipTriangle)();
        }
        if (uintValue11 != 0) goto label_004dbcad;
      }
      if ((uintValue15 & 2) != 0) {
        uintValue11 = inStack0000001c & 2;
        uintValue15 = inStack00000038 & 2;
        if ((inStack00000054 & 2) + uintValue11 + uintValue15 == 4) {
          if (uintValue11 == 0) {
            uintPtr6 = (uint8_t *)&param1;
            uintPtr10 = (uint8_t *)&param1;
            uintPtr14 = (uint8_t *)&fStack00000020;
            uintPtr9 = (uint8_t *)&fStack0000003c;
          }
          else if (uintValue15 == 0) {
            uintPtr6 = (uint8_t *)&fStack00000020;
            uintPtr10 = (uint8_t *)&fStack00000020;
            uintPtr14 = (uint8_t *)&fStack0000003c;
            uintPtr9 = (uint8_t *)&param1;
          }
          else {
            uintPtr6 = (uint8_t *)&fStack0000003c;
            uintPtr10 = (uint8_t *)&fStack0000003c;
            uintPtr14 = (uint8_t *)&param1;
            uintPtr9 = (uint8_t *)&fStack00000020;
          }
          floatValue1 = (globalData_00bcabd4 - *(float *)(uintPtr6 + 0x10)) /
                  (*(float *)(uintPtr14 + 0x10) - *(float *)(uintPtr6 + 0x10));
          *(float *)(uintPtr14 + 0xc) =
               (*(float *)(uintPtr14 + 0xc) - *(float *)(uintPtr6 + 0xc)) * floatValue1 +
               *(float *)(uintPtr6 + 0xc);
          *(float *)(uintPtr14 + 0x10) =
               (*(float *)(uintPtr14 + 0x10) - *(float *)(uintPtr6 + 0x10)) * floatValue1 +
               *(float *)(uintPtr6 + 0x10);
          *(float *)(uintPtr14 + 0x14) =
               (*(float *)(uintPtr14 + 0x14) - *(float *)(uintPtr6 + 0x14)) * floatValue1 +
               *(float *)(uintPtr6 + 0x14);
          *(uint32_t *)(uintPtr14 + 0x18) =
               ((uint32_t)(globalData_00bcabdc < *(float *)(uintPtr14 + 0x10)) * 2 |
               (uint32_t)(globalData_00bcabd8 < *(float *)(uintPtr14 + 0xc))) << 2;
          floatValue1 = (globalData_00bcabd4 - *(float *)(uintPtr10 + 0x10)) /
                  (*(float *)(uintPtr9 + 0x10) - *(float *)(uintPtr10 + 0x10));
          *(float *)(uintPtr9 + 0xc) =
               (*(float *)(uintPtr9 + 0xc) - *(float *)(uintPtr10 + 0xc)) * floatValue1 +
               *(float *)(uintPtr10 + 0xc);
          *(float *)(uintPtr9 + 0x10) =
               (*(float *)(uintPtr9 + 0x10) - *(float *)(uintPtr10 + 0x10)) * floatValue1 +
               *(float *)(uintPtr10 + 0x10);
          *(float *)(uintPtr9 + 0x14) =
               (*(float *)(uintPtr9 + 0x14) - *(float *)(uintPtr10 + 0x14)) * floatValue1 +
               *(float *)(uintPtr10 + 0x14);
          *(uint32_t *)(uintPtr9 + 0x18) =
               ((uint32_t)(globalData_00bcabdc < *(float *)(uintPtr9 + 0x10)) * 2 |
               (uint32_t)(globalData_00bcabd8 < *(float *)(uintPtr9 + 0xc))) << 2;
          uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
          uintValue11 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uintValue11 == 0) {
            if (uintValue15 == 0) {
              localVar_2c = &fStack00000020;
              uintPtr6 = (uint8_t *)&param1;
              floatPtr7 = &fStack0000003c;
            }
            else {
              localVar_2c = &param1;
              uintPtr6 = (uint8_t *)&fStack0000003c;
              floatPtr7 = &fStack00000020;
            }
          }
          else {
            localVar_2c = &fStack0000003c;
            uintPtr6 = (uint8_t *)&fStack00000020;
            floatPtr7 = &param1;
          }
          floatValue1 = (globalData_00bcabd4 - *(float *)(uintPtr6 + 0x10)) /
                  (floatPtr7[4] - *(float *)(uintPtr6 + 0x10));
          floatPtr12 = floatPtr7;
          floatPtr17 = localVar_1c;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr17 = *floatPtr12;
            floatPtr12 = floatPtr12 + 1;
            floatPtr17 = floatPtr17 + 1;
          }
          floatPtr7[3] = (floatPtr7[3] - *(float *)(uintPtr6 + 0xc)) * floatValue1 + *(float *)(uintPtr6 + 0xc);
          floatPtr7[4] = (floatPtr7[4] - *(float *)(uintPtr6 + 0x10)) * floatValue1 + *(float *)(uintPtr6 + 0x10);
          floatPtr7[5] = (floatPtr7[5] - *(float *)(uintPtr6 + 0x14)) * floatValue1 + *(float *)(uintPtr6 + 0x14);
          floatPtr7[6] = (float)(((uint32_t)(globalData_00bcabdc < floatPtr7[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPtr7[3])) << 2);
          floatValue1 = (globalData_00bcabd4 - localVar_2c[4]) / (localVar_c - localVar_2c[4]);
          localVar_1c[3] = (localVar_1c[3] - localVar_2c[3]) * floatValue1 + localVar_2c[3];
          localVar_c = (localVar_c - localVar_2c[4]) * floatValue1 + localVar_2c[4];
          localVar_8 = (localVar_8 - localVar_2c[5]) * floatValue1 + localVar_2c[5];
          localVar_4 = ((uint32_t)(globalData_00bcabdc < localVar_c) * 2 | (uint32_t)(globalData_00bcabd8 < localVar_1c[3])) << 2;
          uintValue11 = inStack0000001c & inStack00000038 & inStack00000054;
          stackFloat_44 = inStack0000005c;
          piStack_48 = inStack00000058;
          uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
          floatPtr12 = afStack_64;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr12 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          floatPtr7 = localVar_1c;
          floatPtr12 = afStack_80;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr12 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          floatPtr7 = afStack_9c;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr7 = *localVar_2c;
            localVar_2c = localVar_2c + 1;
            floatPtr7 = floatPtr7 + 1;
          }
          ((uint32_t (*)())Portal_ClipTriangle)();
        }
        if (uintValue11 != 0) goto label_004dbcad;
      }
      if ((uintValue15 & 4) != 0) {
        uintValue11 = inStack0000001c & 4;
        uintValue15 = inStack00000038 & 4;
        if ((inStack00000054 & 4) + uintValue11 + uintValue15 == 8) {
          if (uintValue11 == 0) {
            uintPtr6 = (uint8_t *)&param1;
            uintPtr10 = (uint8_t *)&param1;
            uintPtr14 = (uint8_t *)&fStack00000020;
            uintPtr9 = (uint8_t *)&fStack0000003c;
          }
          else if (uintValue15 == 0) {
            uintPtr6 = (uint8_t *)&fStack00000020;
            uintPtr10 = (uint8_t *)&fStack00000020;
            uintPtr14 = (uint8_t *)&fStack0000003c;
            uintPtr9 = (uint8_t *)&param1;
          }
          else {
            uintPtr6 = (uint8_t *)&fStack0000003c;
            uintPtr10 = (uint8_t *)&fStack0000003c;
            uintPtr14 = (uint8_t *)&param1;
            uintPtr9 = (uint8_t *)&fStack00000020;
          }
          floatValue1 = (globalData_00bcabd8 - *(float *)(uintPtr6 + 0xc)) /
                  (*(float *)(uintPtr14 + 0xc) - *(float *)(uintPtr6 + 0xc));
          *(float *)(uintPtr14 + 0xc) =
               (*(float *)(uintPtr14 + 0xc) - *(float *)(uintPtr6 + 0xc)) * floatValue1 +
               *(float *)(uintPtr6 + 0xc);
          *(float *)(uintPtr14 + 0x10) =
               (*(float *)(uintPtr14 + 0x10) - *(float *)(uintPtr6 + 0x10)) * floatValue1 +
               *(float *)(uintPtr6 + 0x10);
          *(float *)(uintPtr14 + 0x14) =
               (*(float *)(uintPtr14 + 0x14) - *(float *)(uintPtr6 + 0x14)) * floatValue1 +
               *(float *)(uintPtr6 + 0x14);
          *(uint32_t *)(uintPtr14 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(uintPtr14 + 0x10)) << 3;
          floatValue1 = (globalData_00bcabd8 - *(float *)(uintPtr10 + 0xc)) /
                  (*(float *)(uintPtr9 + 0xc) - *(float *)(uintPtr10 + 0xc));
          *(float *)(uintPtr9 + 0xc) =
               (*(float *)(uintPtr9 + 0xc) - *(float *)(uintPtr10 + 0xc)) * floatValue1 +
               *(float *)(uintPtr10 + 0xc);
          *(float *)(uintPtr9 + 0x10) =
               (*(float *)(uintPtr9 + 0x10) - *(float *)(uintPtr10 + 0x10)) * floatValue1 +
               *(float *)(uintPtr10 + 0x10);
          *(float *)(uintPtr9 + 0x14) =
               (*(float *)(uintPtr9 + 0x14) - *(float *)(uintPtr10 + 0x14)) * floatValue1 +
               *(float *)(uintPtr10 + 0x14);
          *(uint32_t *)(uintPtr9 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(uintPtr9 + 0x10)) * 8;
          uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
          uintValue11 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uintValue11 == 0) {
            if (uintValue15 == 0) {
              localVar_2c = &fStack00000020;
              uintPtr6 = (uint8_t *)&param1;
              floatPtr7 = &fStack0000003c;
            }
            else {
              localVar_2c = &param1;
              uintPtr6 = (uint8_t *)&fStack0000003c;
              floatPtr7 = &fStack00000020;
            }
          }
          else {
            localVar_2c = &fStack0000003c;
            uintPtr6 = (uint8_t *)&fStack00000020;
            floatPtr7 = &param1;
          }
          floatValue1 = floatPtr7[3];
          floatValue2 = *(float *)(uintPtr6 + 0xc);
          floatValue3 = (globalData_00bcabd8 - *(float *)(uintPtr6 + 0xc)) / (floatValue1 - floatValue2);
          floatPtr12 = floatPtr7;
          floatPtr17 = localVar_1c;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr17 = *floatPtr12;
            floatPtr12 = floatPtr12 + 1;
            floatPtr17 = floatPtr17 + 1;
          }
          floatPtr7[3] = (floatValue1 - floatValue2) * floatValue3 + *(float *)(uintPtr6 + 0xc);
          floatPtr7[4] = (floatPtr7[4] - *(float *)(uintPtr6 + 0x10)) * floatValue3 + *(float *)(uintPtr6 + 0x10);
          floatPtr7[5] = (floatPtr7[5] - *(float *)(uintPtr6 + 0x14)) * floatValue3 + *(float *)(uintPtr6 + 0x14);
          floatPtr7[6] = (float)((uint32_t)(globalData_00bcabdc < floatPtr7[4]) << 3);
          floatValue1 = (globalData_00bcabd8 - localVar_2c[3]) / (localVar_1c[3] - localVar_2c[3]);
          localVar_1c[3] = (localVar_1c[3] - localVar_2c[3]) * floatValue1 + localVar_2c[3];
          localVar_c = (localVar_c - localVar_2c[4]) * floatValue1 + localVar_2c[4];
          localVar_8 = (localVar_8 - localVar_2c[5]) * floatValue1 + localVar_2c[5];
          localVar_4 = (uint32_t)(globalData_00bcabdc < localVar_c) * 8;
          uintValue11 = inStack0000001c & inStack00000038 & inStack00000054;
          stackFloat_44 = inStack0000005c;
          piStack_48 = inStack00000058;
          uintValue15 = inStack0000001c | inStack00000038 | inStack00000054;
          floatPtr12 = afStack_64;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr12 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          floatPtr7 = localVar_1c;
          floatPtr12 = afStack_80;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr12 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          floatPtr7 = afStack_9c;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr7 = *localVar_2c;
            localVar_2c = localVar_2c + 1;
            floatPtr7 = floatPtr7 + 1;
          }
          ((uint32_t (*)())Portal_ClipTriangle)();
        }
        if (uintValue11 != 0) goto label_004dbcad;
      }
      if ((uintValue15 & 8) != 0) {
        uintValue11 = inStack0000001c & 8;
        uintValue15 = inStack00000038 & 8;
        if ((inStack00000054 & 8) + uintValue11 + uintValue15 == 0x10) {
          if (uintValue11 == 0) {
            uintPtr6 = (uint8_t *)&param1;
            uintPtr10 = (uint8_t *)&param1;
            uintPtr14 = (uint8_t *)&fStack00000020;
            uintPtr9 = (uint8_t *)&fStack0000003c;
          }
          else if (uintValue15 == 0) {
            uintPtr6 = (uint8_t *)&fStack00000020;
            uintPtr10 = (uint8_t *)&fStack00000020;
            uintPtr14 = (uint8_t *)&fStack0000003c;
            uintPtr9 = (uint8_t *)&param1;
          }
          else {
            uintPtr6 = (uint8_t *)&fStack0000003c;
            uintPtr10 = (uint8_t *)&fStack0000003c;
            uintPtr14 = (uint8_t *)&param1;
            uintPtr9 = (uint8_t *)&fStack00000020;
          }
          floatValue3 = (globalData_00bcabdc - *(float *)(uintPtr6 + 0x10)) /
                  (*(float *)(uintPtr14 + 0x10) - *(float *)(uintPtr6 + 0x10));
          *(float *)(uintPtr14 + 0xc) =
               (*(float *)(uintPtr14 + 0xc) - *(float *)(uintPtr6 + 0xc)) * floatValue3 +
               *(float *)(uintPtr6 + 0xc);
          *(float *)(uintPtr14 + 0x10) =
               (*(float *)(uintPtr14 + 0x10) - *(float *)(uintPtr6 + 0x10)) * floatValue3 +
               *(float *)(uintPtr6 + 0x10);
          floatValue1 = *(float *)(uintPtr6 + 0x14);
          floatValue2 = *(float *)(uintPtr6 + 0x14);
          *(uint32_t *)(uintPtr14 + 0x18) = 0;
          *(float *)(uintPtr14 + 0x14) = (*(float *)(uintPtr14 + 0x14) - floatValue1) * floatValue3 + floatValue2;
          floatValue3 = (globalData_00bcabdc - *(float *)(uintPtr10 + 0x10)) /
                  (*(float *)(uintPtr9 + 0x10) - *(float *)(uintPtr10 + 0x10));
          *(float *)(uintPtr9 + 0xc) =
               (*(float *)(uintPtr9 + 0xc) - *(float *)(uintPtr10 + 0xc)) * floatValue3 +
               *(float *)(uintPtr10 + 0xc);
          *(float *)(uintPtr9 + 0x10) =
               (*(float *)(uintPtr9 + 0x10) - *(float *)(uintPtr10 + 0x10)) * floatValue3 +
               *(float *)(uintPtr10 + 0x10);
          floatValue1 = *(float *)(uintPtr10 + 0x14);
          floatValue2 = *(float *)(uintPtr10 + 0x14);
          *(uint32_t *)(uintPtr9 + 0x18) = 0;
          *(float *)(uintPtr9 + 0x14) = (*(float *)(uintPtr9 + 0x14) - floatValue1) * floatValue3 + floatValue2;
          uintValue15 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uintValue11 == 0) {
            if (uintValue15 == 0) {
              uintPtr6 = (uint8_t *)&param1;
              uintPtr13 = &fStack00000020;
              floatPtr7 = &fStack0000003c;
            }
            else {
              uintPtr6 = (uint8_t *)&fStack0000003c;
              uintPtr13 = &param1;
              floatPtr7 = &fStack00000020;
            }
          }
          else {
            uintPtr6 = (uint8_t *)&fStack00000020;
            uintPtr13 = &fStack0000003c;
            floatPtr7 = &param1;
          }
          floatValue1 = (globalData_00bcabdc - *(float *)(uintPtr6 + 0x10)) /
                  (floatPtr7[4] - *(float *)(uintPtr6 + 0x10));
          floatPtr12 = floatPtr7;
          floatPtr17 = localVar_1c;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr17 = *floatPtr12;
            floatPtr12 = floatPtr12 + 1;
            floatPtr17 = floatPtr17 + 1;
          }
          localVar_4 = 0;
          floatPtr7[3] = (floatPtr7[3] - *(float *)(uintPtr6 + 0xc)) * floatValue1 + *(float *)(uintPtr6 + 0xc);
          floatPtr7[4] = (floatPtr7[4] - *(float *)(uintPtr6 + 0x10)) * floatValue1 + *(float *)(uintPtr6 + 0x10);
          floatValue2 = *(float *)(uintPtr6 + 0x14);
          floatValue3 = *(float *)(uintPtr6 + 0x14);
          floatPtr7[6] = 0.0;
          floatPtr7[5] = (floatPtr7[5] - floatValue2) * floatValue1 + floatValue3;
          floatValue1 = (float)uintPtr13[4];
          uintValue15 = inStack0000001c & inStack00000038 & inStack00000054;
          floatValue2 = (globalData_00bcabdc - (float)uintPtr13[4]) / (localVar_c - floatValue1);
          stackFloat_44 = inStack0000005c;
          piStack_48 = inStack00000058;
          floatPtr12 = afStack_64;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr12 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          localVar_1c[3] = (localVar_1c[3] - (float)uintPtr13[3]) * floatValue2 + (float)uintPtr13[3];
          localVar_c = (localVar_c - floatValue1) * floatValue2 + (float)uintPtr13[4];
          localVar_8 = (localVar_8 - (float)uintPtr13[5]) * floatValue2 + (float)uintPtr13[5];
          floatPtr7 = localVar_1c;
          floatPtr12 = afStack_80;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr12 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          floatPtr7 = afStack_9c;
          for (intValue16 = 7; intValue16 != 0; intValue16 = intValue16 + -1) {
            *floatPtr7 = (float)*uintPtr13;
            uintPtr13 = uintPtr13 + 1;
            floatPtr7 = floatPtr7 + 1;
          }
          ((uint32_t (*)())Portal_ClipTriangle)();
        }
        if (uintValue15 != 0) goto label_004dbcad;
      }
      uintPtrPtr18 = localVar_28;
      intValue16 = 3;
      do {
        floatPtr7 = (float *)inStack00000058[1];
        uintPtr6 = *uintPtrPtr18;
        if (*floatPtr7 <= *(float *)(uintPtr6 + 0xc)) {
          floatValue1 = *(float *)(uintPtr6 + 0xc);
        }
        else {
          floatValue1 = *floatPtr7;
        }
        *floatPtr7 = floatValue1;
        intValue5 = inStack00000058[1];
        if (*(float *)(intValue5 + 4) <= *(float *)(uintPtr6 + 0x10)) {
          uintValue4 = *(uint32_t *)(uintPtr6 + 0x10);
        }
        else {
          uintValue4 = *(uint32_t *)(intValue5 + 4);
        }
        *(uint32_t *)(intValue5 + 4) = uintValue4;
        floatPtr7 = (float *)*inStack00000058;
        if (*(float *)(uintPtr6 + 0xc) <= *floatPtr7) {
          floatValue1 = *(float *)(uintPtr6 + 0xc);
        }
        else {
          floatValue1 = *floatPtr7;
        }
        *floatPtr7 = floatValue1;
        intValue5 = *inStack00000058;
        if (*(float *)(uintPtr6 + 0x10) <= *(float *)(intValue5 + 4)) {
          uintValue4 = *(uint32_t *)(uintPtr6 + 0x10);
        }
        else {
          uintValue4 = *(uint32_t *)(intValue5 + 4);
        }
        uintPtrPtr18 = uintPtrPtr18 + 1;
        intValue16 = intValue16 + -1;
        *(uint32_t *)(intValue5 + 4) = uintValue4;
      } while (intValue16 != 0);
    }
  }
label_004dbcad:
  globalData_00a5e350 = globalData_00a5e350 + -1;
  return 0;
}
