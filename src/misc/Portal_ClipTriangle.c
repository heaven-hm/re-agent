/*
 * Project I.G.I. (2000) - decompiled function 004DAB50
 *
 * Name      : Portal_ClipTriangle
 * Module    : misc
 * Signature : uint32_t Portal_ClipTriangle(double arg1)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Portal_ClipTriangle(double arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint8_t * uPtr6;
  float * fPtr7;
  float * fPtr8;
  uint8_t * uPtr9;
  uint8_t * uPtr10;
  uint32_t uVal11;
  float * fPtr12;
  uint32_t * uPtr13;
  uint8_t * uPtr14;
  uint32_t uVal15;
  int32_t iVal16;
  float * fPtr17;
  uint8_t ** uPtrPtr18;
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
  float stackF_44;
  float * local_30;
  float * local_2c;
  uint8_t * local_28 [3];
  float local_1c [4];
  float local_c;
  float local_8;
  uint32_t local_4;

  local_28[1] = (uint8_t *)&fStack00000020;
  local_28[2] = (uint8_t *)&fStack0000003c;
  globalData_00a5e350 = globalData_00a5e350 + 1;
  local_28[0] = (uint8_t *)&arg1;
  uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
  if ((inStack0000001c & inStack00000038 & inStack00000054) == 0) {
    uVal11 = 0;
    if ((uVal15 & 0x10) != 0) {
      uVal11 = inStack0000001c & 0x10;
      uVal15 = inStack00000038 & 0x10;
      if ((inStack00000054 & 0x10) + uVal11 + uVal15 == 0x20) {
        if (uVal11 == 0) {
          fPtr7 = &arg1;
          fPtr12 = &arg1;
          fPtr17 = &fStack00000020;
          fPtr8 = &fStack0000003c;
        }
        else if (uVal15 == 0) {
          fPtr7 = &fStack00000020;
          fPtr12 = &fStack00000020;
          fPtr17 = &fStack0000003c;
          fPtr8 = &arg1;
        }
        else {
          fPtr7 = &fStack0000003c;
          fPtr12 = &fStack0000003c;
          fPtr17 = &arg1;
          fPtr8 = &fStack00000020;
        }
        fVal1 = (inStack0000005c - fPtr7[2]) / (fPtr17[2] - fPtr7[2]);
        *fPtr17 = (*fPtr17 - *fPtr7) * fVal1 + *fPtr7;
        fPtr17[1] = (fPtr17[1] - fPtr7[1]) * fVal1 + fPtr7[1];
        fVal1 = (fPtr17[2] - fPtr7[2]) * fVal1 + fPtr7[2];
        fPtr17[2] = fVal1;
        fVal1 = 1.0 / fVal1;
        fPtr17[5] = fVal1;
        fPtr17[3] = fVal1 * globalData_00bcab28 * *fPtr17 + _globalData_00bcab30;
        fPtr17[4] = fPtr17[5] * fPtr17[1] * globalData_00bcab2c + _globalData_00bcab34;
        fPtr17[6] = (float)((((uint32_t)(globalData_00bcabdc < fPtr17[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < fPtr17[3])) << 1 |
                             (uint32_t)(fPtr17[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(fPtr17[3] < globalData_00bcabd0));
        fVal1 = (inStack0000005c - fPtr12[2]) / (fPtr8[2] - fPtr12[2]);
        *fPtr8 = (*fPtr8 - *fPtr12) * fVal1 + *fPtr12;
        fPtr8[1] = (fPtr8[1] - fPtr12[1]) * fVal1 + fPtr12[1];
        fVal1 = (fPtr8[2] - fPtr12[2]) * fVal1 + fPtr12[2];
        fPtr8[2] = fVal1;
        fVal1 = 1.0 / fVal1;
        fPtr8[5] = fVal1;
        fPtr8[3] = fVal1 * *fPtr8 * globalData_00bcab28 + _globalData_00bcab30;
        fPtr8[4] = globalData_00bcab2c * fPtr8[5] * fPtr8[1] + _globalData_00bcab34;
        fPtr8[6] = (float)((((uint32_t)(globalData_00bcabdc < fPtr8[4]) * 2 |
                             (uint32_t)(globalData_00bcabd8 < fPtr8[3])) << 1 |
                            (uint32_t)(fPtr8[4] < globalData_00bcabd4)) << 1 |
                           (uint32_t)(fPtr8[3] < globalData_00bcabd0));
        uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
        uVal11 = inStack0000001c & inStack00000038 & inStack00000054;
      }
      else {
        if (uVal11 == 0) {
          if (uVal15 == 0) {
            local_30 = &fStack00000020;
            fPtr7 = &arg1;
            fPtr12 = &fStack0000003c;
          }
          else {
            local_30 = &arg1;
            fPtr7 = &fStack0000003c;
            fPtr12 = &fStack00000020;
          }
        }
        else {
          local_30 = &fStack0000003c;
          fPtr7 = &fStack00000020;
          fPtr12 = &arg1;
        }
        fVal1 = (inStack0000005c - fPtr7[2]) / (fPtr12[2] - fPtr7[2]);
        fPtr17 = fPtr12;
        fPtr8 = local_1c;
        for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
          *fPtr8 = *fPtr17;
          fPtr17 = fPtr17 + 1;
          fPtr8 = fPtr8 + 1;
        }
        *fPtr12 = (*fPtr12 - *fPtr7) * fVal1 + *fPtr7;
        fPtr12[1] = (fPtr12[1] - fPtr7[1]) * fVal1 + fPtr7[1];
        fVal1 = (fPtr12[2] - fPtr7[2]) * fVal1 + fPtr7[2];
        fPtr12[2] = fVal1;
        fVal1 = 1.0 / fVal1;
        fPtr12[5] = fVal1;
        fPtr12[3] = fVal1 * *fPtr12 * globalData_00bcab28 + _globalData_00bcab30;
        fPtr12[4] = globalData_00bcab2c * fPtr12[1] * fPtr12[5] + _globalData_00bcab34;
        fPtr12[6] = (float)((((uint32_t)(globalData_00bcabdc < fPtr12[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < fPtr12[3])) << 1 |
                             (uint32_t)(fPtr12[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(fPtr12[3] < globalData_00bcabd0));
        fVal1 = (inStack0000005c - local_30[2]) / (local_1c[2] - local_30[2]);
        local_1c[0] = (local_1c[0] - *local_30) * fVal1 + *local_30;
        local_1c[1] = (local_1c[1] - local_30[1]) * fVal1 + local_30[1];
        local_1c[2] = (local_1c[2] - local_30[2]) * fVal1 + local_30[2];
        local_8 = 1.0 / local_1c[2];
        local_1c[3] = local_8 * local_1c[0] * globalData_00bcab28 + _globalData_00bcab30;
        local_c = local_8 * local_1c[1] * globalData_00bcab2c + _globalData_00bcab34;
        local_4 = (((uint32_t)(globalData_00bcabdc < local_c) * 2 | (uint32_t)(globalData_00bcabd8 < local_1c[3])) << 1 |
                  (uint32_t)(local_c < globalData_00bcabd4)) << 1 | (uint32_t)(local_1c[3] < globalData_00bcabd0);
        uVal11 = inStack0000001c & inStack00000038 & inStack00000054;
        stackF_44 = inStack0000005c;
        piStack_48 = inStack00000058;
        uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
        fPtr7 = afStack_64;
        for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
          *fPtr7 = *fPtr12;
          fPtr12 = fPtr12 + 1;
          fPtr7 = fPtr7 + 1;
        }
        fPtr7 = local_1c;
        fPtr12 = afStack_80;
        for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
          *fPtr12 = *fPtr7;
          fPtr7 = fPtr7 + 1;
          fPtr12 = fPtr12 + 1;
        }
        fPtr7 = afStack_9c;
        for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
          *fPtr7 = *local_30;
          local_30 = local_30 + 1;
          fPtr7 = fPtr7 + 1;
        }
        ((uint32_t (*)())Portal_ClipTriangle)();
      }
    }
    if (uVal11 == 0) {
      if ((uVal15 & 1) != 0) {
        uVal11 = inStack0000001c & 1;
        uVal15 = inStack00000038 & 1;
        if ((inStack00000054 & 1) + uVal11 + uVal15 == 2) {
          if (uVal11 == 0) {
            uPtr6 = (uint8_t *)&arg1;
            uPtr10 = (uint8_t *)&arg1;
            uPtr14 = (uint8_t *)&fStack00000020;
            uPtr9 = (uint8_t *)&fStack0000003c;
          }
          else if (uVal15 == 0) {
            uPtr6 = (uint8_t *)&fStack00000020;
            uPtr10 = (uint8_t *)&fStack00000020;
            uPtr14 = (uint8_t *)&fStack0000003c;
            uPtr9 = (uint8_t *)&arg1;
          }
          else {
            uPtr6 = (uint8_t *)&fStack0000003c;
            uPtr10 = (uint8_t *)&fStack0000003c;
            uPtr14 = (uint8_t *)&arg1;
            uPtr9 = (uint8_t *)&fStack00000020;
          }
          fVal1 = (globalData_00bcabd0 - *(float *)(uPtr6 + 0xc)) /
                  (*(float *)(uPtr14 + 0xc) - *(float *)(uPtr6 + 0xc));
          *(float *)(uPtr14 + 0xc) =
               (*(float *)(uPtr14 + 0xc) - *(float *)(uPtr6 + 0xc)) * fVal1 +
               *(float *)(uPtr6 + 0xc);
          *(float *)(uPtr14 + 0x10) =
               (*(float *)(uPtr14 + 0x10) - *(float *)(uPtr6 + 0x10)) * fVal1 +
               *(float *)(uPtr6 + 0x10);
          *(float *)(uPtr14 + 0x14) =
               (*(float *)(uPtr14 + 0x14) - *(float *)(uPtr6 + 0x14)) * fVal1 +
               *(float *)(uPtr6 + 0x14);
          *(uint32_t *)(uPtr14 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(uPtr14 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(uPtr14 + 0xc))) << 1 |
               (uint32_t)(*(float *)(uPtr14 + 0x10) < globalData_00bcabd4)) << 1;
          fVal1 = (globalData_00bcabd0 - *(float *)(uPtr10 + 0xc)) /
                  (*(float *)(uPtr9 + 0xc) - *(float *)(uPtr10 + 0xc));
          *(float *)(uPtr9 + 0xc) =
               (*(float *)(uPtr9 + 0xc) - *(float *)(uPtr10 + 0xc)) * fVal1 +
               *(float *)(uPtr10 + 0xc);
          *(float *)(uPtr9 + 0x10) =
               (*(float *)(uPtr9 + 0x10) - *(float *)(uPtr10 + 0x10)) * fVal1 +
               *(float *)(uPtr10 + 0x10);
          *(float *)(uPtr9 + 0x14) =
               (*(float *)(uPtr9 + 0x14) - *(float *)(uPtr10 + 0x14)) * fVal1 +
               *(float *)(uPtr10 + 0x14);
          *(uint32_t *)(uPtr9 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(uPtr9 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(uPtr9 + 0xc))) << 1 |
               (uint32_t)(*(float *)(uPtr9 + 0x10) < globalData_00bcabd4)) << 1;
          uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
          uVal11 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uVal11 == 0) {
            if (uVal15 == 0) {
              uPtr6 = (uint8_t *)&arg1;
              uPtr13 = &fStack00000020;
              local_2c = &fStack0000003c;
            }
            else {
              uPtr6 = (uint8_t *)&fStack0000003c;
              uPtr13 = &arg1;
              local_2c = &fStack00000020;
            }
          }
          else {
            local_2c = &arg1;
            uPtr6 = (uint8_t *)&fStack00000020;
            uPtr13 = &fStack0000003c;
          }
          fVal1 = local_2c[3];
          fVal2 = *(float *)(uPtr6 + 0xc);
          fVal3 = (globalData_00bcabd0 - *(float *)(uPtr6 + 0xc)) / (fVal1 - fVal2);
          fPtr7 = local_2c;
          fPtr12 = local_1c;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr12 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr12 = fPtr12 + 1;
          }
          local_2c[3] = (fVal1 - fVal2) * fVal3 + *(float *)(uPtr6 + 0xc);
          local_2c[4] = (local_2c[4] - *(float *)(uPtr6 + 0x10)) * fVal3 +
                        *(float *)(uPtr6 + 0x10);
          local_2c[5] = (local_2c[5] - *(float *)(uPtr6 + 0x14)) * fVal3 +
                        *(float *)(uPtr6 + 0x14);
          local_2c[6] = (float)((((uint32_t)(globalData_00bcabdc < local_2c[4]) * 2 |
                                 (uint32_t)(globalData_00bcabd8 < local_2c[3])) << 1 |
                                (uint32_t)(local_2c[4] < globalData_00bcabd4)) << 1);
          fVal1 = (globalData_00bcabd0 - (float)uPtr13[3]) / (local_1c[3] - (float)uPtr13[3]);
          local_1c[3] = (local_1c[3] - (float)uPtr13[3]) * fVal1 + (float)uPtr13[3];
          local_c = (local_c - (float)uPtr13[4]) * fVal1 + (float)uPtr13[4];
          local_8 = (local_8 - (float)uPtr13[5]) * fVal1 + (float)uPtr13[5];
          local_4 = (((uint32_t)(globalData_00bcabdc < local_c) * 2 | (uint32_t)(globalData_00bcabd8 < local_1c[3])) << 1
                    | (uint32_t)(local_c < globalData_00bcabd4)) << 1;
          uVal11 = inStack0000001c & inStack00000038 & inStack00000054;
          stackF_44 = inStack0000005c;
          piStack_48 = inStack00000058;
          uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
          fPtr7 = afStack_64;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr7 = *local_2c;
            local_2c = local_2c + 1;
            fPtr7 = fPtr7 + 1;
          }
          fPtr7 = local_1c;
          fPtr12 = afStack_80;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr12 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr12 = fPtr12 + 1;
          }
          fPtr7 = afStack_9c;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr7 = (float)*uPtr13;
            uPtr13 = uPtr13 + 1;
            fPtr7 = fPtr7 + 1;
          }
          ((uint32_t (*)())Portal_ClipTriangle)();
        }
        if (uVal11 != 0) goto label_004dbcad;
      }
      if ((uVal15 & 2) != 0) {
        uVal11 = inStack0000001c & 2;
        uVal15 = inStack00000038 & 2;
        if ((inStack00000054 & 2) + uVal11 + uVal15 == 4) {
          if (uVal11 == 0) {
            uPtr6 = (uint8_t *)&arg1;
            uPtr10 = (uint8_t *)&arg1;
            uPtr14 = (uint8_t *)&fStack00000020;
            uPtr9 = (uint8_t *)&fStack0000003c;
          }
          else if (uVal15 == 0) {
            uPtr6 = (uint8_t *)&fStack00000020;
            uPtr10 = (uint8_t *)&fStack00000020;
            uPtr14 = (uint8_t *)&fStack0000003c;
            uPtr9 = (uint8_t *)&arg1;
          }
          else {
            uPtr6 = (uint8_t *)&fStack0000003c;
            uPtr10 = (uint8_t *)&fStack0000003c;
            uPtr14 = (uint8_t *)&arg1;
            uPtr9 = (uint8_t *)&fStack00000020;
          }
          fVal1 = (globalData_00bcabd4 - *(float *)(uPtr6 + 0x10)) /
                  (*(float *)(uPtr14 + 0x10) - *(float *)(uPtr6 + 0x10));
          *(float *)(uPtr14 + 0xc) =
               (*(float *)(uPtr14 + 0xc) - *(float *)(uPtr6 + 0xc)) * fVal1 +
               *(float *)(uPtr6 + 0xc);
          *(float *)(uPtr14 + 0x10) =
               (*(float *)(uPtr14 + 0x10) - *(float *)(uPtr6 + 0x10)) * fVal1 +
               *(float *)(uPtr6 + 0x10);
          *(float *)(uPtr14 + 0x14) =
               (*(float *)(uPtr14 + 0x14) - *(float *)(uPtr6 + 0x14)) * fVal1 +
               *(float *)(uPtr6 + 0x14);
          *(uint32_t *)(uPtr14 + 0x18) =
               ((uint32_t)(globalData_00bcabdc < *(float *)(uPtr14 + 0x10)) * 2 |
               (uint32_t)(globalData_00bcabd8 < *(float *)(uPtr14 + 0xc))) << 2;
          fVal1 = (globalData_00bcabd4 - *(float *)(uPtr10 + 0x10)) /
                  (*(float *)(uPtr9 + 0x10) - *(float *)(uPtr10 + 0x10));
          *(float *)(uPtr9 + 0xc) =
               (*(float *)(uPtr9 + 0xc) - *(float *)(uPtr10 + 0xc)) * fVal1 +
               *(float *)(uPtr10 + 0xc);
          *(float *)(uPtr9 + 0x10) =
               (*(float *)(uPtr9 + 0x10) - *(float *)(uPtr10 + 0x10)) * fVal1 +
               *(float *)(uPtr10 + 0x10);
          *(float *)(uPtr9 + 0x14) =
               (*(float *)(uPtr9 + 0x14) - *(float *)(uPtr10 + 0x14)) * fVal1 +
               *(float *)(uPtr10 + 0x14);
          *(uint32_t *)(uPtr9 + 0x18) =
               ((uint32_t)(globalData_00bcabdc < *(float *)(uPtr9 + 0x10)) * 2 |
               (uint32_t)(globalData_00bcabd8 < *(float *)(uPtr9 + 0xc))) << 2;
          uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
          uVal11 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uVal11 == 0) {
            if (uVal15 == 0) {
              local_2c = &fStack00000020;
              uPtr6 = (uint8_t *)&arg1;
              fPtr7 = &fStack0000003c;
            }
            else {
              local_2c = &arg1;
              uPtr6 = (uint8_t *)&fStack0000003c;
              fPtr7 = &fStack00000020;
            }
          }
          else {
            local_2c = &fStack0000003c;
            uPtr6 = (uint8_t *)&fStack00000020;
            fPtr7 = &arg1;
          }
          fVal1 = (globalData_00bcabd4 - *(float *)(uPtr6 + 0x10)) /
                  (fPtr7[4] - *(float *)(uPtr6 + 0x10));
          fPtr12 = fPtr7;
          fPtr17 = local_1c;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr17 = *fPtr12;
            fPtr12 = fPtr12 + 1;
            fPtr17 = fPtr17 + 1;
          }
          fPtr7[3] = (fPtr7[3] - *(float *)(uPtr6 + 0xc)) * fVal1 + *(float *)(uPtr6 + 0xc);
          fPtr7[4] = (fPtr7[4] - *(float *)(uPtr6 + 0x10)) * fVal1 + *(float *)(uPtr6 + 0x10);
          fPtr7[5] = (fPtr7[5] - *(float *)(uPtr6 + 0x14)) * fVal1 + *(float *)(uPtr6 + 0x14);
          fPtr7[6] = (float)(((uint32_t)(globalData_00bcabdc < fPtr7[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < fPtr7[3])) << 2);
          fVal1 = (globalData_00bcabd4 - local_2c[4]) / (local_c - local_2c[4]);
          local_1c[3] = (local_1c[3] - local_2c[3]) * fVal1 + local_2c[3];
          local_c = (local_c - local_2c[4]) * fVal1 + local_2c[4];
          local_8 = (local_8 - local_2c[5]) * fVal1 + local_2c[5];
          local_4 = ((uint32_t)(globalData_00bcabdc < local_c) * 2 | (uint32_t)(globalData_00bcabd8 < local_1c[3])) << 2;
          uVal11 = inStack0000001c & inStack00000038 & inStack00000054;
          stackF_44 = inStack0000005c;
          piStack_48 = inStack00000058;
          uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
          fPtr12 = afStack_64;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr12 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr12 = fPtr12 + 1;
          }
          fPtr7 = local_1c;
          fPtr12 = afStack_80;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr12 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr12 = fPtr12 + 1;
          }
          fPtr7 = afStack_9c;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr7 = *local_2c;
            local_2c = local_2c + 1;
            fPtr7 = fPtr7 + 1;
          }
          ((uint32_t (*)())Portal_ClipTriangle)();
        }
        if (uVal11 != 0) goto label_004dbcad;
      }
      if ((uVal15 & 4) != 0) {
        uVal11 = inStack0000001c & 4;
        uVal15 = inStack00000038 & 4;
        if ((inStack00000054 & 4) + uVal11 + uVal15 == 8) {
          if (uVal11 == 0) {
            uPtr6 = (uint8_t *)&arg1;
            uPtr10 = (uint8_t *)&arg1;
            uPtr14 = (uint8_t *)&fStack00000020;
            uPtr9 = (uint8_t *)&fStack0000003c;
          }
          else if (uVal15 == 0) {
            uPtr6 = (uint8_t *)&fStack00000020;
            uPtr10 = (uint8_t *)&fStack00000020;
            uPtr14 = (uint8_t *)&fStack0000003c;
            uPtr9 = (uint8_t *)&arg1;
          }
          else {
            uPtr6 = (uint8_t *)&fStack0000003c;
            uPtr10 = (uint8_t *)&fStack0000003c;
            uPtr14 = (uint8_t *)&arg1;
            uPtr9 = (uint8_t *)&fStack00000020;
          }
          fVal1 = (globalData_00bcabd8 - *(float *)(uPtr6 + 0xc)) /
                  (*(float *)(uPtr14 + 0xc) - *(float *)(uPtr6 + 0xc));
          *(float *)(uPtr14 + 0xc) =
               (*(float *)(uPtr14 + 0xc) - *(float *)(uPtr6 + 0xc)) * fVal1 +
               *(float *)(uPtr6 + 0xc);
          *(float *)(uPtr14 + 0x10) =
               (*(float *)(uPtr14 + 0x10) - *(float *)(uPtr6 + 0x10)) * fVal1 +
               *(float *)(uPtr6 + 0x10);
          *(float *)(uPtr14 + 0x14) =
               (*(float *)(uPtr14 + 0x14) - *(float *)(uPtr6 + 0x14)) * fVal1 +
               *(float *)(uPtr6 + 0x14);
          *(uint32_t *)(uPtr14 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(uPtr14 + 0x10)) << 3;
          fVal1 = (globalData_00bcabd8 - *(float *)(uPtr10 + 0xc)) /
                  (*(float *)(uPtr9 + 0xc) - *(float *)(uPtr10 + 0xc));
          *(float *)(uPtr9 + 0xc) =
               (*(float *)(uPtr9 + 0xc) - *(float *)(uPtr10 + 0xc)) * fVal1 +
               *(float *)(uPtr10 + 0xc);
          *(float *)(uPtr9 + 0x10) =
               (*(float *)(uPtr9 + 0x10) - *(float *)(uPtr10 + 0x10)) * fVal1 +
               *(float *)(uPtr10 + 0x10);
          *(float *)(uPtr9 + 0x14) =
               (*(float *)(uPtr9 + 0x14) - *(float *)(uPtr10 + 0x14)) * fVal1 +
               *(float *)(uPtr10 + 0x14);
          *(uint32_t *)(uPtr9 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(uPtr9 + 0x10)) * 8;
          uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
          uVal11 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uVal11 == 0) {
            if (uVal15 == 0) {
              local_2c = &fStack00000020;
              uPtr6 = (uint8_t *)&arg1;
              fPtr7 = &fStack0000003c;
            }
            else {
              local_2c = &arg1;
              uPtr6 = (uint8_t *)&fStack0000003c;
              fPtr7 = &fStack00000020;
            }
          }
          else {
            local_2c = &fStack0000003c;
            uPtr6 = (uint8_t *)&fStack00000020;
            fPtr7 = &arg1;
          }
          fVal1 = fPtr7[3];
          fVal2 = *(float *)(uPtr6 + 0xc);
          fVal3 = (globalData_00bcabd8 - *(float *)(uPtr6 + 0xc)) / (fVal1 - fVal2);
          fPtr12 = fPtr7;
          fPtr17 = local_1c;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr17 = *fPtr12;
            fPtr12 = fPtr12 + 1;
            fPtr17 = fPtr17 + 1;
          }
          fPtr7[3] = (fVal1 - fVal2) * fVal3 + *(float *)(uPtr6 + 0xc);
          fPtr7[4] = (fPtr7[4] - *(float *)(uPtr6 + 0x10)) * fVal3 + *(float *)(uPtr6 + 0x10);
          fPtr7[5] = (fPtr7[5] - *(float *)(uPtr6 + 0x14)) * fVal3 + *(float *)(uPtr6 + 0x14);
          fPtr7[6] = (float)((uint32_t)(globalData_00bcabdc < fPtr7[4]) << 3);
          fVal1 = (globalData_00bcabd8 - local_2c[3]) / (local_1c[3] - local_2c[3]);
          local_1c[3] = (local_1c[3] - local_2c[3]) * fVal1 + local_2c[3];
          local_c = (local_c - local_2c[4]) * fVal1 + local_2c[4];
          local_8 = (local_8 - local_2c[5]) * fVal1 + local_2c[5];
          local_4 = (uint32_t)(globalData_00bcabdc < local_c) * 8;
          uVal11 = inStack0000001c & inStack00000038 & inStack00000054;
          stackF_44 = inStack0000005c;
          piStack_48 = inStack00000058;
          uVal15 = inStack0000001c | inStack00000038 | inStack00000054;
          fPtr12 = afStack_64;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr12 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr12 = fPtr12 + 1;
          }
          fPtr7 = local_1c;
          fPtr12 = afStack_80;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr12 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr12 = fPtr12 + 1;
          }
          fPtr7 = afStack_9c;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr7 = *local_2c;
            local_2c = local_2c + 1;
            fPtr7 = fPtr7 + 1;
          }
          ((uint32_t (*)())Portal_ClipTriangle)();
        }
        if (uVal11 != 0) goto label_004dbcad;
      }
      if ((uVal15 & 8) != 0) {
        uVal11 = inStack0000001c & 8;
        uVal15 = inStack00000038 & 8;
        if ((inStack00000054 & 8) + uVal11 + uVal15 == 0x10) {
          if (uVal11 == 0) {
            uPtr6 = (uint8_t *)&arg1;
            uPtr10 = (uint8_t *)&arg1;
            uPtr14 = (uint8_t *)&fStack00000020;
            uPtr9 = (uint8_t *)&fStack0000003c;
          }
          else if (uVal15 == 0) {
            uPtr6 = (uint8_t *)&fStack00000020;
            uPtr10 = (uint8_t *)&fStack00000020;
            uPtr14 = (uint8_t *)&fStack0000003c;
            uPtr9 = (uint8_t *)&arg1;
          }
          else {
            uPtr6 = (uint8_t *)&fStack0000003c;
            uPtr10 = (uint8_t *)&fStack0000003c;
            uPtr14 = (uint8_t *)&arg1;
            uPtr9 = (uint8_t *)&fStack00000020;
          }
          fVal3 = (globalData_00bcabdc - *(float *)(uPtr6 + 0x10)) /
                  (*(float *)(uPtr14 + 0x10) - *(float *)(uPtr6 + 0x10));
          *(float *)(uPtr14 + 0xc) =
               (*(float *)(uPtr14 + 0xc) - *(float *)(uPtr6 + 0xc)) * fVal3 +
               *(float *)(uPtr6 + 0xc);
          *(float *)(uPtr14 + 0x10) =
               (*(float *)(uPtr14 + 0x10) - *(float *)(uPtr6 + 0x10)) * fVal3 +
               *(float *)(uPtr6 + 0x10);
          fVal1 = *(float *)(uPtr6 + 0x14);
          fVal2 = *(float *)(uPtr6 + 0x14);
          *(uint32_t *)(uPtr14 + 0x18) = 0;
          *(float *)(uPtr14 + 0x14) = (*(float *)(uPtr14 + 0x14) - fVal1) * fVal3 + fVal2;
          fVal3 = (globalData_00bcabdc - *(float *)(uPtr10 + 0x10)) /
                  (*(float *)(uPtr9 + 0x10) - *(float *)(uPtr10 + 0x10));
          *(float *)(uPtr9 + 0xc) =
               (*(float *)(uPtr9 + 0xc) - *(float *)(uPtr10 + 0xc)) * fVal3 +
               *(float *)(uPtr10 + 0xc);
          *(float *)(uPtr9 + 0x10) =
               (*(float *)(uPtr9 + 0x10) - *(float *)(uPtr10 + 0x10)) * fVal3 +
               *(float *)(uPtr10 + 0x10);
          fVal1 = *(float *)(uPtr10 + 0x14);
          fVal2 = *(float *)(uPtr10 + 0x14);
          *(uint32_t *)(uPtr9 + 0x18) = 0;
          *(float *)(uPtr9 + 0x14) = (*(float *)(uPtr9 + 0x14) - fVal1) * fVal3 + fVal2;
          uVal15 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uVal11 == 0) {
            if (uVal15 == 0) {
              uPtr6 = (uint8_t *)&arg1;
              uPtr13 = &fStack00000020;
              fPtr7 = &fStack0000003c;
            }
            else {
              uPtr6 = (uint8_t *)&fStack0000003c;
              uPtr13 = &arg1;
              fPtr7 = &fStack00000020;
            }
          }
          else {
            uPtr6 = (uint8_t *)&fStack00000020;
            uPtr13 = &fStack0000003c;
            fPtr7 = &arg1;
          }
          fVal1 = (globalData_00bcabdc - *(float *)(uPtr6 + 0x10)) /
                  (fPtr7[4] - *(float *)(uPtr6 + 0x10));
          fPtr12 = fPtr7;
          fPtr17 = local_1c;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr17 = *fPtr12;
            fPtr12 = fPtr12 + 1;
            fPtr17 = fPtr17 + 1;
          }
          local_4 = 0;
          fPtr7[3] = (fPtr7[3] - *(float *)(uPtr6 + 0xc)) * fVal1 + *(float *)(uPtr6 + 0xc);
          fPtr7[4] = (fPtr7[4] - *(float *)(uPtr6 + 0x10)) * fVal1 + *(float *)(uPtr6 + 0x10);
          fVal2 = *(float *)(uPtr6 + 0x14);
          fVal3 = *(float *)(uPtr6 + 0x14);
          fPtr7[6] = 0.0;
          fPtr7[5] = (fPtr7[5] - fVal2) * fVal1 + fVal3;
          fVal1 = (float)uPtr13[4];
          uVal15 = inStack0000001c & inStack00000038 & inStack00000054;
          fVal2 = (globalData_00bcabdc - (float)uPtr13[4]) / (local_c - fVal1);
          stackF_44 = inStack0000005c;
          piStack_48 = inStack00000058;
          fPtr12 = afStack_64;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr12 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr12 = fPtr12 + 1;
          }
          local_1c[3] = (local_1c[3] - (float)uPtr13[3]) * fVal2 + (float)uPtr13[3];
          local_c = (local_c - fVal1) * fVal2 + (float)uPtr13[4];
          local_8 = (local_8 - (float)uPtr13[5]) * fVal2 + (float)uPtr13[5];
          fPtr7 = local_1c;
          fPtr12 = afStack_80;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr12 = *fPtr7;
            fPtr7 = fPtr7 + 1;
            fPtr12 = fPtr12 + 1;
          }
          fPtr7 = afStack_9c;
          for (iVal16 = 7; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr7 = (float)*uPtr13;
            uPtr13 = uPtr13 + 1;
            fPtr7 = fPtr7 + 1;
          }
          ((uint32_t (*)())Portal_ClipTriangle)();
        }
        if (uVal15 != 0) goto label_004dbcad;
      }
      uPtrPtr18 = local_28;
      iVal16 = 3;
      do {
        fPtr7 = (float *)inStack00000058[1];
        uPtr6 = *uPtrPtr18;
        if (*fPtr7 <= *(float *)(uPtr6 + 0xc)) {
          fVal1 = *(float *)(uPtr6 + 0xc);
        }
        else {
          fVal1 = *fPtr7;
        }
        *fPtr7 = fVal1;
        iVal5 = inStack00000058[1];
        if (*(float *)(iVal5 + 4) <= *(float *)(uPtr6 + 0x10)) {
          uVal4 = *(uint32_t *)(uPtr6 + 0x10);
        }
        else {
          uVal4 = *(uint32_t *)(iVal5 + 4);
        }
        *(uint32_t *)(iVal5 + 4) = uVal4;
        fPtr7 = (float *)*inStack00000058;
        if (*(float *)(uPtr6 + 0xc) <= *fPtr7) {
          fVal1 = *(float *)(uPtr6 + 0xc);
        }
        else {
          fVal1 = *fPtr7;
        }
        *fPtr7 = fVal1;
        iVal5 = *inStack00000058;
        if (*(float *)(uPtr6 + 0x10) <= *(float *)(iVal5 + 4)) {
          uVal4 = *(uint32_t *)(uPtr6 + 0x10);
        }
        else {
          uVal4 = *(uint32_t *)(iVal5 + 4);
        }
        uPtrPtr18 = uPtrPtr18 + 1;
        iVal16 = iVal16 + -1;
        *(uint32_t *)(iVal5 + 4) = uVal4;
      } while (iVal16 != 0);
    }
  }
label_004dbcad:
  globalData_00a5e350 = globalData_00a5e350 + -1;
  return;
}
