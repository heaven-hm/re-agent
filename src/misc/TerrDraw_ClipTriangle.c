/*
 * Project I.G.I. (2000) - decompiled function 00514760
 *
 * Name      : TerrDraw_ClipTriangle
 * Module    : misc
 * Signature : void TerrDraw_ClipTriangle(float parameter1)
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

void TerrDraw_ClipTriangle(float parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  uint8_t *unsignedPointer6;
  float *floatPointer7;
  float *floatPointer8;
  int32_t integerValue9;
  uint8_t **unsignedPointerPointer10;
  float *floatPointer11;
  float *floatPointer12;
  uint32_t *unsignedPointer13;
  uint32_t unsignedValue14;
  uint32_t *unsignedPointer15;
  int16_t *shortPointer16;
  uint32_t *unsignedPointer17;
  int32_t integerValue18;
  uint8_t *unsignedPointer19;
  float *floatPointer20;
  uint32_t *unsignedPointer21;
  uint32_t inputRegister;
  float fStack00000044;
  uint32_t inputRegister;
  float fStack00000084;
  uint32_t inputRegister;
  int32_t *inputRegister;
  float afStack_174 [16];
  float afStack_134 [16];
  float afStack_f4 [16];
  int32_t *piStack_b4;
  uint8_t **localValue_98;
  float localValue_90 [8];
  uint8_t localValue_70;
  float *localValue_6c;
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  uint64_t localValue_50;
  int32_t localValue_48;
  uint8_t *localValue_44 [3];
  uint32_t localValue_38;
  uint32_t stackUnsignedValue_34;
  float localValue_30 [9];
  float localValue_c;
  float localValue_8;
  float localValue_4;

  localValue_44[1] = (uint8_t *)&fStack00000044;
  integerValue9 = globalData_00a7e070 + 1;
  localValue_44[0] = (uint8_t *)&parameter1;
  localValue_44[2] = (uint8_t *)&fStack00000084;
  unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
  if ((inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff) != 0) {
    return;
  }
  unsignedValue5 = 0;
  globalData_00a7e070 = integerValue9;
  if ((unsignedValue14 & 0x10) != 0) {
    unsignedPointerPointer10 = localValue_44;
    integerValue18 = 3;
    floatPointer7 = localValue_30;
    integerValue9 = (int32_t)((inputRegister & 0x10) + (inputRegister & 0x10) +
                 (inputRegister & 0x10)) >> 4;
    localValue_48 = integerValue9;
    do {
      floatPointer12 = (float *)*unsignedPointerPointer10;
      floatPointer12[9] = (float)floatPointer7;
      if (((uint32_t)floatPointer12[8] & 0x10) == 0) {
        floatPointer7[2] = 1.0 / floatPointer12[2];
        *floatPointer7 = (*floatPointer12 - _globalData_00c311b0) / (_globalData_00c311a4 * floatPointer12[2]);
        floatPointer7[1] = (floatPointer12[1] - _globalData_00c311b4) / (_globalData_00c311a0 * floatPointer12[2]);
      }
      else {
        *floatPointer7 = *floatPointer12;
        floatPointer7[1] = floatPointer12[1];
        floatPointer7[2] = floatPointer12[2];
        integerValue9 = localValue_48;
      }
      stackUnsignedValue_34 = 0;
      floatPointer7 = floatPointer7 + 3;
      unsignedPointerPointer10 = unsignedPointerPointer10 + 1;
      floatPointer12[10] = (float)((uint32_t)floatPointer12[4] >> 0x10 & 0xff);
      floatPointer12[0xb] = (float)((uint32_t)floatPointer12[4] >> 8 & 0xff);
      localValue_38 = (uint32_t)floatPointer12[4] & 0xff;
      floatPointer12[0xc] = (float)((uint32_t)floatPointer12[4] & 0xff);
      floatPointer12[0xd] = floatPointer12[6];
      floatPointer12[0xe] = floatPointer12[7];
      localValue_50 = (uint64_t)((uint32_t)floatPointer12[5] >> 0x18);
      integerValue18 = integerValue18 + -1;
      floatPointer12[0xf] = (float)localValue_50;
    } while (integerValue18 != 0);
    if (integerValue9 == 2) {
      if ((inputRegister & 0x10) == 0) {
        unsignedPointer6 = (uint8_t *)&parameter1;
        unsignedPointer19 = (uint8_t *)&parameter1;
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000084;
      }
      else if ((inputRegister & 0x10) == 0) {
        unsignedPointer6 = (uint8_t *)&fStack00000044;
        unsignedPointer19 = (uint8_t *)&fStack00000044;
        floatPointer7 = &fStack00000084;
        floatPointer12 = &parameter1;
      }
      else {
        unsignedPointer6 = (uint8_t *)&fStack00000084;
        unsignedPointer19 = (uint8_t *)&fStack00000084;
        floatPointer7 = &parameter1;
        floatPointer12 = &fStack00000044;
      }
      floatPointer8 = *(float **)(unsignedPointer6 + 0x24);
      floatPointer11 = (float *)floatPointer7[9];
      floatValue1 = (globalData_00bcadc0 - floatPointer8[2]) / (floatPointer11[2] - floatPointer8[2]);
      *floatPointer11 = (*floatPointer11 - *floatPointer8) * floatValue1 + *floatPointer8;
      *(float *)((int32_t)floatPointer7[9] + 4) =
           (*(float *)((int32_t)floatPointer7[9] + 4) - *(float *)(*(int32_t *)(unsignedPointer6 + 0x24) + 4)) * floatValue1 +
           *(float *)(*(int32_t *)(unsignedPointer6 + 0x24) + 4);
      *(float *)((int32_t)floatPointer7[9] + 8) =
           (*(float *)((int32_t)floatPointer7[9] + 8) - *(float *)(*(int32_t *)(unsignedPointer6 + 0x24) + 8)) * floatValue1 +
           *(float *)(*(int32_t *)(unsignedPointer6 + 0x24) + 8);
      floatPointer7[10] = (floatPointer7[10] - *(float *)(unsignedPointer6 + 0x28)) * floatValue1 + *(float *)(unsignedPointer6 + 0x28);
      floatPointer7[0xb] = (floatPointer7[0xb] - *(float *)(unsignedPointer6 + 0x2c)) * floatValue1 + *(float *)(unsignedPointer6 + 0x2c);
      floatPointer7[0xc] = (floatPointer7[0xc] - *(float *)(unsignedPointer6 + 0x30)) * floatValue1 + *(float *)(unsignedPointer6 + 0x30);
      floatPointer7[0xd] = (floatPointer7[0xd] - *(float *)(unsignedPointer6 + 0x34)) * floatValue1 + *(float *)(unsignedPointer6 + 0x34);
      floatPointer7[0xe] = (floatPointer7[0xe] - *(float *)(unsignedPointer6 + 0x38)) * floatValue1 + *(float *)(unsignedPointer6 + 0x38);
      floatPointer8 = (float *)floatPointer7[9];
      floatPointer7[0xf] = (floatPointer7[0xf] - *(float *)(unsignedPointer6 + 0x3c)) * floatValue1 + *(float *)(unsignedPointer6 + 0x3c);
      floatValue1 = floatPointer8[2];
      floatPointer7[2] = 1.0 / floatValue1;
      *floatPointer7 = (1.0 / floatValue1) * _globalData_00c311a4 * *floatPointer8 + _globalData_00c311b0;
      floatPointer7[1] = _globalData_00c311a0 * floatPointer8[1] * floatPointer7[2] + _globalData_00c311b4;
      *(char *)(floatPointer7 + 8) =
           (((globalData_00bcabdc < floatPointer7[1]) << 1 | globalData_00bcabd8 < *floatPointer7) << 1 |
           floatPointer7[1] < globalData_00bcabd4) << 1 | *floatPointer7 < globalData_00bcabd0;
      floatPointer7 = *(float **)(unsignedPointer19 + 0x24);
      floatPointer8 = (float *)floatPointer12[9];
      floatValue1 = (globalData_00bcadc0 - floatPointer7[2]) / (floatPointer8[2] - floatPointer7[2]);
      *floatPointer8 = (*floatPointer8 - *floatPointer7) * floatValue1 + *floatPointer7;
      *(float *)((int32_t)floatPointer12[9] + 4) =
           (*(float *)((int32_t)floatPointer12[9] + 4) - *(float *)(*(int32_t *)(unsignedPointer19 + 0x24) + 4)) * floatValue1 +
           *(float *)(*(int32_t *)(unsignedPointer19 + 0x24) + 4);
      *(float *)((int32_t)floatPointer12[9] + 8) =
           (*(float *)((int32_t)floatPointer12[9] + 8) - *(float *)(*(int32_t *)(unsignedPointer19 + 0x24) + 8)) * floatValue1 +
           *(float *)(*(int32_t *)(unsignedPointer19 + 0x24) + 8);
      floatPointer7 = (float *)floatPointer12[9];
      floatPointer12[10] = (floatPointer12[10] - *(float *)(unsignedPointer19 + 0x28)) * floatValue1 + *(float *)(unsignedPointer19 + 0x28);
      floatPointer12[0xb] = (floatPointer12[0xb] - *(float *)(unsignedPointer19 + 0x2c)) * floatValue1 +
                     *(float *)(unsignedPointer19 + 0x2c);
      floatPointer12[0xc] = (floatPointer12[0xc] - *(float *)(unsignedPointer19 + 0x30)) * floatValue1 +
                     *(float *)(unsignedPointer19 + 0x30);
      floatPointer12[0xd] = (floatPointer12[0xd] - *(float *)(unsignedPointer19 + 0x34)) * floatValue1 +
                     *(float *)(unsignedPointer19 + 0x34);
      floatPointer12[0xe] = (floatPointer12[0xe] - *(float *)(unsignedPointer19 + 0x38)) * floatValue1 +
                     *(float *)(unsignedPointer19 + 0x38);
      floatPointer12[0xf] = (floatPointer12[0xf] - *(float *)(unsignedPointer19 + 0x3c)) * floatValue1 +
                     *(float *)(unsignedPointer19 + 0x3c);
      floatValue1 = floatPointer7[2];
      floatPointer12[2] = 1.0 / floatValue1;
      *floatPointer12 = (1.0 / floatValue1) * *floatPointer7 * _globalData_00c311a4 + _globalData_00c311b0;
      floatPointer12[1] = floatPointer7[1] * floatPointer12[2] * _globalData_00c311a0 + _globalData_00c311b4;
      *(char *)(floatPointer12 + 8) =
           (((globalData_00bcabdc < floatPointer12[1]) << 1 | globalData_00bcabd8 < *floatPointer12) << 1 |
           floatPointer12[1] < globalData_00bcabd4) << 1 | *floatPointer12 < globalData_00bcabd0;
      unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
      unsignedValue5 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
      unsignedPointerPointer10 = localValue_44;
      integerValue9 = 3;
      do {
        unsignedPointer6 = *unsignedPointerPointer10;
        unsignedPointerPointer10 = unsignedPointerPointer10 + 1;
        integerValue9 = integerValue9 + -1;
        *(float *)(unsignedPointer6 + 0x28) = *(float *)(unsignedPointer6 + 0x28) * *(float *)(unsignedPointer6 + 8);
        *(float *)(unsignedPointer6 + 0x2c) = *(float *)(unsignedPointer6 + 0x2c) * *(float *)(unsignedPointer6 + 8);
        *(float *)(unsignedPointer6 + 0x30) = *(float *)(unsignedPointer6 + 0x30) * *(float *)(unsignedPointer6 + 8);
        *(float *)(unsignedPointer6 + 0x34) = *(float *)(unsignedPointer6 + 0x34) * *(float *)(unsignedPointer6 + 8);
        *(float *)(unsignedPointer6 + 0x38) = *(float *)(unsignedPointer6 + 0x38) * *(float *)(unsignedPointer6 + 8);
        *(float *)(unsignedPointer6 + 0x3c) = *(float *)(unsignedPointer6 + 0x3c) * *(float *)(unsignedPointer6 + 8);
      } while (integerValue9 != 0);
    }
    else {
      if ((inputRegister & 0x10) == 0) {
        if ((inputRegister & 0x10) == 0) {
          unsignedPointer6 = (uint8_t *)&parameter1;
          unsignedPointer15 = &fStack00000044;
          floatPointer7 = &fStack00000084;
        }
        else {
          unsignedPointer6 = (uint8_t *)&fStack00000084;
          unsignedPointer15 = &parameter1;
          floatPointer7 = &fStack00000044;
        }
      }
      else {
        unsignedPointer6 = (uint8_t *)&fStack00000044;
        unsignedPointer15 = &fStack00000084;
        floatPointer7 = &parameter1;
      }
      floatPointer12 = floatPointer7;
      floatPointer8 = localValue_90;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer8 = *floatPointer12;
        floatPointer12 = floatPointer12 + 1;
        floatPointer8 = floatPointer8 + 1;
      }
      localValue_6c = &localValue_c;
      floatPointer12 = (float *)floatPointer7[9];
      localValue_c = *floatPointer12;
      localValue_8 = floatPointer12[1];
      localValue_4 = floatPointer12[2];
      floatPointer12 = *(float **)(unsignedPointer6 + 0x24);
      floatPointer8 = (float *)floatPointer7[9];
      floatValue1 = (globalData_00bcadc0 - floatPointer12[2]) / (floatPointer8[2] - floatPointer12[2]);
      *floatPointer8 = (*floatPointer8 - *floatPointer12) * floatValue1 + *floatPointer12;
      *(float *)((int32_t)floatPointer7[9] + 4) =
           (*(float *)((int32_t)floatPointer7[9] + 4) - *(float *)(*(int32_t *)(unsignedPointer6 + 0x24) + 4)) * floatValue1 +
           *(float *)(*(int32_t *)(unsignedPointer6 + 0x24) + 4);
      *(float *)((int32_t)floatPointer7[9] + 8) =
           (*(float *)((int32_t)floatPointer7[9] + 8) - *(float *)(*(int32_t *)(unsignedPointer6 + 0x24) + 8)) * floatValue1 +
           *(float *)(*(int32_t *)(unsignedPointer6 + 0x24) + 8);
      floatPointer7[10] = (floatPointer7[10] - *(float *)(unsignedPointer6 + 0x28)) * floatValue1 + *(float *)(unsignedPointer6 + 0x28);
      floatPointer7[0xb] = (floatPointer7[0xb] - *(float *)(unsignedPointer6 + 0x2c)) * floatValue1 + *(float *)(unsignedPointer6 + 0x2c);
      floatPointer7[0xc] = (floatPointer7[0xc] - *(float *)(unsignedPointer6 + 0x30)) * floatValue1 + *(float *)(unsignedPointer6 + 0x30);
      floatPointer7[0xd] = (floatPointer7[0xd] - *(float *)(unsignedPointer6 + 0x34)) * floatValue1 + *(float *)(unsignedPointer6 + 0x34);
      floatPointer7[0xe] = (floatPointer7[0xe] - *(float *)(unsignedPointer6 + 0x38)) * floatValue1 + *(float *)(unsignedPointer6 + 0x38);
      floatPointer7[0xf] = (floatPointer7[0xf] - *(float *)(unsignedPointer6 + 0x3c)) * floatValue1 + *(float *)(unsignedPointer6 + 0x3c);
      floatPointer12 = (float *)floatPointer7[9];
      floatValue1 = floatPointer12[2];
      floatPointer7[2] = 1.0 / floatValue1;
      *floatPointer7 = (1.0 / floatValue1) * *floatPointer12 * _globalData_00c311a4 + _globalData_00c311b0;
      floatPointer7[1] = floatPointer12[1] * floatPointer7[2] * _globalData_00c311a0 + _globalData_00c311b4;
      *(char *)(floatPointer7 + 8) =
           (((globalData_00bcabdc < floatPointer7[1]) << 1 | globalData_00bcabd8 < *floatPointer7) << 1 |
           floatPointer7[1] < globalData_00bcabd4) << 1 | *floatPointer7 < globalData_00bcabd0;
      floatPointer12 = (float *)unsignedPointer15[9];
      floatValue3 = (globalData_00bcadc0 - floatPointer12[2]) / (localValue_4 - floatPointer12[2]);
      localValue_c = (localValue_c - *floatPointer12) * floatValue3 + *floatPointer12;
      localValue_8 = (localValue_8 - *(float *)(unsignedPointer15[9] + 4)) * floatValue3 + *(float *)(unsignedPointer15[9] + 4);
      localValue_4 = (localValue_4 - *(float *)(unsignedPointer15[9] + 8)) * floatValue3 + *(float *)(unsignedPointer15[9] + 8);
      localValue_68 = (localValue_68 - (float)unsignedPointer15[10]) * floatValue3 + (float)unsignedPointer15[10];
      localValue_64 = (localValue_64 - (float)unsignedPointer15[0xb]) * floatValue3 + (float)unsignedPointer15[0xb];
      localValue_60 = (localValue_60 - (float)unsignedPointer15[0xc]) * floatValue3 + (float)unsignedPointer15[0xc];
      localValue_5c = (localValue_5c - (float)unsignedPointer15[0xd]) * floatValue3 + (float)unsignedPointer15[0xd];
      localValue_58 = (localValue_58 - (float)unsignedPointer15[0xe]) * floatValue3 + (float)unsignedPointer15[0xe];
      floatValue1 = (float)unsignedPointer15[0xf];
      floatValue2 = (float)unsignedPointer15[0xf];
      floatValue4 = 1.0 / localValue_4;
      localValue_90[2] = floatValue4;
      localValue_90[0] = floatValue4 * localValue_c * _globalData_00c311a4 + _globalData_00c311b0;
      localValue_90[1] = floatValue4 * localValue_8 * _globalData_00c311a0 + _globalData_00c311b4;
      localValue_70 = (((globalData_00bcabdc < localValue_90[1]) << 1 | globalData_00bcabd8 < localValue_90[0]) << 1 |
                 localValue_90[1] < globalData_00bcabd4) << 1 | localValue_90[0] < globalData_00bcabd0;
      unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
      unsignedValue5 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
      unsignedPointerPointer10 = localValue_44;
      integerValue9 = 3;
      do {
        unsignedPointer6 = *unsignedPointerPointer10;
        unsignedPointerPointer10 = unsignedPointerPointer10 + 1;
        integerValue9 = integerValue9 + -1;
        *(float *)(unsignedPointer6 + 0x28) = *(float *)(unsignedPointer6 + 8) * *(float *)(unsignedPointer6 + 0x28);
        *(float *)(unsignedPointer6 + 0x2c) = *(float *)(unsignedPointer6 + 8) * *(float *)(unsignedPointer6 + 0x2c);
        *(float *)(unsignedPointer6 + 0x30) = *(float *)(unsignedPointer6 + 8) * *(float *)(unsignedPointer6 + 0x30);
        *(float *)(unsignedPointer6 + 0x34) = *(float *)(unsignedPointer6 + 8) * *(float *)(unsignedPointer6 + 0x34);
        *(float *)(unsignedPointer6 + 0x38) = *(float *)(unsignedPointer6 + 8) * *(float *)(unsignedPointer6 + 0x38);
        *(float *)(unsignedPointer6 + 0x3c) = *(float *)(unsignedPointer6 + 8) * *(float *)(unsignedPointer6 + 0x3c);
      } while (integerValue9 != 0);
      piStack_b4 = inputRegister;
      localValue_68 = floatValue4 * localValue_68;
      floatPointer12 = afStack_f4;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer12 = *floatPointer7;
        floatPointer7 = floatPointer7 + 1;
        floatPointer12 = floatPointer12 + 1;
      }
      localValue_64 = floatValue4 * localValue_64;
      localValue_60 = localValue_90[2] * localValue_60;
      localValue_5c = localValue_90[2] * localValue_5c;
      localValue_58 = localValue_90[2] * localValue_58;
      localValue_54 = localValue_90[2] * ((localValue_54 - floatValue1) * floatValue3 + floatValue2);
      floatPointer7 = localValue_90;
      floatPointer12 = afStack_134;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer12 = *floatPointer7;
        floatPointer7 = floatPointer7 + 1;
        floatPointer12 = floatPointer12 + 1;
      }
      floatPointer7 = afStack_174;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = (float)*unsignedPointer15;
        unsignedPointer15 = unsignedPointer15 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      TerrDraw_ClipTriangle();
    }
  }
  if (unsignedValue5 != 0) {
    globalData_00a7e070 = globalData_00a7e070 + -1;
    return;
  }
  if ((unsignedValue14 & 1) != 0) {
    if ((inputRegister & 1) + (inputRegister & 1) + (inputRegister & 1) == 2) {
      if ((inputRegister & 1) == 0) {
        floatPointer7 = &parameter1;
        floatPointer12 = &parameter1;
        floatPointer8 = &fStack00000044;
        floatPointer11 = &fStack00000084;
      }
      else if ((inputRegister & 1) == 0) {
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000044;
        floatPointer8 = &fStack00000084;
        floatPointer11 = &parameter1;
      }
      else {
        floatPointer7 = &fStack00000084;
        floatPointer12 = &fStack00000084;
        floatPointer8 = &parameter1;
        floatPointer11 = &fStack00000044;
      }
      floatValue1 = (globalData_00bcabd0 - *floatPointer7) / (*floatPointer8 - *floatPointer7);
      *floatPointer8 = (*floatPointer8 - *floatPointer7) * floatValue1 + *floatPointer7;
      floatPointer8[1] = (floatPointer8[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
      floatPointer8[2] = (floatPointer8[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
      floatPointer8[10] = (floatPointer8[10] - floatPointer7[10]) * floatValue1 + floatPointer7[10];
      floatPointer8[0xb] = (floatPointer8[0xb] - floatPointer7[0xb]) * floatValue1 + floatPointer7[0xb];
      floatPointer8[0xc] = (floatPointer8[0xc] - floatPointer7[0xc]) * floatValue1 + floatPointer7[0xc];
      floatPointer8[0xd] = (floatPointer8[0xd] - floatPointer7[0xd]) * floatValue1 + floatPointer7[0xd];
      floatPointer8[0xe] = (floatPointer8[0xe] - floatPointer7[0xe]) * floatValue1 + floatPointer7[0xe];
      floatPointer8[0xf] = (floatPointer8[0xf] - floatPointer7[0xf]) * floatValue1 + floatPointer7[0xf];
      *(char *)(floatPointer8 + 8) =
           (((globalData_00bcabdc < floatPointer8[1]) << 1 | globalData_00bcabd8 < *floatPointer8) << 1 |
           floatPointer8[1] < globalData_00bcabd4) << 1;
      floatValue1 = (globalData_00bcabd0 - *floatPointer12) / (*floatPointer11 - *floatPointer12);
      *floatPointer11 = (*floatPointer11 - *floatPointer12) * floatValue1 + *floatPointer12;
      floatPointer11[1] = (floatPointer11[1] - floatPointer12[1]) * floatValue1 + floatPointer12[1];
      floatPointer11[2] = (floatPointer11[2] - floatPointer12[2]) * floatValue1 + floatPointer12[2];
      floatPointer11[10] = (floatPointer11[10] - floatPointer12[10]) * floatValue1 + floatPointer12[10];
      floatPointer11[0xb] = (floatPointer11[0xb] - floatPointer12[0xb]) * floatValue1 + floatPointer12[0xb];
      floatPointer11[0xc] = (floatPointer11[0xc] - floatPointer12[0xc]) * floatValue1 + floatPointer12[0xc];
      floatPointer11[0xd] = (floatPointer11[0xd] - floatPointer12[0xd]) * floatValue1 + floatPointer12[0xd];
      floatPointer11[0xe] = (floatPointer11[0xe] - floatPointer12[0xe]) * floatValue1 + floatPointer12[0xe];
      floatPointer11[0xf] = (floatPointer11[0xf] - floatPointer12[0xf]) * floatValue1 + floatPointer12[0xf];
      *(char *)(floatPointer11 + 8) =
           (((globalData_00bcabdc < floatPointer11[1]) << 1 | globalData_00bcabd8 < *floatPointer11) << 1 |
           floatPointer11[1] < globalData_00bcabd4) << 1;
      unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
      unsignedValue5 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
    }
    else {
      if ((inputRegister & 1) == 0) {
        if ((inputRegister & 1) == 0) {
          floatPointer7 = &parameter1;
          floatPointer12 = &fStack00000044;
          floatPointer8 = &fStack00000084;
        }
        else {
          floatPointer7 = &fStack00000084;
          floatPointer12 = &parameter1;
          floatPointer8 = &fStack00000044;
        }
      }
      else {
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000084;
        floatPointer8 = &parameter1;
      }
      floatValue1 = *floatPointer8;
      floatValue2 = *floatPointer7;
      floatValue3 = (globalData_00bcabd0 - *floatPointer7) / (floatValue1 - floatValue2);
      floatPointer11 = floatPointer8;
      floatPointer20 = localValue_90;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer20 = *floatPointer11;
        floatPointer11 = floatPointer11 + 1;
        floatPointer20 = floatPointer20 + 1;
      }
      *floatPointer8 = (floatValue1 - floatValue2) * floatValue3 + *floatPointer7;
      floatPointer8[1] = (floatPointer8[1] - floatPointer7[1]) * floatValue3 + floatPointer7[1];
      floatPointer8[2] = (floatPointer8[2] - floatPointer7[2]) * floatValue3 + floatPointer7[2];
      floatPointer8[10] = (floatPointer8[10] - floatPointer7[10]) * floatValue3 + floatPointer7[10];
      floatPointer8[0xb] = (floatPointer8[0xb] - floatPointer7[0xb]) * floatValue3 + floatPointer7[0xb];
      floatPointer8[0xc] = (floatPointer8[0xc] - floatPointer7[0xc]) * floatValue3 + floatPointer7[0xc];
      floatPointer8[0xd] = (floatPointer8[0xd] - floatPointer7[0xd]) * floatValue3 + floatPointer7[0xd];
      floatPointer8[0xe] = (floatPointer8[0xe] - floatPointer7[0xe]) * floatValue3 + floatPointer7[0xe];
      floatPointer8[0xf] = (floatPointer8[0xf] - floatPointer7[0xf]) * floatValue3 + floatPointer7[0xf];
      *(char *)(floatPointer8 + 8) =
           (((globalData_00bcabdc < floatPointer8[1]) << 1 | globalData_00bcabd8 < *floatPointer8) << 1 |
           floatPointer8[1] < globalData_00bcabd4) << 1;
      floatValue1 = (globalData_00bcabd0 - *floatPointer12) / (localValue_90[0] - *floatPointer12);
      localValue_90[0] = (localValue_90[0] - *floatPointer12) * floatValue1 + *floatPointer12;
      localValue_90[1] = (localValue_90[1] - floatPointer12[1]) * floatValue1 + floatPointer12[1];
      localValue_90[2] = (localValue_90[2] - floatPointer12[2]) * floatValue1 + floatPointer12[2];
      localValue_68 = (localValue_68 - floatPointer12[10]) * floatValue1 + floatPointer12[10];
      localValue_64 = (localValue_64 - floatPointer12[0xb]) * floatValue1 + floatPointer12[0xb];
      localValue_60 = (localValue_60 - floatPointer12[0xc]) * floatValue1 + floatPointer12[0xc];
      localValue_5c = (localValue_5c - floatPointer12[0xd]) * floatValue1 + floatPointer12[0xd];
      localValue_58 = (localValue_58 - floatPointer12[0xe]) * floatValue1 + floatPointer12[0xe];
      localValue_54 = (localValue_54 - floatPointer12[0xf]) * floatValue1 + floatPointer12[0xf];
      localValue_70 = (((globalData_00bcabdc < localValue_90[1]) << 1 | globalData_00bcabd8 < localValue_90[0]) << 1 |
                 localValue_90[1] < globalData_00bcabd4) << 1;
      unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
      unsignedValue5 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
      piStack_b4 = inputRegister;
      floatPointer7 = afStack_f4;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = *floatPointer8;
        floatPointer8 = floatPointer8 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      floatPointer7 = localValue_90;
      floatPointer8 = afStack_134;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer8 = *floatPointer7;
        floatPointer7 = floatPointer7 + 1;
        floatPointer8 = floatPointer8 + 1;
      }
      floatPointer7 = afStack_174;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = *floatPointer12;
        floatPointer12 = floatPointer12 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      TerrDraw_ClipTriangle();
    }
    if (unsignedValue5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return;
    }
  }
  if ((unsignedValue14 & 2) != 0) {
    if ((inputRegister & 2) + (inputRegister & 2) + (inputRegister & 2) == 4) {
      if ((inputRegister & 2) == 0) {
        floatPointer7 = &parameter1;
        floatPointer12 = &parameter1;
        floatPointer8 = &fStack00000044;
        floatPointer11 = &fStack00000084;
      }
      else if ((inputRegister & 2) == 0) {
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000044;
        floatPointer8 = &fStack00000084;
        floatPointer11 = &parameter1;
      }
      else {
        floatPointer7 = &fStack00000084;
        floatPointer12 = &fStack00000084;
        floatPointer8 = &parameter1;
        floatPointer11 = &fStack00000044;
      }
      floatValue1 = (globalData_00bcabd4 - floatPointer7[1]) / (floatPointer8[1] - floatPointer7[1]);
      *floatPointer8 = (*floatPointer8 - *floatPointer7) * floatValue1 + *floatPointer7;
      floatPointer8[1] = (floatPointer8[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
      floatPointer8[2] = (floatPointer8[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
      floatPointer8[10] = (floatPointer8[10] - floatPointer7[10]) * floatValue1 + floatPointer7[10];
      floatPointer8[0xb] = (floatPointer8[0xb] - floatPointer7[0xb]) * floatValue1 + floatPointer7[0xb];
      floatPointer8[0xc] = (floatPointer8[0xc] - floatPointer7[0xc]) * floatValue1 + floatPointer7[0xc];
      floatPointer8[0xd] = (floatPointer8[0xd] - floatPointer7[0xd]) * floatValue1 + floatPointer7[0xd];
      floatPointer8[0xe] = (floatPointer8[0xe] - floatPointer7[0xe]) * floatValue1 + floatPointer7[0xe];
      floatPointer8[0xf] = (floatPointer8[0xf] - floatPointer7[0xf]) * floatValue1 + floatPointer7[0xf];
      *(char *)(floatPointer8 + 8) = ((globalData_00bcabdc < floatPointer8[1]) << 1 | globalData_00bcabd8 < *floatPointer8) << 2;
      floatValue1 = (globalData_00bcabd4 - floatPointer12[1]) / (floatPointer11[1] - floatPointer12[1]);
      *floatPointer11 = (*floatPointer11 - *floatPointer12) * floatValue1 + *floatPointer12;
      floatPointer11[1] = (floatPointer11[1] - floatPointer12[1]) * floatValue1 + floatPointer12[1];
      floatPointer11[2] = (floatPointer11[2] - floatPointer12[2]) * floatValue1 + floatPointer12[2];
      floatPointer11[10] = (floatPointer11[10] - floatPointer12[10]) * floatValue1 + floatPointer12[10];
      floatPointer11[0xb] = (floatPointer11[0xb] - floatPointer12[0xb]) * floatValue1 + floatPointer12[0xb];
      floatPointer11[0xc] = (floatPointer11[0xc] - floatPointer12[0xc]) * floatValue1 + floatPointer12[0xc];
      floatPointer11[0xd] = (floatPointer11[0xd] - floatPointer12[0xd]) * floatValue1 + floatPointer12[0xd];
      floatPointer11[0xe] = (floatPointer11[0xe] - floatPointer12[0xe]) * floatValue1 + floatPointer12[0xe];
      floatPointer11[0xf] = (floatPointer11[0xf] - floatPointer12[0xf]) * floatValue1 + floatPointer12[0xf];
      *(char *)(floatPointer11 + 8) = ((globalData_00bcabdc < floatPointer11[1]) << 1 | globalData_00bcabd8 < *floatPointer11) << 2;
      unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
      unsignedValue5 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
    }
    else {
      if ((inputRegister & 2) == 0) {
        if ((inputRegister & 2) == 0) {
          floatPointer7 = &parameter1;
          floatPointer12 = &fStack00000044;
          floatPointer8 = &fStack00000084;
        }
        else {
          floatPointer7 = &fStack00000084;
          floatPointer12 = &parameter1;
          floatPointer8 = &fStack00000044;
        }
      }
      else {
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000084;
        floatPointer8 = &parameter1;
      }
      floatValue1 = (globalData_00bcabd4 - floatPointer7[1]) / (floatPointer8[1] - floatPointer7[1]);
      floatPointer11 = floatPointer8;
      floatPointer20 = localValue_90;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer20 = *floatPointer11;
        floatPointer11 = floatPointer11 + 1;
        floatPointer20 = floatPointer20 + 1;
      }
      *floatPointer8 = (*floatPointer8 - *floatPointer7) * floatValue1 + *floatPointer7;
      floatPointer8[1] = (floatPointer8[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
      floatPointer8[2] = (floatPointer8[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
      floatPointer8[10] = (floatPointer8[10] - floatPointer7[10]) * floatValue1 + floatPointer7[10];
      floatPointer8[0xb] = (floatPointer8[0xb] - floatPointer7[0xb]) * floatValue1 + floatPointer7[0xb];
      floatPointer8[0xc] = (floatPointer8[0xc] - floatPointer7[0xc]) * floatValue1 + floatPointer7[0xc];
      floatPointer8[0xd] = (floatPointer8[0xd] - floatPointer7[0xd]) * floatValue1 + floatPointer7[0xd];
      floatPointer8[0xe] = (floatPointer8[0xe] - floatPointer7[0xe]) * floatValue1 + floatPointer7[0xe];
      floatPointer8[0xf] = (floatPointer8[0xf] - floatPointer7[0xf]) * floatValue1 + floatPointer7[0xf];
      *(char *)(floatPointer8 + 8) = ((globalData_00bcabdc < floatPointer8[1]) << 1 | globalData_00bcabd8 < *floatPointer8) << 2;
      floatValue1 = (globalData_00bcabd4 - floatPointer12[1]) / (localValue_90[1] - floatPointer12[1]);
      localValue_90[0] = (localValue_90[0] - *floatPointer12) * floatValue1 + *floatPointer12;
      localValue_90[1] = (localValue_90[1] - floatPointer12[1]) * floatValue1 + floatPointer12[1];
      localValue_90[2] = (localValue_90[2] - floatPointer12[2]) * floatValue1 + floatPointer12[2];
      localValue_68 = (localValue_68 - floatPointer12[10]) * floatValue1 + floatPointer12[10];
      localValue_64 = (localValue_64 - floatPointer12[0xb]) * floatValue1 + floatPointer12[0xb];
      localValue_60 = (localValue_60 - floatPointer12[0xc]) * floatValue1 + floatPointer12[0xc];
      localValue_5c = (localValue_5c - floatPointer12[0xd]) * floatValue1 + floatPointer12[0xd];
      localValue_58 = (localValue_58 - floatPointer12[0xe]) * floatValue1 + floatPointer12[0xe];
      localValue_54 = (localValue_54 - floatPointer12[0xf]) * floatValue1 + floatPointer12[0xf];
      localValue_70 = ((globalData_00bcabdc < localValue_90[1]) << 1 | globalData_00bcabd8 < localValue_90[0]) << 2;
      unsignedValue5 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
      piStack_b4 = inputRegister;
      unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
      floatPointer7 = afStack_f4;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = *floatPointer8;
        floatPointer8 = floatPointer8 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      floatPointer7 = localValue_90;
      floatPointer8 = afStack_134;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer8 = *floatPointer7;
        floatPointer7 = floatPointer7 + 1;
        floatPointer8 = floatPointer8 + 1;
      }
      floatPointer7 = afStack_174;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = *floatPointer12;
        floatPointer12 = floatPointer12 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      TerrDraw_ClipTriangle();
    }
    if (unsignedValue5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return;
    }
  }
  if ((unsignedValue14 & 4) != 0) {
    if ((int32_t)((inputRegister & 4) + (inputRegister & 4) + (inputRegister & 4)) >> 2 == 2
       ) {
      if ((inputRegister & 4) == 0) {
        floatPointer7 = &parameter1;
        floatPointer12 = &parameter1;
        floatPointer8 = &fStack00000044;
        floatPointer11 = &fStack00000084;
      }
      else if ((inputRegister & 4) == 0) {
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000044;
        floatPointer8 = &fStack00000084;
        floatPointer11 = &parameter1;
      }
      else {
        floatPointer7 = &fStack00000084;
        floatPointer12 = &fStack00000084;
        floatPointer8 = &parameter1;
        floatPointer11 = &fStack00000044;
      }
      floatValue1 = (globalData_00bcabd8 - *floatPointer7) / (*floatPointer8 - *floatPointer7);
      *floatPointer8 = (*floatPointer8 - *floatPointer7) * floatValue1 + *floatPointer7;
      floatPointer8[1] = (floatPointer8[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
      floatPointer8[2] = (floatPointer8[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
      floatPointer8[10] = (floatPointer8[10] - floatPointer7[10]) * floatValue1 + floatPointer7[10];
      floatPointer8[0xb] = (floatPointer8[0xb] - floatPointer7[0xb]) * floatValue1 + floatPointer7[0xb];
      floatPointer8[0xc] = (floatPointer8[0xc] - floatPointer7[0xc]) * floatValue1 + floatPointer7[0xc];
      floatPointer8[0xd] = (floatPointer8[0xd] - floatPointer7[0xd]) * floatValue1 + floatPointer7[0xd];
      floatPointer8[0xe] = (floatPointer8[0xe] - floatPointer7[0xe]) * floatValue1 + floatPointer7[0xe];
      floatPointer8[0xf] = (floatPointer8[0xf] - floatPointer7[0xf]) * floatValue1 + floatPointer7[0xf];
      *(char *)(floatPointer8 + 8) = (globalData_00bcabdc < floatPointer8[1]) << 3;
      floatValue1 = (globalData_00bcabd8 - *floatPointer12) / (*floatPointer11 - *floatPointer12);
      *floatPointer11 = (*floatPointer11 - *floatPointer12) * floatValue1 + *floatPointer12;
      floatPointer11[1] = (floatPointer11[1] - floatPointer12[1]) * floatValue1 + floatPointer12[1];
      floatPointer11[2] = (floatPointer11[2] - floatPointer12[2]) * floatValue1 + floatPointer12[2];
      floatPointer11[10] = (floatPointer11[10] - floatPointer12[10]) * floatValue1 + floatPointer12[10];
      floatPointer11[0xb] = (floatPointer11[0xb] - floatPointer12[0xb]) * floatValue1 + floatPointer12[0xb];
      floatPointer11[0xc] = (floatPointer11[0xc] - floatPointer12[0xc]) * floatValue1 + floatPointer12[0xc];
      floatPointer11[0xd] = (floatPointer11[0xd] - floatPointer12[0xd]) * floatValue1 + floatPointer12[0xd];
      floatPointer11[0xe] = (floatPointer11[0xe] - floatPointer12[0xe]) * floatValue1 + floatPointer12[0xe];
      floatPointer11[0xf] = (floatPointer11[0xf] - floatPointer12[0xf]) * floatValue1 + floatPointer12[0xf];
      *(char *)(floatPointer11 + 8) = (globalData_00bcabdc < floatPointer11[1]) << 3;
      unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
      unsignedValue5 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
    }
    else {
      if ((inputRegister & 4) == 0) {
        if ((inputRegister & 4) == 0) {
          floatPointer7 = &parameter1;
          floatPointer12 = &fStack00000044;
          floatPointer8 = &fStack00000084;
        }
        else {
          floatPointer7 = &fStack00000084;
          floatPointer12 = &parameter1;
          floatPointer8 = &fStack00000044;
        }
      }
      else {
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000084;
        floatPointer8 = &parameter1;
      }
      floatValue1 = *floatPointer8;
      floatValue2 = *floatPointer7;
      floatValue3 = (globalData_00bcabd8 - *floatPointer7) / (floatValue1 - floatValue2);
      floatPointer11 = floatPointer8;
      floatPointer20 = localValue_90;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer20 = *floatPointer11;
        floatPointer11 = floatPointer11 + 1;
        floatPointer20 = floatPointer20 + 1;
      }
      *floatPointer8 = (floatValue1 - floatValue2) * floatValue3 + *floatPointer7;
      floatPointer8[1] = (floatPointer8[1] - floatPointer7[1]) * floatValue3 + floatPointer7[1];
      floatPointer8[2] = (floatPointer8[2] - floatPointer7[2]) * floatValue3 + floatPointer7[2];
      floatPointer8[10] = (floatPointer8[10] - floatPointer7[10]) * floatValue3 + floatPointer7[10];
      floatPointer8[0xb] = (floatPointer8[0xb] - floatPointer7[0xb]) * floatValue3 + floatPointer7[0xb];
      floatPointer8[0xc] = (floatPointer8[0xc] - floatPointer7[0xc]) * floatValue3 + floatPointer7[0xc];
      floatPointer8[0xd] = (floatPointer8[0xd] - floatPointer7[0xd]) * floatValue3 + floatPointer7[0xd];
      floatPointer8[0xe] = (floatPointer8[0xe] - floatPointer7[0xe]) * floatValue3 + floatPointer7[0xe];
      floatPointer8[0xf] = (floatPointer8[0xf] - floatPointer7[0xf]) * floatValue3 + floatPointer7[0xf];
      *(char *)(floatPointer8 + 8) = (globalData_00bcabdc < floatPointer8[1]) << 3;
      floatValue1 = (globalData_00bcabd8 - *floatPointer12) / (localValue_90[0] - *floatPointer12);
      localValue_90[0] = (localValue_90[0] - *floatPointer12) * floatValue1 + *floatPointer12;
      localValue_90[1] = (localValue_90[1] - floatPointer12[1]) * floatValue1 + floatPointer12[1];
      localValue_90[2] = (localValue_90[2] - floatPointer12[2]) * floatValue1 + floatPointer12[2];
      localValue_68 = (localValue_68 - floatPointer12[10]) * floatValue1 + floatPointer12[10];
      localValue_64 = (localValue_64 - floatPointer12[0xb]) * floatValue1 + floatPointer12[0xb];
      localValue_60 = (localValue_60 - floatPointer12[0xc]) * floatValue1 + floatPointer12[0xc];
      localValue_5c = (localValue_5c - floatPointer12[0xd]) * floatValue1 + floatPointer12[0xd];
      localValue_58 = (localValue_58 - floatPointer12[0xe]) * floatValue1 + floatPointer12[0xe];
      localValue_54 = (localValue_54 - floatPointer12[0xf]) * floatValue1 + floatPointer12[0xf];
      localValue_70 = (globalData_00bcabdc < localValue_90[1]) << 3;
      unsignedValue14 = inputRegister & 0xff | inputRegister & 0xff | inputRegister & 0xff;
      unsignedValue5 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
      piStack_b4 = inputRegister;
      floatPointer7 = afStack_f4;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = *floatPointer8;
        floatPointer8 = floatPointer8 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      floatPointer7 = localValue_90;
      floatPointer8 = afStack_134;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer8 = *floatPointer7;
        floatPointer7 = floatPointer7 + 1;
        floatPointer8 = floatPointer8 + 1;
      }
      floatPointer7 = afStack_174;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = *floatPointer12;
        floatPointer12 = floatPointer12 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      TerrDraw_ClipTriangle();
    }
    if (unsignedValue5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return;
    }
  }
  if ((unsignedValue14 & 8) != 0) {
    if ((int32_t)((inputRegister & 8) + (inputRegister & 8) + (inputRegister & 8)) >> 3 == 2
       ) {
      if ((inputRegister & 8) == 0) {
        floatPointer7 = &parameter1;
        floatPointer12 = &parameter1;
        floatPointer8 = &fStack00000044;
        floatPointer11 = &fStack00000084;
      }
      else if ((inputRegister & 8) == 0) {
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000044;
        floatPointer8 = &fStack00000084;
        floatPointer11 = &parameter1;
      }
      else {
        floatPointer7 = &fStack00000084;
        floatPointer12 = &fStack00000084;
        floatPointer8 = &parameter1;
        floatPointer11 = &fStack00000044;
      }
      floatValue3 = (globalData_00bcabdc - floatPointer7[1]) / (floatPointer8[1] - floatPointer7[1]);
      *floatPointer8 = (*floatPointer8 - *floatPointer7) * floatValue3 + *floatPointer7;
      floatPointer8[1] = (floatPointer8[1] - floatPointer7[1]) * floatValue3 + floatPointer7[1];
      floatPointer8[2] = (floatPointer8[2] - floatPointer7[2]) * floatValue3 + floatPointer7[2];
      floatPointer8[10] = (floatPointer8[10] - floatPointer7[10]) * floatValue3 + floatPointer7[10];
      floatPointer8[0xb] = (floatPointer8[0xb] - floatPointer7[0xb]) * floatValue3 + floatPointer7[0xb];
      floatPointer8[0xc] = (floatPointer8[0xc] - floatPointer7[0xc]) * floatValue3 + floatPointer7[0xc];
      floatPointer8[0xd] = (floatPointer8[0xd] - floatPointer7[0xd]) * floatValue3 + floatPointer7[0xd];
      floatPointer8[0xe] = (floatPointer8[0xe] - floatPointer7[0xe]) * floatValue3 + floatPointer7[0xe];
      floatValue1 = floatPointer7[0xf];
      floatValue2 = floatPointer7[0xf];
      *(uint8_t *)(floatPointer8 + 8) = 0;
      floatPointer8[0xf] = (floatPointer8[0xf] - floatValue1) * floatValue3 + floatValue2;
      floatValue3 = (globalData_00bcabdc - floatPointer12[1]) / (floatPointer11[1] - floatPointer12[1]);
      *floatPointer11 = (*floatPointer11 - *floatPointer12) * floatValue3 + *floatPointer12;
      floatPointer11[1] = (floatPointer11[1] - floatPointer12[1]) * floatValue3 + floatPointer12[1];
      floatPointer11[2] = (floatPointer11[2] - floatPointer12[2]) * floatValue3 + floatPointer12[2];
      floatPointer11[10] = (floatPointer11[10] - floatPointer12[10]) * floatValue3 + floatPointer12[10];
      floatPointer11[0xb] = (floatPointer11[0xb] - floatPointer12[0xb]) * floatValue3 + floatPointer12[0xb];
      floatPointer11[0xc] = (floatPointer11[0xc] - floatPointer12[0xc]) * floatValue3 + floatPointer12[0xc];
      floatPointer11[0xd] = (floatPointer11[0xd] - floatPointer12[0xd]) * floatValue3 + floatPointer12[0xd];
      floatPointer11[0xe] = (floatPointer11[0xe] - floatPointer12[0xe]) * floatValue3 + floatPointer12[0xe];
      floatValue1 = floatPointer12[0xf];
      floatValue2 = floatPointer12[0xf];
      *(uint8_t *)(floatPointer11 + 8) = 0;
      floatPointer11[0xf] = (floatPointer11[0xf] - floatValue1) * floatValue3 + floatValue2;
      unsignedValue14 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
    }
    else {
      if ((inputRegister & 8) == 0) {
        if ((inputRegister & 8) == 0) {
          floatPointer7 = &parameter1;
          floatPointer12 = &fStack00000044;
          floatPointer8 = &fStack00000084;
        }
        else {
          floatPointer7 = &fStack00000084;
          floatPointer12 = &parameter1;
          floatPointer8 = &fStack00000044;
        }
      }
      else {
        floatPointer7 = &fStack00000044;
        floatPointer12 = &fStack00000084;
        floatPointer8 = &parameter1;
      }
      floatValue1 = (globalData_00bcabdc - floatPointer7[1]) / (floatPointer8[1] - floatPointer7[1]);
      floatPointer11 = floatPointer8;
      floatPointer20 = localValue_90;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer20 = *floatPointer11;
        floatPointer11 = floatPointer11 + 1;
        floatPointer20 = floatPointer20 + 1;
      }
      *floatPointer8 = (*floatPointer8 - *floatPointer7) * floatValue1 + *floatPointer7;
      floatPointer8[1] = (floatPointer8[1] - floatPointer7[1]) * floatValue1 + floatPointer7[1];
      floatPointer8[2] = (floatPointer8[2] - floatPointer7[2]) * floatValue1 + floatPointer7[2];
      floatPointer8[10] = (floatPointer8[10] - floatPointer7[10]) * floatValue1 + floatPointer7[10];
      floatPointer8[0xb] = (floatPointer8[0xb] - floatPointer7[0xb]) * floatValue1 + floatPointer7[0xb];
      floatPointer8[0xc] = (floatPointer8[0xc] - floatPointer7[0xc]) * floatValue1 + floatPointer7[0xc];
      floatPointer8[0xd] = (floatPointer8[0xd] - floatPointer7[0xd]) * floatValue1 + floatPointer7[0xd];
      floatPointer8[0xe] = (floatPointer8[0xe] - floatPointer7[0xe]) * floatValue1 + floatPointer7[0xe];
      floatValue2 = floatPointer7[0xf];
      floatValue3 = floatPointer7[0xf];
      *(uint8_t *)(floatPointer8 + 8) = 0;
      floatPointer8[0xf] = (floatPointer8[0xf] - floatValue2) * floatValue1 + floatValue3;
      floatValue2 = (globalData_00bcabdc - floatPointer12[1]) / (localValue_90[1] - floatPointer12[1]);
      localValue_90[0] = (localValue_90[0] - *floatPointer12) * floatValue2 + *floatPointer12;
      localValue_90[1] = (localValue_90[1] - floatPointer12[1]) * floatValue2 + floatPointer12[1];
      floatValue1 = floatPointer12[2];
      piStack_b4 = inputRegister;
      floatPointer7 = afStack_f4;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = *floatPointer8;
        floatPointer8 = floatPointer8 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      localValue_90[2] = (localValue_90[2] - floatValue1) * floatValue2 + floatPointer12[2];
      localValue_70 = 0;
      unsignedValue14 = inputRegister & 0xff & inputRegister & 0xff & inputRegister & 0xff;
      localValue_68 = (localValue_68 - floatPointer12[10]) * floatValue2 + floatPointer12[10];
      localValue_64 = (localValue_64 - floatPointer12[0xb]) * floatValue2 + floatPointer12[0xb];
      localValue_60 = (localValue_60 - floatPointer12[0xc]) * floatValue2 + floatPointer12[0xc];
      localValue_5c = (localValue_5c - floatPointer12[0xd]) * floatValue2 + floatPointer12[0xd];
      localValue_58 = (localValue_58 - floatPointer12[0xe]) * floatValue2 + floatPointer12[0xe];
      localValue_54 = (localValue_54 - floatPointer12[0xf]) * floatValue2 + floatPointer12[0xf];
      floatPointer7 = localValue_90;
      floatPointer8 = afStack_134;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer8 = *floatPointer7;
        floatPointer7 = floatPointer7 + 1;
        floatPointer8 = floatPointer8 + 1;
      }
      floatPointer7 = afStack_174;
      for (integerValue9 = 0x10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *floatPointer7 = *floatPointer12;
        floatPointer12 = floatPointer12 + 1;
        floatPointer7 = floatPointer7 + 1;
      }
      TerrDraw_ClipTriangle();
    }
    if (unsignedValue14 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return;
    }
  }
  localValue_48 = 3;
  integerValue9 = inputRegister[2];
  integerValue18 = *(int32_t *)inputRegister[3];
  *(int32_t *)inputRegister[3] = integerValue18 + 1;
  localValue_98 = localValue_44;
  shortPointer16 = (int16_t *)(integerValue9 + integerValue18 * 6);
  do {
    unsignedPointer15 = (uint32_t *)*localValue_98;
    floatValue1 = (float)unsignedPointer15[2];
    floatValue2 = 1.0 / floatValue1;
    unsignedPointer15[3] = floatValue1 * _globalData_00bcad70;
    unsignedPointer15[2] = floatValue1 * _globalData_00a7f894 + _globalData_00a7e074;
    *shortPointer16 = *(int16_t *)inputRegister[1] + (int16_t)inputRegister[4];
    integerValue9 = *(int32_t *)inputRegister[1];
    unsignedPointer13 = (uint32_t *)(integerValue9 * 0x20 + *inputRegister);
    *(int32_t *)inputRegister[1] = integerValue9 + 1;
    unsignedPointer17 = unsignedPointer15;
    unsignedPointer21 = unsignedPointer13;
    for (integerValue9 = 8; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer21 = *unsignedPointer17;
      unsignedPointer17 = unsignedPointer17 + 1;
      unsignedPointer21 = unsignedPointer21 + 1;
    }
    unsignedPointer13[6] = floatValue2 * (float)unsignedPointer15[0xd];
    unsignedPointer13[7] = floatValue2 * (float)unsignedPointer15[0xe];
    igi_subpiece32((const void *)&(localValue_50), 0) = (uint32_t)(int64_t)ROUND(floatValue2 * (float)unsignedPointer15[0xf]);
    unsignedPointer13[5] = (uint32_t)localValue_50 << 0x18;
    igi_subpiece32((const void *)&(localValue_50), 0) = (uint32_t)(int64_t)ROUND(floatValue2 * (float)unsignedPointer15[10]);
    unsignedValue14 = (uint32_t)localValue_50 << 8;
    igi_subpiece32((const void *)&(localValue_50), 0) = (uint32_t)(int64_t)ROUND(floatValue2 * (float)unsignedPointer15[0xb]);
    unsignedValue14 = unsignedValue14 | (uint32_t)localValue_50;
    igi_subpiece32((const void *)&(localValue_50), 0) = (uint32_t)(int64_t)ROUND(floatValue2 * (float)unsignedPointer15[0xc]);
    unsignedPointer13[4] = unsignedValue14 << 8 | (uint32_t)localValue_50;
    localValue_98 = localValue_98 + 1;
    localValue_48 = localValue_48 + -1;
    shortPointer16 = shortPointer16 + 1;
  } while (localValue_48 != 0);
  return;
}
