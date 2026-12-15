/*
 * Project I.G.I. (2000) - decompiled function 004A0340
 *
 * Name      : Camera_SetFieldOfView
 * Module    : camera
 * Signature : uint32_t Camera_SetFieldOfView(double arg1)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_SetFieldOfView(double arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  uint8_t * uPtr4;
  float * fPtr5;
  float * fPtr6;
  uint8_t * uPtr7;
  uint8_t * uPtr8;
  int32_t iVal9;
  uint32_t uVal10;
  float * fPtr11;
  uint32_t * uPtr12;
  uint8_t * uPtr13;
  uint32_t uVal14;
  float * fPtr15;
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
  float * stackFPtr_3c;
  float stackF_38;
  float * local_24;
  float * local_20;
  float local_1c [4];
  float local_c;
  float local_8;
  uint32_t local_4;

  globalData_007af1e0 = globalData_007af1e0 + 1;
  uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
  if ((inStack0000001c & inStack00000038 & inStack00000054) == 0) {
    uVal10 = 0;
    if ((uVal14 & 0x10) != 0) {
      uVal14 = inStack0000001c & 0x10;
      uVal10 = inStack00000038 & 0x10;
      if ((inStack00000054 & 0x10) + uVal14 + uVal10 == 0x20) {
        if (uVal14 == 0) {
          fPtr5 = &arg1;
          fPtr11 = &arg1;
          fPtr15 = &fStack00000020;
          fPtr6 = &fStack0000003c;
        }
        else if (uVal10 == 0) {
          fPtr5 = &fStack00000020;
          fPtr11 = &fStack00000020;
          fPtr15 = &fStack0000003c;
          fPtr6 = &arg1;
        }
        else {
          fPtr5 = &fStack0000003c;
          fPtr11 = &fStack0000003c;
          fPtr15 = &arg1;
          fPtr6 = &fStack00000020;
        }
        fVal1 = (inStack0000005c - fPtr5[2]) / (fPtr15[2] - fPtr5[2]);
        *fPtr15 = (*fPtr15 - *fPtr5) * fVal1 + *fPtr5;
        fPtr15[1] = (fPtr15[1] - fPtr5[1]) * fVal1 + fPtr5[1];
        fVal1 = (fPtr15[2] - fPtr5[2]) * fVal1 + fPtr5[2];
        fPtr15[2] = fVal1;
        fVal1 = 1.0 / fVal1;
        fPtr15[5] = fVal1;
        fPtr15[3] = fVal1 * globalData_00bcab28 * *fPtr15 + _globalData_00bcab30;
        fPtr15[4] = fPtr15[5] * fPtr15[1] * globalData_00bcab2c + _globalData_00bcab34;
        fPtr15[6] = (float)((((uint32_t)(globalData_00bcabdc < fPtr15[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < fPtr15[3])) << 1 |
                             (uint32_t)(fPtr15[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(fPtr15[3] < globalData_00bcabd0));
        fVal1 = (inStack0000005c - fPtr11[2]) / (fPtr6[2] - fPtr11[2]);
        *fPtr6 = (*fPtr6 - *fPtr11) * fVal1 + *fPtr11;
        fPtr6[1] = (fPtr6[1] - fPtr11[1]) * fVal1 + fPtr11[1];
        fVal1 = (fPtr6[2] - fPtr11[2]) * fVal1 + fPtr11[2];
        fPtr6[2] = fVal1;
        fVal1 = 1.0 / fVal1;
        fPtr6[5] = fVal1;
        fPtr6[3] = fVal1 * *fPtr6 * globalData_00bcab28 + _globalData_00bcab30;
        fPtr6[4] = globalData_00bcab2c * fPtr6[5] * fPtr6[1] + _globalData_00bcab34;
        fPtr6[6] = (float)((((uint32_t)(globalData_00bcabdc < fPtr6[4]) * 2 |
                             (uint32_t)(globalData_00bcabd8 < fPtr6[3])) << 1 |
                            (uint32_t)(fPtr6[4] < globalData_00bcabd4)) << 1 |
                           (uint32_t)(fPtr6[3] < globalData_00bcabd0));
        uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
        uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
      }
      else {
        if (uVal14 == 0) {
          if (uVal10 == 0) {
            local_24 = &fStack00000020;
            fPtr5 = &arg1;
            fPtr11 = &fStack0000003c;
          }
          else {
            local_24 = &arg1;
            fPtr5 = &fStack0000003c;
            fPtr11 = &fStack00000020;
          }
        }
        else {
          local_24 = &fStack0000003c;
          fPtr5 = &fStack00000020;
          fPtr11 = &arg1;
        }
        fVal1 = (inStack0000005c - fPtr5[2]) / (fPtr11[2] - fPtr5[2]);
        fPtr15 = fPtr11;
        fPtr6 = local_1c;
        for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
          *fPtr6 = *fPtr15;
          fPtr15 = fPtr15 + 1;
          fPtr6 = fPtr6 + 1;
        }
        *fPtr11 = (*fPtr11 - *fPtr5) * fVal1 + *fPtr5;
        fPtr11[1] = (fPtr11[1] - fPtr5[1]) * fVal1 + fPtr5[1];
        fVal1 = (fPtr11[2] - fPtr5[2]) * fVal1 + fPtr5[2];
        fPtr11[2] = fVal1;
        fVal1 = 1.0 / fVal1;
        fPtr11[5] = fVal1;
        fPtr11[3] = fVal1 * *fPtr11 * globalData_00bcab28 + _globalData_00bcab30;
        fPtr11[4] = globalData_00bcab2c * fPtr11[1] * fPtr11[5] + _globalData_00bcab34;
        fPtr11[6] = (float)((((uint32_t)(globalData_00bcabdc < fPtr11[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < fPtr11[3])) << 1 |
                             (uint32_t)(fPtr11[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(fPtr11[3] < globalData_00bcabd0));
        fVal1 = (inStack0000005c - local_24[2]) / (local_1c[2] - local_24[2]);
        local_1c[0] = (local_1c[0] - *local_24) * fVal1 + *local_24;
        local_1c[1] = (local_1c[1] - local_24[1]) * fVal1 + local_24[1];
        local_1c[2] = (local_1c[2] - local_24[2]) * fVal1 + local_24[2];
        local_8 = 1.0 / local_1c[2];
        local_1c[3] = local_8 * local_1c[0] * globalData_00bcab28 + _globalData_00bcab30;
        local_c = local_8 * local_1c[1] * globalData_00bcab2c + _globalData_00bcab34;
        local_4 = (((uint32_t)(globalData_00bcabdc < local_c) * 2 | (uint32_t)(globalData_00bcabd8 < local_1c[3])) << 1 |
                  (uint32_t)(local_c < globalData_00bcabd4)) << 1 | (uint32_t)(local_1c[3] < globalData_00bcabd0);
        uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
        uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
        stackF_38 = inStack0000005c;
        stackFPtr_3c = inStack00000058;
        fPtr5 = afStack_58;
        for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
          *fPtr5 = *fPtr11;
          fPtr11 = fPtr11 + 1;
          fPtr5 = fPtr5 + 1;
        }
        fPtr5 = local_1c;
        fPtr11 = afStack_74;
        for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
          *fPtr11 = *fPtr5;
          fPtr5 = fPtr5 + 1;
          fPtr11 = fPtr11 + 1;
        }
        fPtr5 = afStack_90;
        for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
          *fPtr5 = *local_24;
          local_24 = local_24 + 1;
          fPtr5 = fPtr5 + 1;
        }
        ((uint32_t (*)())Camera_SetFieldOfView)();
      }
    }
    if (uVal10 == 0) {
      uVal10 = 0;
      if ((uVal14 & 1) != 0) {
        uVal14 = inStack0000001c & 1;
        uVal10 = inStack00000038 & 1;
        if ((inStack00000054 & 1) + uVal14 + uVal10 == 2) {
          if (uVal14 == 0) {
            uPtr4 = (uint8_t *)&arg1;
            uPtr8 = (uint8_t *)&arg1;
            uPtr13 = (uint8_t *)&fStack00000020;
            uPtr7 = (uint8_t *)&fStack0000003c;
          }
          else if (uVal10 == 0) {
            uPtr4 = (uint8_t *)&fStack00000020;
            uPtr8 = (uint8_t *)&fStack00000020;
            uPtr13 = (uint8_t *)&fStack0000003c;
            uPtr7 = (uint8_t *)&arg1;
          }
          else {
            uPtr4 = (uint8_t *)&fStack0000003c;
            uPtr8 = (uint8_t *)&fStack0000003c;
            uPtr13 = (uint8_t *)&arg1;
            uPtr7 = (uint8_t *)&fStack00000020;
          }
          fVal1 = (globalData_00bcabd0 - *(float *)(uPtr4 + 0xc)) /
                  (*(float *)(uPtr13 + 0xc) - *(float *)(uPtr4 + 0xc));
          *(float *)(uPtr13 + 0xc) =
               (*(float *)(uPtr13 + 0xc) - *(float *)(uPtr4 + 0xc)) * fVal1 +
               *(float *)(uPtr4 + 0xc);
          *(float *)(uPtr13 + 0x10) =
               (*(float *)(uPtr13 + 0x10) - *(float *)(uPtr4 + 0x10)) * fVal1 +
               *(float *)(uPtr4 + 0x10);
          *(float *)(uPtr13 + 0x14) =
               (*(float *)(uPtr13 + 0x14) - *(float *)(uPtr4 + 0x14)) * fVal1 +
               *(float *)(uPtr4 + 0x14);
          *(uint32_t *)(uPtr13 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(uPtr13 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(uPtr13 + 0xc))) << 1 |
               (uint32_t)(*(float *)(uPtr13 + 0x10) < globalData_00bcabd4)) << 1;
          fVal1 = (globalData_00bcabd0 - *(float *)(uPtr8 + 0xc)) /
                  (*(float *)(uPtr7 + 0xc) - *(float *)(uPtr8 + 0xc));
          *(float *)(uPtr7 + 0xc) =
               (*(float *)(uPtr7 + 0xc) - *(float *)(uPtr8 + 0xc)) * fVal1 +
               *(float *)(uPtr8 + 0xc);
          *(float *)(uPtr7 + 0x10) =
               (*(float *)(uPtr7 + 0x10) - *(float *)(uPtr8 + 0x10)) * fVal1 +
               *(float *)(uPtr8 + 0x10);
          *(float *)(uPtr7 + 0x14) =
               (*(float *)(uPtr7 + 0x14) - *(float *)(uPtr8 + 0x14)) * fVal1 +
               *(float *)(uPtr8 + 0x14);
          *(uint32_t *)(uPtr7 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(uPtr7 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(uPtr7 + 0xc))) << 1 |
               (uint32_t)(*(float *)(uPtr7 + 0x10) < globalData_00bcabd4)) << 1;
          uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
          uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
        }
        else {
          if (uVal14 == 0) {
            if (uVal10 == 0) {
              uPtr4 = (uint8_t *)&arg1;
              uPtr12 = &fStack00000020;
              local_20 = &fStack0000003c;
            }
            else {
              uPtr4 = (uint8_t *)&fStack0000003c;
              uPtr12 = &arg1;
              local_20 = &fStack00000020;
            }
          }
          else {
            local_20 = &arg1;
            uPtr4 = (uint8_t *)&fStack00000020;
            uPtr12 = &fStack0000003c;
          }
          fVal1 = local_20[3];
          fVal2 = *(float *)(uPtr4 + 0xc);
          fVal3 = (globalData_00bcabd0 - *(float *)(uPtr4 + 0xc)) / (fVal1 - fVal2);
          fPtr5 = local_20;
          fPtr11 = local_1c;
          for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
            *fPtr11 = *fPtr5;
            fPtr5 = fPtr5 + 1;
            fPtr11 = fPtr11 + 1;
          }
          local_20[3] = (fVal1 - fVal2) * fVal3 + *(float *)(uPtr4 + 0xc);
          local_20[4] = (local_20[4] - *(float *)(uPtr4 + 0x10)) * fVal3 +
                        *(float *)(uPtr4 + 0x10);
          local_20[5] = (local_20[5] - *(float *)(uPtr4 + 0x14)) * fVal3 +
                        *(float *)(uPtr4 + 0x14);
          local_20[6] = (float)((((uint32_t)(globalData_00bcabdc < local_20[4]) * 2 |
                                 (uint32_t)(globalData_00bcabd8 < local_20[3])) << 1 |
                                (uint32_t)(local_20[4] < globalData_00bcabd4)) << 1);
          fVal1 = (globalData_00bcabd0 - (float)uPtr12[3]) / (local_1c[3] - (float)uPtr12[3]);
          local_1c[3] = (local_1c[3] - (float)uPtr12[3]) * fVal1 + (float)uPtr12[3];
          local_c = (local_c - (float)uPtr12[4]) * fVal1 + (float)uPtr12[4];
          local_8 = (local_8 - (float)uPtr12[5]) * fVal1 + (float)uPtr12[5];
          local_4 = (((uint32_t)(globalData_00bcabdc < local_c) * 2 | (uint32_t)(globalData_00bcabd8 < local_1c[3])) << 1
                    | (uint32_t)(local_c < globalData_00bcabd4)) << 1;
          uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
          uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
          stackF_38 = inStack0000005c;
          stackFPtr_3c = inStack00000058;
          fPtr5 = afStack_58;
          for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
            *fPtr5 = *local_20;
            local_20 = local_20 + 1;
            fPtr5 = fPtr5 + 1;
          }
          fPtr5 = local_1c;
          fPtr11 = afStack_74;
          for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
            *fPtr11 = *fPtr5;
            fPtr5 = fPtr5 + 1;
            fPtr11 = fPtr11 + 1;
          }
          fPtr5 = afStack_90;
          for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
            *fPtr5 = (float)*uPtr12;
            uPtr12 = uPtr12 + 1;
            fPtr5 = fPtr5 + 1;
          }
          ((uint32_t (*)())Camera_SetFieldOfView)();
        }
      }
      if (uVal10 == 0) {
        uVal10 = 0;
        if ((uVal14 & 2) != 0) {
          uVal14 = inStack0000001c & 2;
          uVal10 = inStack00000038 & 2;
          if ((inStack00000054 & 2) + uVal14 + uVal10 == 4) {
            if (uVal14 == 0) {
              uPtr4 = (uint8_t *)&arg1;
              uPtr8 = (uint8_t *)&arg1;
              uPtr13 = (uint8_t *)&fStack00000020;
              uPtr7 = (uint8_t *)&fStack0000003c;
            }
            else if (uVal10 == 0) {
              uPtr4 = (uint8_t *)&fStack00000020;
              uPtr8 = (uint8_t *)&fStack00000020;
              uPtr13 = (uint8_t *)&fStack0000003c;
              uPtr7 = (uint8_t *)&arg1;
            }
            else {
              uPtr4 = (uint8_t *)&fStack0000003c;
              uPtr8 = (uint8_t *)&fStack0000003c;
              uPtr13 = (uint8_t *)&arg1;
              uPtr7 = (uint8_t *)&fStack00000020;
            }
            fVal1 = (globalData_00bcabd4 - *(float *)(uPtr4 + 0x10)) /
                    (*(float *)(uPtr13 + 0x10) - *(float *)(uPtr4 + 0x10));
            *(float *)(uPtr13 + 0xc) =
                 (*(float *)(uPtr13 + 0xc) - *(float *)(uPtr4 + 0xc)) * fVal1 +
                 *(float *)(uPtr4 + 0xc);
            *(float *)(uPtr13 + 0x10) =
                 (*(float *)(uPtr13 + 0x10) - *(float *)(uPtr4 + 0x10)) * fVal1 +
                 *(float *)(uPtr4 + 0x10);
            *(float *)(uPtr13 + 0x14) =
                 (*(float *)(uPtr13 + 0x14) - *(float *)(uPtr4 + 0x14)) * fVal1 +
                 *(float *)(uPtr4 + 0x14);
            *(uint32_t *)(uPtr13 + 0x18) =
                 ((uint32_t)(globalData_00bcabdc < *(float *)(uPtr13 + 0x10)) * 2 |
                 (uint32_t)(globalData_00bcabd8 < *(float *)(uPtr13 + 0xc))) << 2;
            fVal1 = (globalData_00bcabd4 - *(float *)(uPtr8 + 0x10)) /
                    (*(float *)(uPtr7 + 0x10) - *(float *)(uPtr8 + 0x10));
            *(float *)(uPtr7 + 0xc) =
                 (*(float *)(uPtr7 + 0xc) - *(float *)(uPtr8 + 0xc)) * fVal1 +
                 *(float *)(uPtr8 + 0xc);
            *(float *)(uPtr7 + 0x10) =
                 (*(float *)(uPtr7 + 0x10) - *(float *)(uPtr8 + 0x10)) * fVal1 +
                 *(float *)(uPtr8 + 0x10);
            *(float *)(uPtr7 + 0x14) =
                 (*(float *)(uPtr7 + 0x14) - *(float *)(uPtr8 + 0x14)) * fVal1 +
                 *(float *)(uPtr8 + 0x14);
            *(uint32_t *)(uPtr7 + 0x18) =
                 ((uint32_t)(globalData_00bcabdc < *(float *)(uPtr7 + 0x10)) * 2 |
                 (uint32_t)(globalData_00bcabd8 < *(float *)(uPtr7 + 0xc))) << 2;
            uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
            uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
          }
          else {
            if (uVal14 == 0) {
              if (uVal10 == 0) {
                local_20 = &fStack00000020;
                uPtr4 = (uint8_t *)&arg1;
                fPtr5 = &fStack0000003c;
              }
              else {
                local_20 = &arg1;
                uPtr4 = (uint8_t *)&fStack0000003c;
                fPtr5 = &fStack00000020;
              }
            }
            else {
              local_20 = &fStack0000003c;
              uPtr4 = (uint8_t *)&fStack00000020;
              fPtr5 = &arg1;
            }
            fVal1 = (globalData_00bcabd4 - *(float *)(uPtr4 + 0x10)) /
                    (fPtr5[4] - *(float *)(uPtr4 + 0x10));
            fPtr11 = fPtr5;
            fPtr15 = local_1c;
            for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
              *fPtr15 = *fPtr11;
              fPtr11 = fPtr11 + 1;
              fPtr15 = fPtr15 + 1;
            }
            fPtr5[3] = (fPtr5[3] - *(float *)(uPtr4 + 0xc)) * fVal1 + *(float *)(uPtr4 + 0xc);
            fPtr5[4] = (fPtr5[4] - *(float *)(uPtr4 + 0x10)) * fVal1 + *(float *)(uPtr4 + 0x10);
            fPtr5[5] = (fPtr5[5] - *(float *)(uPtr4 + 0x14)) * fVal1 + *(float *)(uPtr4 + 0x14);
            fPtr5[6] = (float)(((uint32_t)(globalData_00bcabdc < fPtr5[4]) * 2 |
                                (uint32_t)(globalData_00bcabd8 < fPtr5[3])) << 2);
            fVal1 = (globalData_00bcabd4 - local_20[4]) / (local_c - local_20[4]);
            local_1c[3] = (local_1c[3] - local_20[3]) * fVal1 + local_20[3];
            local_c = (local_c - local_20[4]) * fVal1 + local_20[4];
            local_8 = (local_8 - local_20[5]) * fVal1 + local_20[5];
            local_4 = ((uint32_t)(globalData_00bcabdc < local_c) * 2 | (uint32_t)(globalData_00bcabd8 < local_1c[3])) << 2
            ;
            uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
            uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
            stackF_38 = inStack0000005c;
            stackFPtr_3c = inStack00000058;
            fPtr11 = afStack_58;
            for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
              *fPtr11 = *fPtr5;
              fPtr5 = fPtr5 + 1;
              fPtr11 = fPtr11 + 1;
            }
            fPtr5 = local_1c;
            fPtr11 = afStack_74;
            for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
              *fPtr11 = *fPtr5;
              fPtr5 = fPtr5 + 1;
              fPtr11 = fPtr11 + 1;
            }
            fPtr5 = afStack_90;
            for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
              *fPtr5 = *local_20;
              local_20 = local_20 + 1;
              fPtr5 = fPtr5 + 1;
            }
            ((uint32_t (*)())Camera_SetFieldOfView)();
          }
        }
        if (uVal10 == 0) {
          uVal10 = 0;
          if ((uVal14 & 4) != 0) {
            uVal14 = inStack0000001c & 4;
            uVal10 = inStack00000038 & 4;
            if ((inStack00000054 & 4) + uVal14 + uVal10 == 8) {
              if (uVal14 == 0) {
                uPtr4 = (uint8_t *)&arg1;
                uPtr8 = (uint8_t *)&arg1;
                uPtr13 = (uint8_t *)&fStack00000020;
                uPtr7 = (uint8_t *)&fStack0000003c;
              }
              else if (uVal10 == 0) {
                uPtr4 = (uint8_t *)&fStack00000020;
                uPtr8 = (uint8_t *)&fStack00000020;
                uPtr13 = (uint8_t *)&fStack0000003c;
                uPtr7 = (uint8_t *)&arg1;
              }
              else {
                uPtr4 = (uint8_t *)&fStack0000003c;
                uPtr8 = (uint8_t *)&fStack0000003c;
                uPtr13 = (uint8_t *)&arg1;
                uPtr7 = (uint8_t *)&fStack00000020;
              }
              fVal1 = (globalData_00bcabd8 - *(float *)(uPtr4 + 0xc)) /
                      (*(float *)(uPtr13 + 0xc) - *(float *)(uPtr4 + 0xc));
              *(float *)(uPtr13 + 0xc) =
                   (*(float *)(uPtr13 + 0xc) - *(float *)(uPtr4 + 0xc)) * fVal1 +
                   *(float *)(uPtr4 + 0xc);
              *(float *)(uPtr13 + 0x10) =
                   (*(float *)(uPtr13 + 0x10) - *(float *)(uPtr4 + 0x10)) * fVal1 +
                   *(float *)(uPtr4 + 0x10);
              *(float *)(uPtr13 + 0x14) =
                   (*(float *)(uPtr13 + 0x14) - *(float *)(uPtr4 + 0x14)) * fVal1 +
                   *(float *)(uPtr4 + 0x14);
              *(uint32_t *)(uPtr13 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(uPtr13 + 0x10)) << 3;
              fVal1 = (globalData_00bcabd8 - *(float *)(uPtr8 + 0xc)) /
                      (*(float *)(uPtr7 + 0xc) - *(float *)(uPtr8 + 0xc));
              *(float *)(uPtr7 + 0xc) =
                   (*(float *)(uPtr7 + 0xc) - *(float *)(uPtr8 + 0xc)) * fVal1 +
                   *(float *)(uPtr8 + 0xc);
              *(float *)(uPtr7 + 0x10) =
                   (*(float *)(uPtr7 + 0x10) - *(float *)(uPtr8 + 0x10)) * fVal1 +
                   *(float *)(uPtr8 + 0x10);
              *(float *)(uPtr7 + 0x14) =
                   (*(float *)(uPtr7 + 0x14) - *(float *)(uPtr8 + 0x14)) * fVal1 +
                   *(float *)(uPtr8 + 0x14);
              *(uint32_t *)(uPtr7 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(uPtr7 + 0x10)) * 8;
              uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
              uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
            }
            else {
              if (uVal14 == 0) {
                if (uVal10 == 0) {
                  local_20 = &fStack00000020;
                  uPtr4 = (uint8_t *)&arg1;
                  fPtr5 = &fStack0000003c;
                }
                else {
                  local_20 = &arg1;
                  uPtr4 = (uint8_t *)&fStack0000003c;
                  fPtr5 = &fStack00000020;
                }
              }
              else {
                local_20 = &fStack0000003c;
                uPtr4 = (uint8_t *)&fStack00000020;
                fPtr5 = &arg1;
              }
              fVal1 = fPtr5[3];
              fVal2 = *(float *)(uPtr4 + 0xc);
              fVal3 = (globalData_00bcabd8 - *(float *)(uPtr4 + 0xc)) / (fVal1 - fVal2);
              fPtr11 = fPtr5;
              fPtr15 = local_1c;
              for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                *fPtr15 = *fPtr11;
                fPtr11 = fPtr11 + 1;
                fPtr15 = fPtr15 + 1;
              }
              fPtr5[3] = (fVal1 - fVal2) * fVal3 + *(float *)(uPtr4 + 0xc);
              fPtr5[4] = (fPtr5[4] - *(float *)(uPtr4 + 0x10)) * fVal3 +
                          *(float *)(uPtr4 + 0x10);
              fPtr5[5] = (fPtr5[5] - *(float *)(uPtr4 + 0x14)) * fVal3 +
                          *(float *)(uPtr4 + 0x14);
              fPtr5[6] = (float)((uint32_t)(globalData_00bcabdc < fPtr5[4]) << 3);
              fVal1 = (globalData_00bcabd8 - local_20[3]) / (local_1c[3] - local_20[3]);
              local_1c[3] = (local_1c[3] - local_20[3]) * fVal1 + local_20[3];
              local_c = (local_c - local_20[4]) * fVal1 + local_20[4];
              local_8 = (local_8 - local_20[5]) * fVal1 + local_20[5];
              local_4 = (uint32_t)(globalData_00bcabdc < local_c) * 8;
              uVal14 = inStack0000001c | inStack00000038 | inStack00000054;
              uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
              stackF_38 = inStack0000005c;
              stackFPtr_3c = inStack00000058;
              fPtr11 = afStack_58;
              for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                *fPtr11 = *fPtr5;
                fPtr5 = fPtr5 + 1;
                fPtr11 = fPtr11 + 1;
              }
              fPtr5 = local_1c;
              fPtr11 = afStack_74;
              for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                *fPtr11 = *fPtr5;
                fPtr5 = fPtr5 + 1;
                fPtr11 = fPtr11 + 1;
              }
              fPtr5 = afStack_90;
              for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                *fPtr5 = *local_20;
                local_20 = local_20 + 1;
                fPtr5 = fPtr5 + 1;
              }
              ((uint32_t (*)())Camera_SetFieldOfView)();
            }
          }
          if (uVal10 == 0) {
            uVal10 = 0;
            if ((uVal14 & 8) != 0) {
              uVal14 = inStack0000001c & 8;
              uVal10 = inStack00000038 & 8;
              if ((inStack00000054 & 8) + uVal14 + uVal10 == 0x10) {
                if (uVal14 == 0) {
                  uPtr4 = (uint8_t *)&arg1;
                  uPtr8 = (uint8_t *)&arg1;
                  uPtr13 = (uint8_t *)&fStack00000020;
                  uPtr7 = (uint8_t *)&fStack0000003c;
                }
                else if (uVal10 == 0) {
                  uPtr4 = (uint8_t *)&fStack00000020;
                  uPtr8 = (uint8_t *)&fStack00000020;
                  uPtr13 = (uint8_t *)&fStack0000003c;
                  uPtr7 = (uint8_t *)&arg1;
                }
                else {
                  uPtr4 = (uint8_t *)&fStack0000003c;
                  uPtr8 = (uint8_t *)&fStack0000003c;
                  uPtr13 = (uint8_t *)&arg1;
                  uPtr7 = (uint8_t *)&fStack00000020;
                }
                fVal3 = (globalData_00bcabdc - *(float *)(uPtr4 + 0x10)) /
                        (*(float *)(uPtr13 + 0x10) - *(float *)(uPtr4 + 0x10));
                *(float *)(uPtr13 + 0xc) =
                     (*(float *)(uPtr13 + 0xc) - *(float *)(uPtr4 + 0xc)) * fVal3 +
                     *(float *)(uPtr4 + 0xc);
                *(float *)(uPtr13 + 0x10) =
                     (*(float *)(uPtr13 + 0x10) - *(float *)(uPtr4 + 0x10)) * fVal3 +
                     *(float *)(uPtr4 + 0x10);
                fVal1 = *(float *)(uPtr4 + 0x14);
                fVal2 = *(float *)(uPtr4 + 0x14);
                *(uint32_t *)(uPtr13 + 0x18) = 0;
                *(float *)(uPtr13 + 0x14) = (*(float *)(uPtr13 + 0x14) - fVal1) * fVal3 + fVal2;
                fVal3 = (globalData_00bcabdc - *(float *)(uPtr8 + 0x10)) /
                        (*(float *)(uPtr7 + 0x10) - *(float *)(uPtr8 + 0x10));
                *(float *)(uPtr7 + 0xc) =
                     (*(float *)(uPtr7 + 0xc) - *(float *)(uPtr8 + 0xc)) * fVal3 +
                     *(float *)(uPtr8 + 0xc);
                *(float *)(uPtr7 + 0x10) =
                     (*(float *)(uPtr7 + 0x10) - *(float *)(uPtr8 + 0x10)) * fVal3 +
                     *(float *)(uPtr8 + 0x10);
                fVal1 = *(float *)(uPtr8 + 0x14);
                fVal2 = *(float *)(uPtr8 + 0x14);
                *(uint32_t *)(uPtr7 + 0x18) = 0;
                *(float *)(uPtr7 + 0x14) = (*(float *)(uPtr7 + 0x14) - fVal1) * fVal3 + fVal2;
                uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
              }
              else {
                if (uVal14 == 0) {
                  if (uVal10 == 0) {
                    uPtr4 = (uint8_t *)&arg1;
                    uPtr12 = &fStack00000020;
                    fPtr5 = &fStack0000003c;
                  }
                  else {
                    uPtr4 = (uint8_t *)&fStack0000003c;
                    uPtr12 = &arg1;
                    fPtr5 = &fStack00000020;
                  }
                }
                else {
                  uPtr4 = (uint8_t *)&fStack00000020;
                  uPtr12 = &fStack0000003c;
                  fPtr5 = &arg1;
                }
                fVal1 = (globalData_00bcabdc - *(float *)(uPtr4 + 0x10)) /
                        (fPtr5[4] - *(float *)(uPtr4 + 0x10));
                fPtr11 = fPtr5;
                fPtr15 = local_1c;
                for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                  *fPtr15 = *fPtr11;
                  fPtr11 = fPtr11 + 1;
                  fPtr15 = fPtr15 + 1;
                }
                local_4 = 0;
                fPtr5[3] = (fPtr5[3] - *(float *)(uPtr4 + 0xc)) * fVal1 +
                            *(float *)(uPtr4 + 0xc);
                fPtr5[4] = (fPtr5[4] - *(float *)(uPtr4 + 0x10)) * fVal1 +
                            *(float *)(uPtr4 + 0x10);
                fVal2 = *(float *)(uPtr4 + 0x14);
                fVal3 = *(float *)(uPtr4 + 0x14);
                fPtr5[6] = 0.0;
                fPtr5[5] = (fPtr5[5] - fVal2) * fVal1 + fVal3;
                fVal1 = (float)uPtr12[4];
                uVal10 = inStack0000001c & inStack00000038 & inStack00000054;
                fVal2 = (globalData_00bcabdc - (float)uPtr12[4]) / (local_c - fVal1);
                stackF_38 = inStack0000005c;
                stackFPtr_3c = inStack00000058;
                fPtr11 = afStack_58;
                for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                  *fPtr11 = *fPtr5;
                  fPtr5 = fPtr5 + 1;
                  fPtr11 = fPtr11 + 1;
                }
                local_1c[3] = (local_1c[3] - (float)uPtr12[3]) * fVal2 + (float)uPtr12[3];
                local_c = (local_c - fVal1) * fVal2 + (float)uPtr12[4];
                local_8 = (local_8 - (float)uPtr12[5]) * fVal2 + (float)uPtr12[5];
                fPtr5 = local_1c;
                fPtr11 = afStack_74;
                for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                  *fPtr11 = *fPtr5;
                  fPtr5 = fPtr5 + 1;
                  fPtr11 = fPtr11 + 1;
                }
                fPtr5 = afStack_90;
                for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                  *fPtr5 = (float)*uPtr12;
                  uPtr12 = uPtr12 + 1;
                  fPtr5 = fPtr5 + 1;
                }
                ((uint32_t (*)())Camera_SetFieldOfView)();
              }
            }
            if (uVal10 == 0) {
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
  return;
}
