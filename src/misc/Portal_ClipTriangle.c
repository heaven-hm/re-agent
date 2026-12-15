/*
 * Project I.G.I. (2000) - decompiled function 004DAB50
 *
 * Name      : Portal_ClipTriangle
 * Module    : misc
 * Signature : void Portal_ClipTriangle(float parameter1)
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

void Portal_ClipTriangle(float parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint8_t *unsignedPointer6;
  float *floatPointer7;
  float *floatPointer8;
  uint8_t *unsignedPointer9;
  uint8_t *unsignedPointer10;
  uint32_t unsignedValue11;
  float *floatPointer12;
  uint32_t *unsignedPointer13;
  uint8_t *unsignedPointer14;
  uint32_t unsignedValue15;
  int32_t integerValue16;
  float *floatPointer17;
  uint8_t **unsignedPointerPointer18;
  uint32_t inputRegister;
  float fStack00000020;
  uint32_t inputRegister;
  float fStack0000003c;
  uint32_t inputRegister;
  int32_t *inputRegister;
  float inputRegister;
  float afStack_9c [7];
  float afStack_80 [7];
  float afStack_64 [7];
  int32_t *piStack_48;
  float stackFloatValue_44;
  float *localValue_30;
  float *localValue_2c;
  uint8_t *localValue_28 [3];
  float localValue_1c [4];
  float localValue_c;
  float localValue_8;
  uint32_t localValue_4;

  localValue_28[1] = (uint8_t *)&fStack00000020;
  localValue_28[2] = (uint8_t *)&fStack0000003c;
  globalData_00a5e350 = globalData_00a5e350 + 1;
  localValue_28[0] = (uint8_t *)&parameter1;
  unsignedValue15 = inputRegister | inputRegister | inputRegister;
  if ((inputRegister & inputRegister & inputRegister) == 0) {
    unsignedValue11 = 0;
    if ((unsignedValue15 & 0x10) != 0) {
      unsignedValue11 = inputRegister & 0x10;
      unsignedValue15 = inputRegister & 0x10;
      if ((inputRegister & 0x10) + unsignedValue11 + unsignedValue15 == 0x20) {
        if (unsignedValue11 == 0) {
          floatPointer7 = &parameter1;
          floatPointer12 = &parameter1;
          floatPointer17 = &fStack00000020;
          floatPointer8 = &fStack0000003c;
        }
        else if (unsignedValue15 == 0) {
          floatPointer7 = &fStack00000020;
          floatPointer12 = &fStack00000020;
          floatPointer17 = &fStack0000003c;
          floatPointer8 = &parameter1;
        }
        else {
          floatPointer7 = &fStack0000003c;
          floatPointer12 = &fStack0000003c;
          floatPointer17 = &parameter1;
          floatPointer8 = &fStack00000020;
        }
        floatValue1 = (inputRegister - floatPointer7[2]) / (floatPointer17[2] - floatPointer7[2]);
        *floatPointer17 = (*floatPointer17 - *floatPointer7) * floatValue1 + *floatPointer7;
        floatPointer17[1] = (floatPointer17[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
        floatValue1 = (floatPointer17[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
        floatPointer17[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPointer17[5] = floatValue1;
        floatPointer17[3] = floatValue1 * globalData_00bcab28 * *floatPointer17 + _globalData_00bcab30;
        floatPointer17[4] = floatPointer17[5] * floatPointer17[1] * globalData_00bcab2c + _globalData_00bcab34;
        floatPointer17[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPointer17[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPointer17[3])) << 1 |
                             (uint32_t)(floatPointer17[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(floatPointer17[3] < globalData_00bcabd0));
        floatValue1 = (inputRegister - floatPointer12[2]) / (floatPointer8[2] - floatPointer12[2]);
        *floatPointer8 = (*floatPointer8 - *floatPointer12) * floatValue1 + *floatPointer12;
        floatPointer8[1] = (floatPointer8[1] - floatPointer12[1]) * floatValue1 + floatPointer12[1];
        floatValue1 = (floatPointer8[2] - floatPointer12[2]) * floatValue1 + floatPointer12[2];
        floatPointer8[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPointer8[5] = floatValue1;
        floatPointer8[3] = floatValue1 * *floatPointer8 * globalData_00bcab28 + _globalData_00bcab30;
        floatPointer8[4] = globalData_00bcab2c * floatPointer8[5] * floatPointer8[1] + _globalData_00bcab34;
        floatPointer8[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPointer8[4]) * 2 |
                             (uint32_t)(globalData_00bcabd8 < floatPointer8[3])) << 1 |
                            (uint32_t)(floatPointer8[4] < globalData_00bcabd4)) << 1 |
                           (uint32_t)(floatPointer8[3] < globalData_00bcabd0));
        unsignedValue15 = inputRegister | inputRegister | inputRegister;
        unsignedValue11 = inputRegister & inputRegister & inputRegister;
      }
      else {
        if (unsignedValue11 == 0) {
          if (unsignedValue15 == 0) {
            localValue_30 = &fStack00000020;
            floatPointer7 = &parameter1;
            floatPointer12 = &fStack0000003c;
          }
          else {
            localValue_30 = &parameter1;
            floatPointer7 = &fStack0000003c;
            floatPointer12 = &fStack00000020;
          }
        }
        else {
          localValue_30 = &fStack0000003c;
          floatPointer7 = &fStack00000020;
          floatPointer12 = &parameter1;
        }
        floatValue1 = (inputRegister - floatPointer7[2]) / (floatPointer12[2] - floatPointer7[2]);
        floatPointer17 = floatPointer12;
        floatPointer8 = localValue_1c;
        for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
          *floatPointer8 = *floatPointer17;
          floatPointer17 = floatPointer17 + 1;
          floatPointer8 = floatPointer8 + 1;
        }
        *floatPointer12 = (*floatPointer12 - *floatPointer7) * floatValue1 + *floatPointer7;
        floatPointer12[1] = (floatPointer12[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
        floatValue1 = (floatPointer12[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
        floatPointer12[2] = floatValue1;
        floatValue1 = 1.0 / floatValue1;
        floatPointer12[5] = floatValue1;
        floatPointer12[3] = floatValue1 * *floatPointer12 * globalData_00bcab28 + _globalData_00bcab30;
        floatPointer12[4] = globalData_00bcab2c * floatPointer12[1] * floatPointer12[5] + _globalData_00bcab34;
        floatPointer12[6] = (float)((((uint32_t)(globalData_00bcabdc < floatPointer12[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPointer12[3])) << 1 |
                             (uint32_t)(floatPointer12[4] < globalData_00bcabd4)) << 1 |
                            (uint32_t)(floatPointer12[3] < globalData_00bcabd0));
        floatValue1 = (inputRegister - localValue_30[2]) / (localValue_1c[2] - localValue_30[2]);
        localValue_1c[0] = (localValue_1c[0] - *localValue_30) * floatValue1 + *localValue_30;
        localValue_1c[1] = (localValue_1c[1] - localValue_30[1]) * floatValue1 + localValue_30[1];
        localValue_1c[2] = (localValue_1c[2] - localValue_30[2]) * floatValue1 + localValue_30[2];
        localValue_8 = 1.0 / localValue_1c[2];
        localValue_1c[3] = localValue_8 * localValue_1c[0] * globalData_00bcab28 + _globalData_00bcab30;
        localValue_c = localValue_8 * localValue_1c[1] * globalData_00bcab2c + _globalData_00bcab34;
        localValue_4 = (((uint32_t)(globalData_00bcabdc < localValue_c) * 2 | (uint32_t)(globalData_00bcabd8 < localValue_1c[3])) << 1 |
                  (uint32_t)(localValue_c < globalData_00bcabd4)) << 1 | (uint32_t)(localValue_1c[3] < globalData_00bcabd0);
        unsignedValue11 = inputRegister & inputRegister & inputRegister;
        stackFloatValue_44 = inputRegister;
        piStack_48 = inputRegister;
        unsignedValue15 = inputRegister | inputRegister | inputRegister;
        floatPointer7 = afStack_64;
        for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
          *floatPointer7 = *floatPointer12;
          floatPointer12 = floatPointer12 + 1;
          floatPointer7 = floatPointer7 + 1;
        }
        floatPointer7 = localValue_1c;
        floatPointer12 = afStack_80;
        for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
          *floatPointer12 = *floatPointer7;
          floatPointer7 = floatPointer7 + 1;
          floatPointer12 = floatPointer12 + 1;
        }
        floatPointer7 = afStack_9c;
        for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
          *floatPointer7 = *localValue_30;
          localValue_30 = localValue_30 + 1;
          floatPointer7 = floatPointer7 + 1;
        }
        Portal_ClipTriangle();
      }
    }
    if (unsignedValue11 == 0) {
      if ((unsignedValue15 & 1) != 0) {
        unsignedValue11 = inputRegister & 1;
        unsignedValue15 = inputRegister & 1;
        if ((inputRegister & 1) + unsignedValue11 + unsignedValue15 == 2) {
          if (unsignedValue11 == 0) {
            unsignedPointer6 = (uint8_t *)&parameter1;
            unsignedPointer10 = (uint8_t *)&parameter1;
            unsignedPointer14 = (uint8_t *)&fStack00000020;
            unsignedPointer9 = (uint8_t *)&fStack0000003c;
          }
          else if (unsignedValue15 == 0) {
            unsignedPointer6 = (uint8_t *)&fStack00000020;
            unsignedPointer10 = (uint8_t *)&fStack00000020;
            unsignedPointer14 = (uint8_t *)&fStack0000003c;
            unsignedPointer9 = (uint8_t *)&parameter1;
          }
          else {
            unsignedPointer6 = (uint8_t *)&fStack0000003c;
            unsignedPointer10 = (uint8_t *)&fStack0000003c;
            unsignedPointer14 = (uint8_t *)&parameter1;
            unsignedPointer9 = (uint8_t *)&fStack00000020;
          }
          floatValue1 = (globalData_00bcabd0 - *(float *)(unsignedPointer6 + 0xc)) /
                  (*(float *)(unsignedPointer14 + 0xc) - *(float *)(unsignedPointer6 + 0xc));
          *(float *)(unsignedPointer14 + 0xc) =
               (*(float *)(unsignedPointer14 + 0xc) - *(float *)(unsignedPointer6 + 0xc)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0xc);
          *(float *)(unsignedPointer14 + 0x10) =
               (*(float *)(unsignedPointer14 + 0x10) - *(float *)(unsignedPointer6 + 0x10)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0x10);
          *(float *)(unsignedPointer14 + 0x14) =
               (*(float *)(unsignedPointer14 + 0x14) - *(float *)(unsignedPointer6 + 0x14)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0x14);
          *(uint32_t *)(unsignedPointer14 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer14 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(unsignedPointer14 + 0xc))) << 1 |
               (uint32_t)(*(float *)(unsignedPointer14 + 0x10) < globalData_00bcabd4)) << 1;
          floatValue1 = (globalData_00bcabd0 - *(float *)(unsignedPointer10 + 0xc)) /
                  (*(float *)(unsignedPointer9 + 0xc) - *(float *)(unsignedPointer10 + 0xc));
          *(float *)(unsignedPointer9 + 0xc) =
               (*(float *)(unsignedPointer9 + 0xc) - *(float *)(unsignedPointer10 + 0xc)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0xc);
          *(float *)(unsignedPointer9 + 0x10) =
               (*(float *)(unsignedPointer9 + 0x10) - *(float *)(unsignedPointer10 + 0x10)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0x10);
          *(float *)(unsignedPointer9 + 0x14) =
               (*(float *)(unsignedPointer9 + 0x14) - *(float *)(unsignedPointer10 + 0x14)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0x14);
          *(uint32_t *)(unsignedPointer9 + 0x18) =
               (((uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer9 + 0x10)) * 2 |
                (uint32_t)(globalData_00bcabd8 < *(float *)(unsignedPointer9 + 0xc))) << 1 |
               (uint32_t)(*(float *)(unsignedPointer9 + 0x10) < globalData_00bcabd4)) << 1;
          unsignedValue15 = inputRegister | inputRegister | inputRegister;
          unsignedValue11 = inputRegister & inputRegister & inputRegister;
        }
        else {
          if (unsignedValue11 == 0) {
            if (unsignedValue15 == 0) {
              unsignedPointer6 = (uint8_t *)&parameter1;
              unsignedPointer13 = &fStack00000020;
              localValue_2c = &fStack0000003c;
            }
            else {
              unsignedPointer6 = (uint8_t *)&fStack0000003c;
              unsignedPointer13 = &parameter1;
              localValue_2c = &fStack00000020;
            }
          }
          else {
            localValue_2c = &parameter1;
            unsignedPointer6 = (uint8_t *)&fStack00000020;
            unsignedPointer13 = &fStack0000003c;
          }
          floatValue1 = localValue_2c[3];
          floatValue2 = *(float *)(unsignedPointer6 + 0xc);
          floatValue3 = (globalData_00bcabd0 - *(float *)(unsignedPointer6 + 0xc)) / (floatValue1 - floatValue2);
          floatPointer7 = localValue_2c;
          floatPointer12 = localValue_1c;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer12 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          localValue_2c[3] = (floatValue1 - floatValue2) * floatValue3 + *(float *)(unsignedPointer6 + 0xc);
          localValue_2c[4] = (localValue_2c[4] - *(float *)(unsignedPointer6 + 0x10)) * floatValue3 +
                        *(float *)(unsignedPointer6 + 0x10);
          localValue_2c[5] = (localValue_2c[5] - *(float *)(unsignedPointer6 + 0x14)) * floatValue3 +
                        *(float *)(unsignedPointer6 + 0x14);
          localValue_2c[6] = (float)((((uint32_t)(globalData_00bcabdc < localValue_2c[4]) * 2 |
                                 (uint32_t)(globalData_00bcabd8 < localValue_2c[3])) << 1 |
                                (uint32_t)(localValue_2c[4] < globalData_00bcabd4)) << 1);
          floatValue1 = (globalData_00bcabd0 - (float)unsignedPointer13[3]) / (localValue_1c[3] - (float)unsignedPointer13[3]);
          localValue_1c[3] = (localValue_1c[3] - (float)unsignedPointer13[3]) * floatValue1 + (float)unsignedPointer13[3];
          localValue_c = (localValue_c - (float)unsignedPointer13[4]) * floatValue1 + (float)unsignedPointer13[4];
          localValue_8 = (localValue_8 - (float)unsignedPointer13[5]) * floatValue1 + (float)unsignedPointer13[5];
          localValue_4 = (((uint32_t)(globalData_00bcabdc < localValue_c) * 2 | (uint32_t)(globalData_00bcabd8 < localValue_1c[3])) << 1
                    | (uint32_t)(localValue_c < globalData_00bcabd4)) << 1;
          unsignedValue11 = inputRegister & inputRegister & inputRegister;
          stackFloatValue_44 = inputRegister;
          piStack_48 = inputRegister;
          unsignedValue15 = inputRegister | inputRegister | inputRegister;
          floatPointer7 = afStack_64;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer7 = *localValue_2c;
            localValue_2c = localValue_2c + 1;
            floatPointer7 = floatPointer7 + 1;
          }
          floatPointer7 = localValue_1c;
          floatPointer12 = afStack_80;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer12 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          floatPointer7 = afStack_9c;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer7 = (float)*unsignedPointer13;
            unsignedPointer13 = unsignedPointer13 + 1;
            floatPointer7 = floatPointer7 + 1;
          }
          Portal_ClipTriangle();
        }
        if (unsignedValue11 != 0) goto label_004dbcad;
      }
      if ((unsignedValue15 & 2) != 0) {
        unsignedValue11 = inputRegister & 2;
        unsignedValue15 = inputRegister & 2;
        if ((inputRegister & 2) + unsignedValue11 + unsignedValue15 == 4) {
          if (unsignedValue11 == 0) {
            unsignedPointer6 = (uint8_t *)&parameter1;
            unsignedPointer10 = (uint8_t *)&parameter1;
            unsignedPointer14 = (uint8_t *)&fStack00000020;
            unsignedPointer9 = (uint8_t *)&fStack0000003c;
          }
          else if (unsignedValue15 == 0) {
            unsignedPointer6 = (uint8_t *)&fStack00000020;
            unsignedPointer10 = (uint8_t *)&fStack00000020;
            unsignedPointer14 = (uint8_t *)&fStack0000003c;
            unsignedPointer9 = (uint8_t *)&parameter1;
          }
          else {
            unsignedPointer6 = (uint8_t *)&fStack0000003c;
            unsignedPointer10 = (uint8_t *)&fStack0000003c;
            unsignedPointer14 = (uint8_t *)&parameter1;
            unsignedPointer9 = (uint8_t *)&fStack00000020;
          }
          floatValue1 = (globalData_00bcabd4 - *(float *)(unsignedPointer6 + 0x10)) /
                  (*(float *)(unsignedPointer14 + 0x10) - *(float *)(unsignedPointer6 + 0x10));
          *(float *)(unsignedPointer14 + 0xc) =
               (*(float *)(unsignedPointer14 + 0xc) - *(float *)(unsignedPointer6 + 0xc)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0xc);
          *(float *)(unsignedPointer14 + 0x10) =
               (*(float *)(unsignedPointer14 + 0x10) - *(float *)(unsignedPointer6 + 0x10)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0x10);
          *(float *)(unsignedPointer14 + 0x14) =
               (*(float *)(unsignedPointer14 + 0x14) - *(float *)(unsignedPointer6 + 0x14)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0x14);
          *(uint32_t *)(unsignedPointer14 + 0x18) =
               ((uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer14 + 0x10)) * 2 |
               (uint32_t)(globalData_00bcabd8 < *(float *)(unsignedPointer14 + 0xc))) << 2;
          floatValue1 = (globalData_00bcabd4 - *(float *)(unsignedPointer10 + 0x10)) /
                  (*(float *)(unsignedPointer9 + 0x10) - *(float *)(unsignedPointer10 + 0x10));
          *(float *)(unsignedPointer9 + 0xc) =
               (*(float *)(unsignedPointer9 + 0xc) - *(float *)(unsignedPointer10 + 0xc)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0xc);
          *(float *)(unsignedPointer9 + 0x10) =
               (*(float *)(unsignedPointer9 + 0x10) - *(float *)(unsignedPointer10 + 0x10)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0x10);
          *(float *)(unsignedPointer9 + 0x14) =
               (*(float *)(unsignedPointer9 + 0x14) - *(float *)(unsignedPointer10 + 0x14)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0x14);
          *(uint32_t *)(unsignedPointer9 + 0x18) =
               ((uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer9 + 0x10)) * 2 |
               (uint32_t)(globalData_00bcabd8 < *(float *)(unsignedPointer9 + 0xc))) << 2;
          unsignedValue15 = inputRegister | inputRegister | inputRegister;
          unsignedValue11 = inputRegister & inputRegister & inputRegister;
        }
        else {
          if (unsignedValue11 == 0) {
            if (unsignedValue15 == 0) {
              localValue_2c = &fStack00000020;
              unsignedPointer6 = (uint8_t *)&parameter1;
              floatPointer7 = &fStack0000003c;
            }
            else {
              localValue_2c = &parameter1;
              unsignedPointer6 = (uint8_t *)&fStack0000003c;
              floatPointer7 = &fStack00000020;
            }
          }
          else {
            localValue_2c = &fStack0000003c;
            unsignedPointer6 = (uint8_t *)&fStack00000020;
            floatPointer7 = &parameter1;
          }
          floatValue1 = (globalData_00bcabd4 - *(float *)(unsignedPointer6 + 0x10)) /
                  (floatPointer7[4] - *(float *)(unsignedPointer6 + 0x10));
          floatPointer12 = floatPointer7;
          floatPointer17 = localValue_1c;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer17 = *floatPointer12;
            floatPointer12 = floatPointer12 + 1;
            floatPointer17 = floatPointer17 + 1;
          }
          floatPointer7[3] = (floatPointer7[3] - *(float *)(unsignedPointer6 + 0xc)) * floatValue1 + *(float *)(unsignedPointer6 + 0xc);
          floatPointer7[4] = (floatPointer7[4] - *(float *)(unsignedPointer6 + 0x10)) * floatValue1 + *(float *)(unsignedPointer6 + 0x10);
          floatPointer7[5] = (floatPointer7[5] - *(float *)(unsignedPointer6 + 0x14)) * floatValue1 + *(float *)(unsignedPointer6 + 0x14);
          floatPointer7[6] = (float)(((uint32_t)(globalData_00bcabdc < floatPointer7[4]) * 2 |
                              (uint32_t)(globalData_00bcabd8 < floatPointer7[3])) << 2);
          floatValue1 = (globalData_00bcabd4 - localValue_2c[4]) / (localValue_c - localValue_2c[4]);
          localValue_1c[3] = (localValue_1c[3] - localValue_2c[3]) * floatValue1 + localValue_2c[3];
          localValue_c = (localValue_c - localValue_2c[4]) * floatValue1 + localValue_2c[4];
          localValue_8 = (localValue_8 - localValue_2c[5]) * floatValue1 + localValue_2c[5];
          localValue_4 = ((uint32_t)(globalData_00bcabdc < localValue_c) * 2 | (uint32_t)(globalData_00bcabd8 < localValue_1c[3])) << 2;
          unsignedValue11 = inputRegister & inputRegister & inputRegister;
          stackFloatValue_44 = inputRegister;
          piStack_48 = inputRegister;
          unsignedValue15 = inputRegister | inputRegister | inputRegister;
          floatPointer12 = afStack_64;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer12 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          floatPointer7 = localValue_1c;
          floatPointer12 = afStack_80;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer12 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          floatPointer7 = afStack_9c;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer7 = *localValue_2c;
            localValue_2c = localValue_2c + 1;
            floatPointer7 = floatPointer7 + 1;
          }
          Portal_ClipTriangle();
        }
        if (unsignedValue11 != 0) goto label_004dbcad;
      }
      if ((unsignedValue15 & 4) != 0) {
        unsignedValue11 = inputRegister & 4;
        unsignedValue15 = inputRegister & 4;
        if ((inputRegister & 4) + unsignedValue11 + unsignedValue15 == 8) {
          if (unsignedValue11 == 0) {
            unsignedPointer6 = (uint8_t *)&parameter1;
            unsignedPointer10 = (uint8_t *)&parameter1;
            unsignedPointer14 = (uint8_t *)&fStack00000020;
            unsignedPointer9 = (uint8_t *)&fStack0000003c;
          }
          else if (unsignedValue15 == 0) {
            unsignedPointer6 = (uint8_t *)&fStack00000020;
            unsignedPointer10 = (uint8_t *)&fStack00000020;
            unsignedPointer14 = (uint8_t *)&fStack0000003c;
            unsignedPointer9 = (uint8_t *)&parameter1;
          }
          else {
            unsignedPointer6 = (uint8_t *)&fStack0000003c;
            unsignedPointer10 = (uint8_t *)&fStack0000003c;
            unsignedPointer14 = (uint8_t *)&parameter1;
            unsignedPointer9 = (uint8_t *)&fStack00000020;
          }
          floatValue1 = (globalData_00bcabd8 - *(float *)(unsignedPointer6 + 0xc)) /
                  (*(float *)(unsignedPointer14 + 0xc) - *(float *)(unsignedPointer6 + 0xc));
          *(float *)(unsignedPointer14 + 0xc) =
               (*(float *)(unsignedPointer14 + 0xc) - *(float *)(unsignedPointer6 + 0xc)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0xc);
          *(float *)(unsignedPointer14 + 0x10) =
               (*(float *)(unsignedPointer14 + 0x10) - *(float *)(unsignedPointer6 + 0x10)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0x10);
          *(float *)(unsignedPointer14 + 0x14) =
               (*(float *)(unsignedPointer14 + 0x14) - *(float *)(unsignedPointer6 + 0x14)) * floatValue1 +
               *(float *)(unsignedPointer6 + 0x14);
          *(uint32_t *)(unsignedPointer14 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer14 + 0x10)) << 3;
          floatValue1 = (globalData_00bcabd8 - *(float *)(unsignedPointer10 + 0xc)) /
                  (*(float *)(unsignedPointer9 + 0xc) - *(float *)(unsignedPointer10 + 0xc));
          *(float *)(unsignedPointer9 + 0xc) =
               (*(float *)(unsignedPointer9 + 0xc) - *(float *)(unsignedPointer10 + 0xc)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0xc);
          *(float *)(unsignedPointer9 + 0x10) =
               (*(float *)(unsignedPointer9 + 0x10) - *(float *)(unsignedPointer10 + 0x10)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0x10);
          *(float *)(unsignedPointer9 + 0x14) =
               (*(float *)(unsignedPointer9 + 0x14) - *(float *)(unsignedPointer10 + 0x14)) * floatValue1 +
               *(float *)(unsignedPointer10 + 0x14);
          *(uint32_t *)(unsignedPointer9 + 0x18) = (uint32_t)(globalData_00bcabdc < *(float *)(unsignedPointer9 + 0x10)) * 8;
          unsignedValue15 = inputRegister | inputRegister | inputRegister;
          unsignedValue11 = inputRegister & inputRegister & inputRegister;
        }
        else {
          if (unsignedValue11 == 0) {
            if (unsignedValue15 == 0) {
              localValue_2c = &fStack00000020;
              unsignedPointer6 = (uint8_t *)&parameter1;
              floatPointer7 = &fStack0000003c;
            }
            else {
              localValue_2c = &parameter1;
              unsignedPointer6 = (uint8_t *)&fStack0000003c;
              floatPointer7 = &fStack00000020;
            }
          }
          else {
            localValue_2c = &fStack0000003c;
            unsignedPointer6 = (uint8_t *)&fStack00000020;
            floatPointer7 = &parameter1;
          }
          floatValue1 = floatPointer7[3];
          floatValue2 = *(float *)(unsignedPointer6 + 0xc);
          floatValue3 = (globalData_00bcabd8 - *(float *)(unsignedPointer6 + 0xc)) / (floatValue1 - floatValue2);
          floatPointer12 = floatPointer7;
          floatPointer17 = localValue_1c;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer17 = *floatPointer12;
            floatPointer12 = floatPointer12 + 1;
            floatPointer17 = floatPointer17 + 1;
          }
          floatPointer7[3] = (floatValue1 - floatValue2) * floatValue3 + *(float *)(unsignedPointer6 + 0xc);
          floatPointer7[4] = (floatPointer7[4] - *(float *)(unsignedPointer6 + 0x10)) * floatValue3 + *(float *)(unsignedPointer6 + 0x10);
          floatPointer7[5] = (floatPointer7[5] - *(float *)(unsignedPointer6 + 0x14)) * floatValue3 + *(float *)(unsignedPointer6 + 0x14);
          floatPointer7[6] = (float)((uint32_t)(globalData_00bcabdc < floatPointer7[4]) << 3);
          floatValue1 = (globalData_00bcabd8 - localValue_2c[3]) / (localValue_1c[3] - localValue_2c[3]);
          localValue_1c[3] = (localValue_1c[3] - localValue_2c[3]) * floatValue1 + localValue_2c[3];
          localValue_c = (localValue_c - localValue_2c[4]) * floatValue1 + localValue_2c[4];
          localValue_8 = (localValue_8 - localValue_2c[5]) * floatValue1 + localValue_2c[5];
          localValue_4 = (uint32_t)(globalData_00bcabdc < localValue_c) * 8;
          unsignedValue11 = inputRegister & inputRegister & inputRegister;
          stackFloatValue_44 = inputRegister;
          piStack_48 = inputRegister;
          unsignedValue15 = inputRegister | inputRegister | inputRegister;
          floatPointer12 = afStack_64;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer12 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          floatPointer7 = localValue_1c;
          floatPointer12 = afStack_80;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer12 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          floatPointer7 = afStack_9c;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer7 = *localValue_2c;
            localValue_2c = localValue_2c + 1;
            floatPointer7 = floatPointer7 + 1;
          }
          Portal_ClipTriangle();
        }
        if (unsignedValue11 != 0) goto label_004dbcad;
      }
      if ((unsignedValue15 & 8) != 0) {
        unsignedValue11 = inputRegister & 8;
        unsignedValue15 = inputRegister & 8;
        if ((inputRegister & 8) + unsignedValue11 + unsignedValue15 == 0x10) {
          if (unsignedValue11 == 0) {
            unsignedPointer6 = (uint8_t *)&parameter1;
            unsignedPointer10 = (uint8_t *)&parameter1;
            unsignedPointer14 = (uint8_t *)&fStack00000020;
            unsignedPointer9 = (uint8_t *)&fStack0000003c;
          }
          else if (unsignedValue15 == 0) {
            unsignedPointer6 = (uint8_t *)&fStack00000020;
            unsignedPointer10 = (uint8_t *)&fStack00000020;
            unsignedPointer14 = (uint8_t *)&fStack0000003c;
            unsignedPointer9 = (uint8_t *)&parameter1;
          }
          else {
            unsignedPointer6 = (uint8_t *)&fStack0000003c;
            unsignedPointer10 = (uint8_t *)&fStack0000003c;
            unsignedPointer14 = (uint8_t *)&parameter1;
            unsignedPointer9 = (uint8_t *)&fStack00000020;
          }
          floatValue3 = (globalData_00bcabdc - *(float *)(unsignedPointer6 + 0x10)) /
                  (*(float *)(unsignedPointer14 + 0x10) - *(float *)(unsignedPointer6 + 0x10));
          *(float *)(unsignedPointer14 + 0xc) =
               (*(float *)(unsignedPointer14 + 0xc) - *(float *)(unsignedPointer6 + 0xc)) * floatValue3 +
               *(float *)(unsignedPointer6 + 0xc);
          *(float *)(unsignedPointer14 + 0x10) =
               (*(float *)(unsignedPointer14 + 0x10) - *(float *)(unsignedPointer6 + 0x10)) * floatValue3 +
               *(float *)(unsignedPointer6 + 0x10);
          floatValue1 = *(float *)(unsignedPointer6 + 0x14);
          floatValue2 = *(float *)(unsignedPointer6 + 0x14);
          *(uint32_t *)(unsignedPointer14 + 0x18) = 0;
          *(float *)(unsignedPointer14 + 0x14) = (*(float *)(unsignedPointer14 + 0x14) - floatValue1) * floatValue3 + floatValue2;
          floatValue3 = (globalData_00bcabdc - *(float *)(unsignedPointer10 + 0x10)) /
                  (*(float *)(unsignedPointer9 + 0x10) - *(float *)(unsignedPointer10 + 0x10));
          *(float *)(unsignedPointer9 + 0xc) =
               (*(float *)(unsignedPointer9 + 0xc) - *(float *)(unsignedPointer10 + 0xc)) * floatValue3 +
               *(float *)(unsignedPointer10 + 0xc);
          *(float *)(unsignedPointer9 + 0x10) =
               (*(float *)(unsignedPointer9 + 0x10) - *(float *)(unsignedPointer10 + 0x10)) * floatValue3 +
               *(float *)(unsignedPointer10 + 0x10);
          floatValue1 = *(float *)(unsignedPointer10 + 0x14);
          floatValue2 = *(float *)(unsignedPointer10 + 0x14);
          *(uint32_t *)(unsignedPointer9 + 0x18) = 0;
          *(float *)(unsignedPointer9 + 0x14) = (*(float *)(unsignedPointer9 + 0x14) - floatValue1) * floatValue3 + floatValue2;
          unsignedValue15 = inputRegister & inputRegister & inputRegister;
        }
        else {
          if (unsignedValue11 == 0) {
            if (unsignedValue15 == 0) {
              unsignedPointer6 = (uint8_t *)&parameter1;
              unsignedPointer13 = &fStack00000020;
              floatPointer7 = &fStack0000003c;
            }
            else {
              unsignedPointer6 = (uint8_t *)&fStack0000003c;
              unsignedPointer13 = &parameter1;
              floatPointer7 = &fStack00000020;
            }
          }
          else {
            unsignedPointer6 = (uint8_t *)&fStack00000020;
            unsignedPointer13 = &fStack0000003c;
            floatPointer7 = &parameter1;
          }
          floatValue1 = (globalData_00bcabdc - *(float *)(unsignedPointer6 + 0x10)) /
                  (floatPointer7[4] - *(float *)(unsignedPointer6 + 0x10));
          floatPointer12 = floatPointer7;
          floatPointer17 = localValue_1c;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer17 = *floatPointer12;
            floatPointer12 = floatPointer12 + 1;
            floatPointer17 = floatPointer17 + 1;
          }
          localValue_4 = 0;
          floatPointer7[3] = (floatPointer7[3] - *(float *)(unsignedPointer6 + 0xc)) * floatValue1 + *(float *)(unsignedPointer6 + 0xc);
          floatPointer7[4] = (floatPointer7[4] - *(float *)(unsignedPointer6 + 0x10)) * floatValue1 + *(float *)(unsignedPointer6 + 0x10);
          floatValue2 = *(float *)(unsignedPointer6 + 0x14);
          floatValue3 = *(float *)(unsignedPointer6 + 0x14);
          floatPointer7[6] = 0.0;
          floatPointer7[5] = (floatPointer7[5] - floatValue2) * floatValue1 + floatValue3;
          floatValue1 = (float)unsignedPointer13[4];
          unsignedValue15 = inputRegister & inputRegister & inputRegister;
          floatValue2 = (globalData_00bcabdc - (float)unsignedPointer13[4]) / (localValue_c - floatValue1);
          stackFloatValue_44 = inputRegister;
          piStack_48 = inputRegister;
          floatPointer12 = afStack_64;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer12 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          localValue_1c[3] = (localValue_1c[3] - (float)unsignedPointer13[3]) * floatValue2 + (float)unsignedPointer13[3];
          localValue_c = (localValue_c - floatValue1) * floatValue2 + (float)unsignedPointer13[4];
          localValue_8 = (localValue_8 - (float)unsignedPointer13[5]) * floatValue2 + (float)unsignedPointer13[5];
          floatPointer7 = localValue_1c;
          floatPointer12 = afStack_80;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer12 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          floatPointer7 = afStack_9c;
          for (integerValue16 = 7; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer7 = (float)*unsignedPointer13;
            unsignedPointer13 = unsignedPointer13 + 1;
            floatPointer7 = floatPointer7 + 1;
          }
          Portal_ClipTriangle();
        }
        if (unsignedValue15 != 0) goto label_004dbcad;
      }
      unsignedPointerPointer18 = localValue_28;
      integerValue16 = 3;
      do {
        floatPointer7 = (float *)inputRegister[1];
        unsignedPointer6 = *unsignedPointerPointer18;
        if (*floatPointer7 <= *(float *)(unsignedPointer6 + 0xc)) {
          floatValue1 = *(float *)(unsignedPointer6 + 0xc);
        }
        else {
          floatValue1 = *floatPointer7;
        }
        *floatPointer7 = floatValue1;
        integerValue5 = inputRegister[1];
        if (*(float *)(integerValue5 + 4) <= *(float *)(unsignedPointer6 + 0x10)) {
          unsignedValue4 = *(uint32_t *)(unsignedPointer6 + 0x10);
        }
        else {
          unsignedValue4 = *(uint32_t *)(integerValue5 + 4);
        }
        *(uint32_t *)(integerValue5 + 4) = unsignedValue4;
        floatPointer7 = (float *)*inputRegister;
        if (*(float *)(unsignedPointer6 + 0xc) <= *floatPointer7) {
          floatValue1 = *(float *)(unsignedPointer6 + 0xc);
        }
        else {
          floatValue1 = *floatPointer7;
        }
        *floatPointer7 = floatValue1;
        integerValue5 = *inputRegister;
        if (*(float *)(unsignedPointer6 + 0x10) <= *(float *)(integerValue5 + 4)) {
          unsignedValue4 = *(uint32_t *)(unsignedPointer6 + 0x10);
        }
        else {
          unsignedValue4 = *(uint32_t *)(integerValue5 + 4);
        }
        unsignedPointerPointer18 = unsignedPointerPointer18 + 1;
        integerValue16 = integerValue16 + -1;
        *(uint32_t *)(integerValue5 + 4) = unsignedValue4;
      } while (integerValue16 != 0);
    }
  }
label_004dbcad:
  globalData_00a5e350 = globalData_00a5e350 + -1;
  return;
}
