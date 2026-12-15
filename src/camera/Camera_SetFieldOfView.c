/*
 * Project I.G.I. (2000) - decompiled function 004A0340
 *
 * Name      : Camera_SetFieldOfView
 * Module    : camera
 * Signature : void Camera_SetFieldOfView(float parameter1)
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

void Camera_SetFieldOfView(float parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint8_t *unsignedPointer4;
  float *floatPointer5;
  float *floatPointer6;
  uint8_t *unsignedPointer7;
  uint8_t *unsignedPointer8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  float *floatPointer11;
  uint32_t *unsignedPointer12;
  uint8_t *unsignedPointer13;
  uint32_t unsignedValue14;
  float *floatPointer15;
  float inputRegister;
  uint32_t inputRegister;
  float fStack00000020;
  float inputRegister;
  uint32_t inputRegister;
  float fStack0000003c;
  float inputRegister;
  uint32_t inputRegister;
  float *inputRegister;
  float inputRegister;
  float afStack_90 [7];
  float afStack_74 [7];
  float afStack_58 [7];
  float *stackFloatPointer_3c;
  float stackFloatValue_38;
  float *localValue_24;
  float *localValue_20;
  float localValue_1c [4];
  float localValue_c;
  float localValue_8;
  uint32_t localValue_4;

  globalData_007af1e0 = globalData_007af1e0 + 1;
  unsignedValue14 = inputRegister | inputRegister | inputRegister;
  if ((inputRegister & inputRegister & inputRegister) == 0) {
    unsignedValue10 = 0;
    if ((unsignedValue14 & 0x10) != 0) {
      unsignedValue14 = inputRegister & 0x10;
      unsignedValue10 = inputRegister & 0x10;
      if ((inputRegister & 0x10) + unsignedValue14 + unsignedValue10 == 0x20) {
        if (unsignedValue14 == 0) {
          floatPointer5 = &parameter1;
          floatPointer11 = &parameter1;
          floatPointer15 = &fStack00000020;
          floatPointer6 = &fStack0000003c;
        }
        else if (unsignedValue10 == 0) {
          floatPointer5 = &fStack00000020;
          floatPointer11 = &fStack00000020;
          floatPointer15 = &fStack0000003c;
          floatPointer6 = &parameter1;
        }
        else {
          floatPointer5 = &fStack0000003c;
          floatPointer11 = &fStack0000003c;
          floatPointer15 = &parameter1;
          floatPointer6 = &fStack00000020;
        }
        floatValue1 = (inputRegister - floatPointer5[2]) / (floatPointer15[2] - floatPointer5[2]);
        *floatPointer15 = (*floatPointer15 - *floatPointer5) * floatValue1 + *floatPointer5;
        floatPointer15[1] = (floatPointer15[1] - floatPointer5[1]) * floatValue1 + floatPointer5[1];
        floatValue1 = (floatPointer15[2] - floatPointer5[2]) * floatValue1 + floatPointer5[2];
        floatPointer15[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPointer15[5] = floatValue1;
        floatPointer15[3] = floatValue1 * globalData_00bcab28 * *floatPointer15 + _globalData_00bcab30;
        floatPointer15[4] = floatPointer15[5] * floatPointer15[1] * globalData_00bcab2c + _globalData_00bcab34;
        floatPointer15[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPointer15[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPointer15[3])) << 1 |
                             (uint32_t)(floatPointer15[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(floatPointer15[3] < globalData_00bcabd0));
        floatValue1 = (inputRegister - floatPointer11[2]) / (floatPointer6[2] - floatPointer11[2]);
        *floatPointer6 = (*floatPointer6 - *floatPointer11) * floatValue1 + *floatPointer11;
        floatPointer6[1] = (floatPointer6[1] - floatPointer11[1]) * floatValue1 + floatPointer11[1];
        floatValue1 = (floatPointer6[2] - floatPointer11[2]) * floatValue1 + floatPointer11[2];
        floatPointer6[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPointer6[5] = floatValue1;
        floatPointer6[3] = floatValue1 * *floatPointer6 * globalData_00bcab28 + _globalData_00bcab30;
        floatPointer6[4] = globalData_00bcab2c * floatPointer6[5] * floatPointer6[1] + _globalData_00bcab34;
        floatPointer6[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPointer6[4]) * 2 |
                             (uint32_t)(globalData_00bcabd8 < floatPointer6[3])) << 1 |
                            (uint32_t)(floatPointer6[4] < globalData_00bcabd4)) << 1 |
                           (uint32_t)(floatPointer6[3] < globalData_00bcabd0));
        unsignedValue14 = inputRegister | inputRegister | inputRegister;
        unsignedValue10 = inputRegister & inputRegister & inputRegister;
      }
      else {
        if (unsignedValue14 == 0) {
          if (unsignedValue10 == 0) {
            localValue_24 = &fStack00000020;
            floatPointer5 = &parameter1;
            floatPointer11 = &fStack0000003c;
          }
          else {
            localValue_24 = &parameter1;
            floatPointer5 = &fStack0000003c;
            floatPointer11 = &fStack00000020;
          }
        }
        else {
          localValue_24 = &fStack0000003c;
          floatPointer5 = &fStack00000020;
          floatPointer11 = &parameter1;
        }
        floatValue1 = (inputRegister - floatPointer5[2]) / (floatPointer11[2] - floatPointer5[2]);
        floatPointer15 = floatPointer11;
        floatPointer6 = localValue_1c;
        for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *floatPointer6 = *floatPointer15;
          floatPointer15 = floatPointer15 + 1;
          floatPointer6 = floatPointer6 + 1;
        }
        *floatPointer11 = (*floatPointer11 - *floatPointer5) * floatValue1 + *floatPointer5;
        floatPointer11[1] = (floatPointer11[1] - floatPointer5[1]) * floatValue1 + floatPointer5[1];
        floatValue1 = (floatPointer11[2] - floatPointer5[2]) * floatValue1 + floatPointer5[2];
        floatPointer11[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPointer11[5] = floatValue1;
        floatPointer11[3] = floatValue1 * *floatPointer11 * globalData_00bcab28 + _globalData_00bcab30;
        floatPointer11[4] = globalData_00bcab2c * floatPointer11[1] * floatPointer11[5] + _globalData_00bcab34;
        floatPointer11[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPointer11[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPointer11[3])) << 1 |
                             (uint32_t)(floatPointer11[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(floatPointer11[3] < globalData_00bcabd0));
        floatValue1 = (inputRegister - localValue_24[2]) / (localValue_1c[2] - localValue_24[2]);
        localValue_1c[0] = (localValue_1c[0] - *localValue_24) * floatValue1 + *localValue_24;
        localValue_1c[1] = (localValue_1c[1] - localValue_24[1]) * floatValue1 + localValue_24[1];
        localValue_1c[2] = (localValue_1c[2] - localValue_24[2]) * floatValue1 + localValue_24[2];
        localValue_8 = 1.0 / localValue_1c[2];
        localValue_1c[3] = localValue_8 * localValue_1c[0] * globalData_00bcab28 + _globalData_00bcab30;
        localValue_c = localValue_8 * localValue_1c[1] * globalData_00bcab2c + _globalData_00bcab34;
        localValue_4 = (((uint32_t)(globalData_00bcabdc < localValue_c) * 2 | (uint32_t)(globalData_00bcabd8 < localValue_1c[3])) << 1 |
                  (uint32_t)(localValue_c < globalData_00bcabd4)) << 1 | (uint32_t)(localValue_1c[3] < globalData_00bcabd0);
        unsignedValue14 = inputRegister | inputRegister | inputRegister;
        unsignedValue10 = inputRegister & inputRegister & inputRegister;
        stackFloatValue_38 = inputRegister;
        stackFloatPointer_3c = inputRegister;
        floatPointer5 = afStack_58;
        for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *floatPointer5 = *floatPointer11;
          floatPointer11 = floatPointer11 + 1;
          floatPointer5 = floatPointer5 + 1;
        }
        floatPointer5 = localValue_1c;
        floatPointer11 = afStack_74;
        for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *floatPointer11 = *floatPointer5;
          floatPointer5 = floatPointer5 + 1;
          floatPointer11 = floatPointer11 + 1;
        }
        floatPointer5 = afStack_90;
        for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *floatPointer5 = *localValue_24;
          localValue_24 = localValue_24 + 1;
          floatPointer5 = floatPointer5 + 1;
        }
        Camera_SetFieldOfView();
      }
    }
    if (unsignedValue10 == 0) {
      unsignedValue10 = 0;
      if ((unsignedValue14 & 1) != 0) {
        unsignedValue14 = inputRegister & 1;
        unsignedValue10 = inputRegister & 1;
        if ((inputRegister & 1) + unsignedValue14 + unsignedValue10 == 2) {
          if (unsignedValue14 == 0) {
            unsignedPointer4 = (uint8_t *)&parameter1;
            unsignedPointer8 = (uint8_t *)&parameter1;
            unsignedPointer13 = (uint8_t *)&fStack00000020;
            unsignedPointer7 = (uint8_t *)&fStack0000003c;
          }
          else if (unsignedValue10 == 0) {
            unsignedPointer4 = (uint8_t *)&fStack00000020;
            unsignedPointer8 = (uint8_t *)&fStack00000020;
            unsignedPointer13 = (uint8_t *)&fStack0000003c;
            unsignedPointer7 = (uint8_t *)&parameter1;
          }
          else {
            unsignedPointer4 = (uint8_t *)&fStack0000003c;
            unsignedPointer8 = (uint8_t *)&fStack0000003c;
            unsignedPointer13 = (uint8_t *)&parameter1;
            unsignedPointer7 = (uint8_t *)&fStack00000020;
          }
          floatValue1 = (globalData_00bcabd0 - *(float *)(unsignedPointer4 + 0xc)) /
                  (*(float *)(unsignedPointer13 + 0xc) - *(float *)(unsignedPointer4 + 0xc));
          *(float *)(unsignedPointer13 + 0xc) =
               (*(float *)(unsignedPointer13 + 0xc) - *(float *)(unsignedPointer4 + 0xc)) * floatValue1 +
               *(float *)(unsignedPointer4 + 0xc);
          *(float *)(unsignedPointer13 + 0x10) =
               (*(float *)(unsignedPointer13 + 0x10) - *(float *)(unsignedPointer4 + 0x10)) * floatValue1 +
               *(float *)(unsignedPointer4 + 0x10);
          *(float *)(unsignedPointer13 + 0x14) =
               (*(float *)(unsignedPointer13 + 0x14) - *(float *)(unsignedPointer4 + 0x14)) * floatValue1 +
               *(float *)(unsignedPointer4 + 0x14);
          *(uint32_t *)(unsignedPointer13 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer13 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(unsignedPointer13 + 0xc))) << 1 |
               (uint32_t)(*(float *)(unsignedPointer13 + 0x10) < globalData_00bcabd4)) << 1;
          floatValue1 = (globalData_00bcabd0 - *(float *)(unsignedPointer8 + 0xc)) /
                  (*(float *)(unsignedPointer7 + 0xc) - *(float *)(unsignedPointer8 + 0xc));
          *(float *)(unsignedPointer7 + 0xc) =
               (*(float *)(unsignedPointer7 + 0xc) - *(float *)(unsignedPointer8 + 0xc)) * floatValue1 +
               *(float *)(unsignedPointer8 + 0xc);
          *(float *)(unsignedPointer7 + 0x10) =
               (*(float *)(unsignedPointer7 + 0x10) - *(float *)(unsignedPointer8 + 0x10)) * floatValue1 +
               *(float *)(unsignedPointer8 + 0x10);
          *(float *)(unsignedPointer7 + 0x14) =
               (*(float *)(unsignedPointer7 + 0x14) - *(float *)(unsignedPointer8 + 0x14)) * floatValue1 +
               *(float *)(unsignedPointer8 + 0x14);
          *(uint32_t *)(unsignedPointer7 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer7 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(unsignedPointer7 + 0xc))) << 1 |
               (uint32_t)(*(float *)(unsignedPointer7 + 0x10) < globalData_00bcabd4)) << 1;
          unsignedValue14 = inputRegister | inputRegister | inputRegister;
          unsignedValue10 = inputRegister & inputRegister & inputRegister;
        }
        else {
          if (unsignedValue14 == 0) {
            if (unsignedValue10 == 0) {
              unsignedPointer4 = (uint8_t *)&parameter1;
              unsignedPointer12 = &fStack00000020;
              localValue_20 = &fStack0000003c;
            }
            else {
              unsignedPointer4 = (uint8_t *)&fStack0000003c;
              unsignedPointer12 = &parameter1;
              localValue_20 = &fStack00000020;
            }
          }
          else {
            localValue_20 = &parameter1;
            unsignedPointer4 = (uint8_t *)&fStack00000020;
            unsignedPointer12 = &fStack0000003c;
          }
          floatValue1 = localValue_20[3];
          floatValue2 = *(float *)(unsignedPointer4 + 0xc);
          floatValue3 = (globalData_00bcabd0 - *(float *)(unsignedPointer4 + 0xc)) / (floatValue1 - floatValue2);
          floatPointer5 = localValue_20;
          floatPointer11 = localValue_1c;
          for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *floatPointer11 = *floatPointer5;
            floatPointer5 = floatPointer5 + 1;
            floatPointer11 = floatPointer11 + 1;
          }
          localValue_20[3] = (floatValue1 - floatValue2) * floatValue3 + *(float *)(unsignedPointer4 + 0xc);
          localValue_20[4] = (localValue_20[4] - *(float *)(unsignedPointer4 + 0x10)) * floatValue3 +
                        *(float *)(unsignedPointer4 + 0x10);
          localValue_20[5] = (localValue_20[5] - *(float *)(unsignedPointer4 + 0x14)) * floatValue3 +
                        *(float *)(unsignedPointer4 + 0x14);
          localValue_20[6] = (float)((((uint32_t)(globalData_00bcabdc < localValue_20[4]) * 2 |
                                 (uint32_t)(globalData_00bcabd8 < localValue_20[3])) << 1 |
                                (uint32_t)(localValue_20[4] < globalData_00bcabd4)) << 1);
          floatValue1 = (globalData_00bcabd0 - (float)unsignedPointer12[3]) / (localValue_1c[3] - (float)unsignedPointer12[3]);
          localValue_1c[3] = (localValue_1c[3] - (float)unsignedPointer12[3]) * floatValue1 + (float)unsignedPointer12[3];
          localValue_c = (localValue_c - (float)unsignedPointer12[4]) * floatValue1 + (float)unsignedPointer12[4];
          localValue_8 = (localValue_8 - (float)unsignedPointer12[5]) * floatValue1 + (float)unsignedPointer12[5];
          localValue_4 = (((uint32_t)(globalData_00bcabdc < localValue_c) * 2 | (uint32_t)(globalData_00bcabd8 < localValue_1c[3])) << 1
                    | (uint32_t)(localValue_c < globalData_00bcabd4)) << 1;
          unsignedValue14 = inputRegister | inputRegister | inputRegister;
          unsignedValue10 = inputRegister & inputRegister & inputRegister;
          stackFloatValue_38 = inputRegister;
          stackFloatPointer_3c = inputRegister;
          floatPointer5 = afStack_58;
          for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *floatPointer5 = *localValue_20;
            localValue_20 = localValue_20 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
          floatPointer5 = localValue_1c;
          floatPointer11 = afStack_74;
          for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *floatPointer11 = *floatPointer5;
            floatPointer5 = floatPointer5 + 1;
            floatPointer11 = floatPointer11 + 1;
          }
          floatPointer5 = afStack_90;
          for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *floatPointer5 = (float)*unsignedPointer12;
            unsignedPointer12 = unsignedPointer12 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
          Camera_SetFieldOfView();
        }
      }
      if (unsignedValue10 == 0) {
        unsignedValue10 = 0;
        if ((unsignedValue14 & 2) != 0) {
          unsignedValue14 = inputRegister & 2;
          unsignedValue10 = inputRegister & 2;
          if ((inputRegister & 2) + unsignedValue14 + unsignedValue10 == 4) {
            if (unsignedValue14 == 0) {
              unsignedPointer4 = (uint8_t *)&parameter1;
              unsignedPointer8 = (uint8_t *)&parameter1;
              unsignedPointer13 = (uint8_t *)&fStack00000020;
              unsignedPointer7 = (uint8_t *)&fStack0000003c;
            }
            else if (unsignedValue10 == 0) {
              unsignedPointer4 = (uint8_t *)&fStack00000020;
              unsignedPointer8 = (uint8_t *)&fStack00000020;
              unsignedPointer13 = (uint8_t *)&fStack0000003c;
              unsignedPointer7 = (uint8_t *)&parameter1;
            }
            else {
              unsignedPointer4 = (uint8_t *)&fStack0000003c;
              unsignedPointer8 = (uint8_t *)&fStack0000003c;
              unsignedPointer13 = (uint8_t *)&parameter1;
              unsignedPointer7 = (uint8_t *)&fStack00000020;
            }
            floatValue1 = (globalData_00bcabd4 - *(float *)(unsignedPointer4 + 0x10)) /
                    (*(float *)(unsignedPointer13 + 0x10) - *(float *)(unsignedPointer4 + 0x10));
            *(float *)(unsignedPointer13 + 0xc) =
                 (*(float *)(unsignedPointer13 + 0xc) - *(float *)(unsignedPointer4 + 0xc)) * floatValue1 +
                 *(float *)(unsignedPointer4 + 0xc);
            *(float *)(unsignedPointer13 + 0x10) =
                 (*(float *)(unsignedPointer13 + 0x10) - *(float *)(unsignedPointer4 + 0x10)) * floatValue1 +
                 *(float *)(unsignedPointer4 + 0x10);
            *(float *)(unsignedPointer13 + 0x14) =
                 (*(float *)(unsignedPointer13 + 0x14) - *(float *)(unsignedPointer4 + 0x14)) * floatValue1 +
                 *(float *)(unsignedPointer4 + 0x14);
            *(uint32_t *)(unsignedPointer13 + 0x18) =
                 ((uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer13 + 0x10)) * 2 |
                 (uint32_t)(globalData_00bcabd8 < *(float *)(unsignedPointer13 + 0xc))) << 2;
            floatValue1 = (globalData_00bcabd4 - *(float *)(unsignedPointer8 + 0x10)) /
                    (*(float *)(unsignedPointer7 + 0x10) - *(float *)(unsignedPointer8 + 0x10));
            *(float *)(unsignedPointer7 + 0xc) =
                 (*(float *)(unsignedPointer7 + 0xc) - *(float *)(unsignedPointer8 + 0xc)) * floatValue1 +
                 *(float *)(unsignedPointer8 + 0xc);
            *(float *)(unsignedPointer7 + 0x10) =
                 (*(float *)(unsignedPointer7 + 0x10) - *(float *)(unsignedPointer8 + 0x10)) * floatValue1 +
                 *(float *)(unsignedPointer8 + 0x10);
            *(float *)(unsignedPointer7 + 0x14) =
                 (*(float *)(unsignedPointer7 + 0x14) - *(float *)(unsignedPointer8 + 0x14)) * floatValue1 +
                 *(float *)(unsignedPointer8 + 0x14);
            *(uint32_t *)(unsignedPointer7 + 0x18) =
                 ((uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer7 + 0x10)) * 2 |
                 (uint32_t)(globalData_00bcabd8 < *(float *)(unsignedPointer7 + 0xc))) << 2;
            unsignedValue14 = inputRegister | inputRegister | inputRegister;
            unsignedValue10 = inputRegister & inputRegister & inputRegister;
          }
          else {
            if (unsignedValue14 == 0) {
              if (unsignedValue10 == 0) {
                localValue_20 = &fStack00000020;
                unsignedPointer4 = (uint8_t *)&parameter1;
                floatPointer5 = &fStack0000003c;
              }
              else {
                localValue_20 = &parameter1;
                unsignedPointer4 = (uint8_t *)&fStack0000003c;
                floatPointer5 = &fStack00000020;
              }
            }
            else {
              localValue_20 = &fStack0000003c;
              unsignedPointer4 = (uint8_t *)&fStack00000020;
              floatPointer5 = &parameter1;
            }
            floatValue1 = (globalData_00bcabd4 - *(float *)(unsignedPointer4 + 0x10)) /
                    (floatPointer5[4] - *(float *)(unsignedPointer4 + 0x10));
            floatPointer11 = floatPointer5;
            floatPointer15 = localValue_1c;
            for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
              *floatPointer15 = *floatPointer11;
              floatPointer11 = floatPointer11 + 1;
              floatPointer15 = floatPointer15 + 1;
            }
            floatPointer5[3] = (floatPointer5[3] - *(float *)(unsignedPointer4 + 0xc)) * floatValue1 + *(float *)(unsignedPointer4 + 0xc);
            floatPointer5[4] = (floatPointer5[4] - *(float *)(unsignedPointer4 + 0x10)) * floatValue1 + *(float *)(unsignedPointer4 + 0x10);
            floatPointer5[5] = (floatPointer5[5] - *(float *)(unsignedPointer4 + 0x14)) * floatValue1 + *(float *)(unsignedPointer4 + 0x14);
            floatPointer5[6] = (float)(((uint32_t)(globalData_00bcabdc < floatPointer5[4]) * 2 |
                                (uint32_t)(globalData_00bcabd8 < floatPointer5[3])) << 2);
            floatValue1 = (globalData_00bcabd4 - localValue_20[4]) / (localValue_c - localValue_20[4]);
            localValue_1c[3] = (localValue_1c[3] - localValue_20[3]) * floatValue1 + localValue_20[3];
            localValue_c = (localValue_c - localValue_20[4]) * floatValue1 + localValue_20[4];
            localValue_8 = (localValue_8 - localValue_20[5]) * floatValue1 + localValue_20[5];
            localValue_4 = ((uint32_t)(globalData_00bcabdc < localValue_c) * 2 | (uint32_t)(globalData_00bcabd8 < localValue_1c[3])) << 2
            ;
            unsignedValue14 = inputRegister | inputRegister | inputRegister;
            unsignedValue10 = inputRegister & inputRegister & inputRegister;
            stackFloatValue_38 = inputRegister;
            stackFloatPointer_3c = inputRegister;
            floatPointer11 = afStack_58;
            for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
              *floatPointer11 = *floatPointer5;
              floatPointer5 = floatPointer5 + 1;
              floatPointer11 = floatPointer11 + 1;
            }
            floatPointer5 = localValue_1c;
            floatPointer11 = afStack_74;
            for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
              *floatPointer11 = *floatPointer5;
              floatPointer5 = floatPointer5 + 1;
              floatPointer11 = floatPointer11 + 1;
            }
            floatPointer5 = afStack_90;
            for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
              *floatPointer5 = *localValue_20;
              localValue_20 = localValue_20 + 1;
              floatPointer5 = floatPointer5 + 1;
            }
            Camera_SetFieldOfView();
          }
        }
        if (unsignedValue10 == 0) {
          unsignedValue10 = 0;
          if ((unsignedValue14 & 4) != 0) {
            unsignedValue14 = inputRegister & 4;
            unsignedValue10 = inputRegister & 4;
            if ((inputRegister & 4) + unsignedValue14 + unsignedValue10 == 8) {
              if (unsignedValue14 == 0) {
                unsignedPointer4 = (uint8_t *)&parameter1;
                unsignedPointer8 = (uint8_t *)&parameter1;
                unsignedPointer13 = (uint8_t *)&fStack00000020;
                unsignedPointer7 = (uint8_t *)&fStack0000003c;
              }
              else if (unsignedValue10 == 0) {
                unsignedPointer4 = (uint8_t *)&fStack00000020;
                unsignedPointer8 = (uint8_t *)&fStack00000020;
                unsignedPointer13 = (uint8_t *)&fStack0000003c;
                unsignedPointer7 = (uint8_t *)&parameter1;
              }
              else {
                unsignedPointer4 = (uint8_t *)&fStack0000003c;
                unsignedPointer8 = (uint8_t *)&fStack0000003c;
                unsignedPointer13 = (uint8_t *)&parameter1;
                unsignedPointer7 = (uint8_t *)&fStack00000020;
              }
              floatValue1 = (globalData_00bcabd8 - *(float *)(unsignedPointer4 + 0xc)) /
                      (*(float *)(unsignedPointer13 + 0xc) - *(float *)(unsignedPointer4 + 0xc));
              *(float *)(unsignedPointer13 + 0xc) =
                   (*(float *)(unsignedPointer13 + 0xc) - *(float *)(unsignedPointer4 + 0xc)) * floatValue1 +
                   *(float *)(unsignedPointer4 + 0xc);
              *(float *)(unsignedPointer13 + 0x10) =
                   (*(float *)(unsignedPointer13 + 0x10) - *(float *)(unsignedPointer4 + 0x10)) * floatValue1 +
                   *(float *)(unsignedPointer4 + 0x10);
              *(float *)(unsignedPointer13 + 0x14) =
                   (*(float *)(unsignedPointer13 + 0x14) - *(float *)(unsignedPointer4 + 0x14)) * floatValue1 +
                   *(float *)(unsignedPointer4 + 0x14);
              *(uint32_t *)(unsignedPointer13 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer13 + 0x10)) << 3;
              floatValue1 = (globalData_00bcabd8 - *(float *)(unsignedPointer8 + 0xc)) /
                      (*(float *)(unsignedPointer7 + 0xc) - *(float *)(unsignedPointer8 + 0xc));
              *(float *)(unsignedPointer7 + 0xc) =
                   (*(float *)(unsignedPointer7 + 0xc) - *(float *)(unsignedPointer8 + 0xc)) * floatValue1 +
                   *(float *)(unsignedPointer8 + 0xc);
              *(float *)(unsignedPointer7 + 0x10) =
                   (*(float *)(unsignedPointer7 + 0x10) - *(float *)(unsignedPointer8 + 0x10)) * floatValue1 +
                   *(float *)(unsignedPointer8 + 0x10);
              *(float *)(unsignedPointer7 + 0x14) =
                   (*(float *)(unsignedPointer7 + 0x14) - *(float *)(unsignedPointer8 + 0x14)) * floatValue1 +
                   *(float *)(unsignedPointer8 + 0x14);
              *(uint32_t *)(unsignedPointer7 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer7 + 0x10)) * 8;
              unsignedValue14 = inputRegister | inputRegister | inputRegister;
              unsignedValue10 = inputRegister & inputRegister & inputRegister;
            }
            else {
              if (unsignedValue14 == 0) {
                if (unsignedValue10 == 0) {
                  localValue_20 = &fStack00000020;
                  unsignedPointer4 = (uint8_t *)&parameter1;
                  floatPointer5 = &fStack0000003c;
                }
                else {
                  localValue_20 = &parameter1;
                  unsignedPointer4 = (uint8_t *)&fStack0000003c;
                  floatPointer5 = &fStack00000020;
                }
              }
              else {
                localValue_20 = &fStack0000003c;
                unsignedPointer4 = (uint8_t *)&fStack00000020;
                floatPointer5 = &parameter1;
              }
              floatValue1 = floatPointer5[3];
              floatValue2 = *(float *)(unsignedPointer4 + 0xc);
              floatValue3 = (globalData_00bcabd8 - *(float *)(unsignedPointer4 + 0xc)) / (floatValue1 - floatValue2);
              floatPointer11 = floatPointer5;
              floatPointer15 = localValue_1c;
              for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                *floatPointer15 = *floatPointer11;
                floatPointer11 = floatPointer11 + 1;
                floatPointer15 = floatPointer15 + 1;
              }
              floatPointer5[3] = (floatValue1 - floatValue2) * floatValue3 + *(float *)(unsignedPointer4 + 0xc);
              floatPointer5[4] = (floatPointer5[4] - *(float *)(unsignedPointer4 + 0x10)) * floatValue3 +
                          *(float *)(unsignedPointer4 + 0x10);
              floatPointer5[5] = (floatPointer5[5] - *(float *)(unsignedPointer4 + 0x14)) * floatValue3 +
                          *(float *)(unsignedPointer4 + 0x14);
              floatPointer5[6] = (float)((uint32_t)(globalData_00bcabdc < floatPointer5[4]) << 3);
              floatValue1 = (globalData_00bcabd8 - localValue_20[3]) / (localValue_1c[3] - localValue_20[3]);
              localValue_1c[3] = (localValue_1c[3] - localValue_20[3]) * floatValue1 + localValue_20[3];
              localValue_c = (localValue_c - localValue_20[4]) * floatValue1 + localValue_20[4];
              localValue_8 = (localValue_8 - localValue_20[5]) * floatValue1 + localValue_20[5];
              localValue_4 = (uint32_t)(globalData_00bcabdc < localValue_c) * 8;
              unsignedValue14 = inputRegister | inputRegister | inputRegister;
              unsignedValue10 = inputRegister & inputRegister & inputRegister;
              stackFloatValue_38 = inputRegister;
              stackFloatPointer_3c = inputRegister;
              floatPointer11 = afStack_58;
              for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                *floatPointer11 = *floatPointer5;
                floatPointer5 = floatPointer5 + 1;
                floatPointer11 = floatPointer11 + 1;
              }
              floatPointer5 = localValue_1c;
              floatPointer11 = afStack_74;
              for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                *floatPointer11 = *floatPointer5;
                floatPointer5 = floatPointer5 + 1;
                floatPointer11 = floatPointer11 + 1;
              }
              floatPointer5 = afStack_90;
              for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                *floatPointer5 = *localValue_20;
                localValue_20 = localValue_20 + 1;
                floatPointer5 = floatPointer5 + 1;
              }
              Camera_SetFieldOfView();
            }
          }
          if (unsignedValue10 == 0) {
            unsignedValue10 = 0;
            if ((unsignedValue14 & 8) != 0) {
              unsignedValue14 = inputRegister & 8;
              unsignedValue10 = inputRegister & 8;
              if ((inputRegister & 8) + unsignedValue14 + unsignedValue10 == 0x10) {
                if (unsignedValue14 == 0) {
                  unsignedPointer4 = (uint8_t *)&parameter1;
                  unsignedPointer8 = (uint8_t *)&parameter1;
                  unsignedPointer13 = (uint8_t *)&fStack00000020;
                  unsignedPointer7 = (uint8_t *)&fStack0000003c;
                }
                else if (unsignedValue10 == 0) {
                  unsignedPointer4 = (uint8_t *)&fStack00000020;
                  unsignedPointer8 = (uint8_t *)&fStack00000020;
                  unsignedPointer13 = (uint8_t *)&fStack0000003c;
                  unsignedPointer7 = (uint8_t *)&parameter1;
                }
                else {
                  unsignedPointer4 = (uint8_t *)&fStack0000003c;
                  unsignedPointer8 = (uint8_t *)&fStack0000003c;
                  unsignedPointer13 = (uint8_t *)&parameter1;
                  unsignedPointer7 = (uint8_t *)&fStack00000020;
                }
                floatValue3 = (globalData_00bcabdc - *(float *)(unsignedPointer4 + 0x10)) /
                        (*(float *)(unsignedPointer13 + 0x10) - *(float *)(unsignedPointer4 + 0x10));
                *(float *)(unsignedPointer13 + 0xc) =
                     (*(float *)(unsignedPointer13 + 0xc) - *(float *)(unsignedPointer4 + 0xc)) * floatValue3 +
                     *(float *)(unsignedPointer4 + 0xc);
                *(float *)(unsignedPointer13 + 0x10) =
                     (*(float *)(unsignedPointer13 + 0x10) - *(float *)(unsignedPointer4 + 0x10)) * floatValue3 +
                     *(float *)(unsignedPointer4 + 0x10);
                floatValue1 = *(float *)(unsignedPointer4 + 0x14);
                floatValue2 = *(float *)(unsignedPointer4 + 0x14);
                *(uint32_t *)(unsignedPointer13 + 0x18) = 0;
                *(float *)(unsignedPointer13 + 0x14) = (*(float *)(unsignedPointer13 + 0x14) - floatValue1) * floatValue3 + floatValue2;
                floatValue3 = (globalData_00bcabdc - *(float *)(unsignedPointer8 + 0x10)) /
                        (*(float *)(unsignedPointer7 + 0x10) - *(float *)(unsignedPointer8 + 0x10));
                *(float *)(unsignedPointer7 + 0xc) =
                     (*(float *)(unsignedPointer7 + 0xc) - *(float *)(unsignedPointer8 + 0xc)) * floatValue3 +
                     *(float *)(unsignedPointer8 + 0xc);
                *(float *)(unsignedPointer7 + 0x10) =
                     (*(float *)(unsignedPointer7 + 0x10) - *(float *)(unsignedPointer8 + 0x10)) * floatValue3 +
                     *(float *)(unsignedPointer8 + 0x10);
                floatValue1 = *(float *)(unsignedPointer8 + 0x14);
                floatValue2 = *(float *)(unsignedPointer8 + 0x14);
                *(uint32_t *)(unsignedPointer7 + 0x18) = 0;
                *(float *)(unsignedPointer7 + 0x14) = (*(float *)(unsignedPointer7 + 0x14) - floatValue1) * floatValue3 + floatValue2;
                unsignedValue10 = inputRegister & inputRegister & inputRegister;
              }
              else {
                if (unsignedValue14 == 0) {
                  if (unsignedValue10 == 0) {
                    unsignedPointer4 = (uint8_t *)&parameter1;
                    unsignedPointer12 = &fStack00000020;
                    floatPointer5 = &fStack0000003c;
                  }
                  else {
                    unsignedPointer4 = (uint8_t *)&fStack0000003c;
                    unsignedPointer12 = &parameter1;
                    floatPointer5 = &fStack00000020;
                  }
                }
                else {
                  unsignedPointer4 = (uint8_t *)&fStack00000020;
                  unsignedPointer12 = &fStack0000003c;
                  floatPointer5 = &parameter1;
                }
                floatValue1 = (globalData_00bcabdc - *(float *)(unsignedPointer4 + 0x10)) /
                        (floatPointer5[4] - *(float *)(unsignedPointer4 + 0x10));
                floatPointer11 = floatPointer5;
                floatPointer15 = localValue_1c;
                for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                  *floatPointer15 = *floatPointer11;
                  floatPointer11 = floatPointer11 + 1;
                  floatPointer15 = floatPointer15 + 1;
                }
                localValue_4 = 0;
                floatPointer5[3] = (floatPointer5[3] - *(float *)(unsignedPointer4 + 0xc)) * floatValue1 +
                            *(float *)(unsignedPointer4 + 0xc);
                floatPointer5[4] = (floatPointer5[4] - *(float *)(unsignedPointer4 + 0x10)) * floatValue1 +
                            *(float *)(unsignedPointer4 + 0x10);
                floatValue2 = *(float *)(unsignedPointer4 + 0x14);
                floatValue3 = *(float *)(unsignedPointer4 + 0x14);
                floatPointer5[6] = 0.0;
                floatPointer5[5] = (floatPointer5[5] - floatValue2) * floatValue1 + floatValue3;
                floatValue1 = (float)unsignedPointer12[4];
                unsignedValue10 = inputRegister & inputRegister & inputRegister;
                floatValue2 = (globalData_00bcabdc - (float)unsignedPointer12[4]) / (localValue_c - floatValue1);
                stackFloatValue_38 = inputRegister;
                stackFloatPointer_3c = inputRegister;
                floatPointer11 = afStack_58;
                for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                  *floatPointer11 = *floatPointer5;
                  floatPointer5 = floatPointer5 + 1;
                  floatPointer11 = floatPointer11 + 1;
                }
                localValue_1c[3] = (localValue_1c[3] - (float)unsignedPointer12[3]) * floatValue2 + (float)unsignedPointer12[3];
                localValue_c = (localValue_c - floatValue1) * floatValue2 + (float)unsignedPointer12[4];
                localValue_8 = (localValue_8 - (float)unsignedPointer12[5]) * floatValue2 + (float)unsignedPointer12[5];
                floatPointer5 = localValue_1c;
                floatPointer11 = afStack_74;
                for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                  *floatPointer11 = *floatPointer5;
                  floatPointer5 = floatPointer5 + 1;
                  floatPointer11 = floatPointer11 + 1;
                }
                floatPointer5 = afStack_90;
                for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                  *floatPointer5 = (float)*unsignedPointer12;
                  unsignedPointer12 = unsignedPointer12 + 1;
                  floatPointer5 = floatPointer5 + 1;
                }
                Camera_SetFieldOfView();
              }
            }
            if (unsignedValue10 == 0) {
              if (1.0 / inputRegister < *inputRegister) {
                *inputRegister = 1.0 / inputRegister;
              }
              if (1.0 / inputRegister < *inputRegister) {
                *inputRegister = 1.0 / inputRegister;
              }
              if (1.0 / inputRegister < *inputRegister) {
                *inputRegister = 1.0 / inputRegister;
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
