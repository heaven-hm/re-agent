/*
 * Project I.G.I. (2000) - decompiled function 00514760
 *
 * Name      : TerrDraw_ClipTriangle
 * Module    : misc
 * Signature : uint32_t TerrDraw_ClipTriangle(double param1)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t TerrDraw_ClipTriangle(double param1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t uintValue5;
  uint8_t * uintPtr6;
  float * floatPtr7;
  float * floatPtr8;
  int32_t intValue9;
  uint8_t ** uintPtrPtr10;
  float * floatPtr11;
  float * floatPtr12;
  uint32_t * uintPtr13;
  uint32_t uintValue14;
  uint32_t * uintPtr15;
  int16_t * shortPtr16;
  uint32_t * uintPtr17;
  int32_t intValue18;
  uint8_t * uintPtr19;
  float * floatPtr20;
  uint32_t * uintPtr21;
  uint32_t inStack00000024;
  float fStack00000044;
  uint32_t inStack00000064;
  float fStack00000084;
  uint32_t inStack000000a4;
  int32_t * inStack000000c4;
  float afStack_174 [16];
  float afStack_134 [16];
  float afStack_f4 [16];
  int32_t * piStack_b4;
  uint8_t ** localVar_98;
  float localVar_90 [8];
  uint8_t localVar_70;
  float * localVar_6c;
  float localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  uint64_t localVar_50;
  int32_t localVar_48;
  uint8_t * localVar_44 [3];
  uint32_t localVar_38;
  uint32_t stackUint_34;
  float localVar_30 [9];
  float localVar_c;
  float localVar_8;
  float localVar_4;

  localVar_44[1] = (uint8_t *)&fStack00000044;
  intValue9 = globalData_00a7e070 + 1;
  localVar_44[0] = (uint8_t *)&param1;
  localVar_44[2] = (uint8_t *)&fStack00000084;
  uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
  if ((inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff) != 0) {
    return 0;
  }
  uintValue5 = 0;
  globalData_00a7e070 = intValue9;
  if ((uintValue14 & 0x10) != 0) {
    uintPtrPtr10 = localVar_44;
    intValue18 = 3;
    floatPtr7 = localVar_30;
    intValue9 = (int32_t)((inStack00000024 & 0x10) + (inStack00000064 & 0x10) +
                 (inStack000000a4 & 0x10)) >> 4;
    localVar_48 = intValue9;
    do {
      floatPtr12 = (float *)*uintPtrPtr10;
      floatPtr12[9] = igi_pointer_float(floatPtr7);
      if (((uint32_t)floatPtr12[8] & 0x10) == 0) {
        floatPtr7[2] = 1.0 / floatPtr12[2];
        *floatPtr7 = (*floatPtr12 - _globalData_00c311b0) / (_globalData_00c311a4 * floatPtr12[2]);
        floatPtr7[1] = (floatPtr12[1] - _globalData_00c311b4) / (_globalData_00c311a0 * floatPtr12[2]);
      }
      else {
        *floatPtr7 = *floatPtr12;
        floatPtr7[1] = floatPtr12[1];
        floatPtr7[2] = floatPtr12[2];
        intValue9 = localVar_48;
      }
      stackUint_34 = 0;
      floatPtr7 = floatPtr7 + 3;
      uintPtrPtr10 = uintPtrPtr10 + 1;
      floatPtr12[10] = (float)((uint32_t)floatPtr12[4] >> 0x10 & 0xff);
      floatPtr12[0xb] = (float)((uint32_t)floatPtr12[4] >> 8 & 0xff);
      localVar_38 = (uint32_t)floatPtr12[4] & 0xff;
      floatPtr12[0xc] = (float)((uint32_t)floatPtr12[4] & 0xff);
      floatPtr12[0xd] = floatPtr12[6];
      floatPtr12[0xe] = floatPtr12[7];
      localVar_50 = (uint64_t)((uint32_t)floatPtr12[5] >> 0x18);
      intValue18 = intValue18 + -1;
      floatPtr12[0xf] = (float)localVar_50;
    } while (intValue18 != 0);
    if (intValue9 == 2) {
      if ((inStack00000024 & 0x10) == 0) {
        uintPtr6 = (uint8_t *)&param1;
        uintPtr19 = (uint8_t *)&param1;
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000084;
      }
      else if ((inStack00000064 & 0x10) == 0) {
        uintPtr6 = (uint8_t *)&fStack00000044;
        uintPtr19 = (uint8_t *)&fStack00000044;
        floatPtr7 = &fStack00000084;
        floatPtr12 = &param1;
      }
      else {
        uintPtr6 = (uint8_t *)&fStack00000084;
        uintPtr19 = (uint8_t *)&fStack00000084;
        floatPtr7 = &param1;
        floatPtr12 = &fStack00000044;
      }
      floatPtr8 = *(float **)(uintPtr6 + 0x24);
      floatPtr11 = (float *)(uintptr_t)(int64_t)(floatPtr7[9]);
      floatValue1 = (globalData_00bcadc0 - floatPtr8[2]) / (floatPtr11[2] - floatPtr8[2]);
      *floatPtr11 = (*floatPtr11 - *floatPtr8) * floatValue1 + *floatPtr8;
      *(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr7[9] + 4)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr7[9] + 4)) - *(float *)(*(int32_t *)(uintPtr6 + 0x24) + 4)) * floatValue1 +
           *(float *)(*(int32_t *)(uintPtr6 + 0x24) + 4);
      *(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr7[9] + 8)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr7[9] + 8)) - *(float *)(*(int32_t *)(uintPtr6 + 0x24) + 8)) * floatValue1 +
           *(float *)(*(int32_t *)(uintPtr6 + 0x24) + 8);
      floatPtr7[10] = (floatPtr7[10] - *(float *)(uintPtr6 + 0x28)) * floatValue1 + *(float *)(uintPtr6 + 0x28);
      floatPtr7[0xb] = (floatPtr7[0xb] - *(float *)(uintPtr6 + 0x2c)) * floatValue1 + *(float *)(uintPtr6 + 0x2c);
      floatPtr7[0xc] = (floatPtr7[0xc] - *(float *)(uintPtr6 + 0x30)) * floatValue1 + *(float *)(uintPtr6 + 0x30);
      floatPtr7[0xd] = (floatPtr7[0xd] - *(float *)(uintPtr6 + 0x34)) * floatValue1 + *(float *)(uintPtr6 + 0x34);
      floatPtr7[0xe] = (floatPtr7[0xe] - *(float *)(uintPtr6 + 0x38)) * floatValue1 + *(float *)(uintPtr6 + 0x38);
      floatPtr8 = (float *)(uintptr_t)(int64_t)(floatPtr7[9]);
      floatPtr7[0xf] = (floatPtr7[0xf] - *(float *)(uintPtr6 + 0x3c)) * floatValue1 + *(float *)(uintPtr6 + 0x3c);
      floatValue1 = floatPtr8[2];
      floatPtr7[2] = 1.0 / floatValue1;
      *floatPtr7 = (1.0 / floatValue1) * _globalData_00c311a4 * *floatPtr8 + _globalData_00c311b0;
      floatPtr7[1] = _globalData_00c311a0 * floatPtr8[1] * floatPtr7[2] + _globalData_00c311b4;
      *(char *)(floatPtr7 + 8) =
           (((globalData_00bcabdc < floatPtr7[1]) << 1 | globalData_00bcabd8 < *floatPtr7) << 1 |
           floatPtr7[1] < globalData_00bcabd4) << 1 | *floatPtr7 < globalData_00bcabd0;
      floatPtr7 = *(float **)(uintPtr19 + 0x24);
      floatPtr8 = (float *)(uintptr_t)(int64_t)(floatPtr12[9]);
      floatValue1 = (globalData_00bcadc0 - floatPtr7[2]) / (floatPtr8[2] - floatPtr7[2]);
      *floatPtr8 = (*floatPtr8 - *floatPtr7) * floatValue1 + *floatPtr7;
      *(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr12[9] + 4)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr12[9] + 4)) - *(float *)(*(int32_t *)(uintPtr19 + 0x24) + 4)) * floatValue1 +
           *(float *)(*(int32_t *)(uintPtr19 + 0x24) + 4);
      *(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr12[9] + 8)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr12[9] + 8)) - *(float *)(*(int32_t *)(uintPtr19 + 0x24) + 8)) * floatValue1 +
           *(float *)(*(int32_t *)(uintPtr19 + 0x24) + 8);
      floatPtr7 = (float *)(uintptr_t)(int64_t)(floatPtr12[9]);
      floatPtr12[10] = (floatPtr12[10] - *(float *)(uintPtr19 + 0x28)) * floatValue1 + *(float *)(uintPtr19 + 0x28);
      floatPtr12[0xb] = (floatPtr12[0xb] - *(float *)(uintPtr19 + 0x2c)) * floatValue1 +
                     *(float *)(uintPtr19 + 0x2c);
      floatPtr12[0xc] = (floatPtr12[0xc] - *(float *)(uintPtr19 + 0x30)) * floatValue1 +
                     *(float *)(uintPtr19 + 0x30);
      floatPtr12[0xd] = (floatPtr12[0xd] - *(float *)(uintPtr19 + 0x34)) * floatValue1 +
                     *(float *)(uintPtr19 + 0x34);
      floatPtr12[0xe] = (floatPtr12[0xe] - *(float *)(uintPtr19 + 0x38)) * floatValue1 +
                     *(float *)(uintPtr19 + 0x38);
      floatPtr12[0xf] = (floatPtr12[0xf] - *(float *)(uintPtr19 + 0x3c)) * floatValue1 +
                     *(float *)(uintPtr19 + 0x3c);
      floatValue1 = floatPtr7[2];
      floatPtr12[2] = 1.0 / floatValue1;
      *floatPtr12 = (1.0 / floatValue1) * *floatPtr7 * _globalData_00c311a4 + _globalData_00c311b0;
      floatPtr12[1] = floatPtr7[1] * floatPtr12[2] * _globalData_00c311a0 + _globalData_00c311b4;
      *(char *)(floatPtr12 + 8) =
           (((globalData_00bcabdc < floatPtr12[1]) << 1 | globalData_00bcabd8 < *floatPtr12) << 1 |
           floatPtr12[1] < globalData_00bcabd4) << 1 | *floatPtr12 < globalData_00bcabd0;
      uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uintValue5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      uintPtrPtr10 = localVar_44;
      intValue9 = 3;
      do {
        uintPtr6 = *uintPtrPtr10;
        uintPtrPtr10 = uintPtrPtr10 + 1;
        intValue9 = intValue9 + -1;
        *(float *)(uintPtr6 + 0x28) = *(float *)(uintPtr6 + 0x28) * *(float *)(uintPtr6 + 8);
        *(float *)(uintPtr6 + 0x2c) = *(float *)(uintPtr6 + 0x2c) * *(float *)(uintPtr6 + 8);
        *(float *)(uintPtr6 + 0x30) = *(float *)(uintPtr6 + 0x30) * *(float *)(uintPtr6 + 8);
        *(float *)(uintPtr6 + 0x34) = *(float *)(uintPtr6 + 0x34) * *(float *)(uintPtr6 + 8);
        *(float *)(uintPtr6 + 0x38) = *(float *)(uintPtr6 + 0x38) * *(float *)(uintPtr6 + 8);
        *(float *)(uintPtr6 + 0x3c) = *(float *)(uintPtr6 + 0x3c) * *(float *)(uintPtr6 + 8);
      } while (intValue9 != 0);
    }
    else {
      if ((inStack00000024 & 0x10) == 0) {
        if ((inStack00000064 & 0x10) == 0) {
          uintPtr6 = (uint8_t *)&param1;
          uintPtr15 = &fStack00000044;
          floatPtr7 = &fStack00000084;
        }
        else {
          uintPtr6 = (uint8_t *)&fStack00000084;
          uintPtr15 = &param1;
          floatPtr7 = &fStack00000044;
        }
      }
      else {
        uintPtr6 = (uint8_t *)&fStack00000044;
        uintPtr15 = &fStack00000084;
        floatPtr7 = &param1;
      }
      floatPtr12 = floatPtr7;
      floatPtr8 = localVar_90;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr8 = *floatPtr12;
        floatPtr12 = floatPtr12 + 1;
        floatPtr8 = floatPtr8 + 1;
      }
      localVar_6c = &localVar_c;
      floatPtr12 = (float *)(uintptr_t)(int64_t)(floatPtr7[9]);
      localVar_c = *floatPtr12;
      localVar_8 = floatPtr12[1];
      localVar_4 = floatPtr12[2];
      floatPtr12 = *(float **)(uintPtr6 + 0x24);
      floatPtr8 = (float *)(uintptr_t)(int64_t)(floatPtr7[9]);
      floatValue1 = (globalData_00bcadc0 - floatPtr12[2]) / (floatPtr8[2] - floatPtr12[2]);
      *floatPtr8 = (*floatPtr8 - *floatPtr12) * floatValue1 + *floatPtr12;
      *(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr7[9] + 4)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr7[9] + 4)) - *(float *)(*(int32_t *)(uintPtr6 + 0x24) + 4)) * floatValue1 +
           *(float *)(*(int32_t *)(uintPtr6 + 0x24) + 4);
      *(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr7[9] + 8)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr7[9] + 8)) - *(float *)(*(int32_t *)(uintPtr6 + 0x24) + 8)) * floatValue1 +
           *(float *)(*(int32_t *)(uintPtr6 + 0x24) + 8);
      floatPtr7[10] = (floatPtr7[10] - *(float *)(uintPtr6 + 0x28)) * floatValue1 + *(float *)(uintPtr6 + 0x28);
      floatPtr7[0xb] = (floatPtr7[0xb] - *(float *)(uintPtr6 + 0x2c)) * floatValue1 + *(float *)(uintPtr6 + 0x2c);
      floatPtr7[0xc] = (floatPtr7[0xc] - *(float *)(uintPtr6 + 0x30)) * floatValue1 + *(float *)(uintPtr6 + 0x30);
      floatPtr7[0xd] = (floatPtr7[0xd] - *(float *)(uintPtr6 + 0x34)) * floatValue1 + *(float *)(uintPtr6 + 0x34);
      floatPtr7[0xe] = (floatPtr7[0xe] - *(float *)(uintPtr6 + 0x38)) * floatValue1 + *(float *)(uintPtr6 + 0x38);
      floatPtr7[0xf] = (floatPtr7[0xf] - *(float *)(uintPtr6 + 0x3c)) * floatValue1 + *(float *)(uintPtr6 + 0x3c);
      floatPtr12 = (float *)(uintptr_t)(int64_t)(floatPtr7[9]);
      floatValue1 = floatPtr12[2];
      floatPtr7[2] = 1.0 / floatValue1;
      *floatPtr7 = (1.0 / floatValue1) * *floatPtr12 * _globalData_00c311a4 + _globalData_00c311b0;
      floatPtr7[1] = floatPtr12[1] * floatPtr7[2] * _globalData_00c311a0 + _globalData_00c311b4;
      *(char *)(floatPtr7 + 8) =
           (((globalData_00bcabdc < floatPtr7[1]) << 1 | globalData_00bcabd8 < *floatPtr7) << 1 |
           floatPtr7[1] < globalData_00bcabd4) << 1 | *floatPtr7 < globalData_00bcabd0;
      floatPtr12 = (float *)uintPtr15[9];
      floatValue3 = (globalData_00bcadc0 - floatPtr12[2]) / (localVar_4 - floatPtr12[2]);
      localVar_c = (localVar_c - *floatPtr12) * floatValue3 + *floatPtr12;
      localVar_8 = (localVar_8 - *(float *)(uintPtr15[9] + 4)) * floatValue3 + *(float *)(uintPtr15[9] + 4);
      localVar_4 = (localVar_4 - *(float *)(uintPtr15[9] + 8)) * floatValue3 + *(float *)(uintPtr15[9] + 8);
      localVar_68 = (localVar_68 - (float)uintPtr15[10]) * floatValue3 + (float)uintPtr15[10];
      localVar_64 = (localVar_64 - (float)uintPtr15[0xb]) * floatValue3 + (float)uintPtr15[0xb];
      localVar_60 = (localVar_60 - (float)uintPtr15[0xc]) * floatValue3 + (float)uintPtr15[0xc];
      localVar_5c = (localVar_5c - (float)uintPtr15[0xd]) * floatValue3 + (float)uintPtr15[0xd];
      localVar_58 = (localVar_58 - (float)uintPtr15[0xe]) * floatValue3 + (float)uintPtr15[0xe];
      floatValue1 = (float)uintPtr15[0xf];
      floatValue2 = (float)uintPtr15[0xf];
      floatValue4 = 1.0 / localVar_4;
      localVar_90[2] = floatValue4;
      localVar_90[0] = floatValue4 * localVar_c * _globalData_00c311a4 + _globalData_00c311b0;
      localVar_90[1] = floatValue4 * localVar_8 * _globalData_00c311a0 + _globalData_00c311b4;
      localVar_70 = (((globalData_00bcabdc < localVar_90[1]) << 1 | globalData_00bcabd8 < localVar_90[0]) << 1 |
                 localVar_90[1] < globalData_00bcabd4) << 1 | localVar_90[0] < globalData_00bcabd0;
      uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uintValue5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      uintPtrPtr10 = localVar_44;
      intValue9 = 3;
      do {
        uintPtr6 = *uintPtrPtr10;
        uintPtrPtr10 = uintPtrPtr10 + 1;
        intValue9 = intValue9 + -1;
        *(float *)(uintPtr6 + 0x28) = *(float *)(uintPtr6 + 8) * *(float *)(uintPtr6 + 0x28);
        *(float *)(uintPtr6 + 0x2c) = *(float *)(uintPtr6 + 8) * *(float *)(uintPtr6 + 0x2c);
        *(float *)(uintPtr6 + 0x30) = *(float *)(uintPtr6 + 8) * *(float *)(uintPtr6 + 0x30);
        *(float *)(uintPtr6 + 0x34) = *(float *)(uintPtr6 + 8) * *(float *)(uintPtr6 + 0x34);
        *(float *)(uintPtr6 + 0x38) = *(float *)(uintPtr6 + 8) * *(float *)(uintPtr6 + 0x38);
        *(float *)(uintPtr6 + 0x3c) = *(float *)(uintPtr6 + 8) * *(float *)(uintPtr6 + 0x3c);
      } while (intValue9 != 0);
      piStack_b4 = inStack000000c4;
      localVar_68 = floatValue4 * localVar_68;
      floatPtr12 = afStack_f4;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr12 = *floatPtr7;
        floatPtr7 = floatPtr7 + 1;
        floatPtr12 = floatPtr12 + 1;
      }
      localVar_64 = floatValue4 * localVar_64;
      localVar_60 = localVar_90[2] * localVar_60;
      localVar_5c = localVar_90[2] * localVar_5c;
      localVar_58 = localVar_90[2] * localVar_58;
      localVar_54 = localVar_90[2] * ((localVar_54 - floatValue1) * floatValue3 + floatValue2);
      floatPtr7 = localVar_90;
      floatPtr12 = afStack_134;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr12 = *floatPtr7;
        floatPtr7 = floatPtr7 + 1;
        floatPtr12 = floatPtr12 + 1;
      }
      floatPtr7 = afStack_174;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = (float)*uintPtr15;
        uintPtr15 = uintPtr15 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
  }
  if (uintValue5 != 0) {
    globalData_00a7e070 = globalData_00a7e070 + -1;
    return 0;
  }
  if ((uintValue14 & 1) != 0) {
    if ((inStack00000024 & 1) + (inStack00000064 & 1) + (inStack000000a4 & 1) == 2) {
      if ((inStack00000024 & 1) == 0) {
        floatPtr7 = &param1;
        floatPtr12 = &param1;
        floatPtr8 = &fStack00000044;
        floatPtr11 = &fStack00000084;
      }
      else if ((inStack00000064 & 1) == 0) {
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000044;
        floatPtr8 = &fStack00000084;
        floatPtr11 = &param1;
      }
      else {
        floatPtr7 = &fStack00000084;
        floatPtr12 = &fStack00000084;
        floatPtr8 = &param1;
        floatPtr11 = &fStack00000044;
      }
      floatValue1 = (globalData_00bcabd0 - *floatPtr7) / (*floatPtr8 - *floatPtr7);
      *floatPtr8 = (*floatPtr8 - *floatPtr7) * floatValue1 + *floatPtr7;
      floatPtr8[1] = (floatPtr8[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
      floatPtr8[2] = (floatPtr8[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
      floatPtr8[10] = (floatPtr8[10] - floatPtr7[10]) * floatValue1 + floatPtr7[10];
      floatPtr8[0xb] = (floatPtr8[0xb] - floatPtr7[0xb]) * floatValue1 + floatPtr7[0xb];
      floatPtr8[0xc] = (floatPtr8[0xc] - floatPtr7[0xc]) * floatValue1 + floatPtr7[0xc];
      floatPtr8[0xd] = (floatPtr8[0xd] - floatPtr7[0xd]) * floatValue1 + floatPtr7[0xd];
      floatPtr8[0xe] = (floatPtr8[0xe] - floatPtr7[0xe]) * floatValue1 + floatPtr7[0xe];
      floatPtr8[0xf] = (floatPtr8[0xf] - floatPtr7[0xf]) * floatValue1 + floatPtr7[0xf];
      *(char *)(floatPtr8 + 8) =
           (((globalData_00bcabdc < floatPtr8[1]) << 1 | globalData_00bcabd8 < *floatPtr8) << 1 |
           floatPtr8[1] < globalData_00bcabd4) << 1;
      floatValue1 = (globalData_00bcabd0 - *floatPtr12) / (*floatPtr11 - *floatPtr12);
      *floatPtr11 = (*floatPtr11 - *floatPtr12) * floatValue1 + *floatPtr12;
      floatPtr11[1] = (floatPtr11[1] - floatPtr12[1]) * floatValue1 + floatPtr12[1];
      floatPtr11[2] = (floatPtr11[2] - floatPtr12[2]) * floatValue1 + floatPtr12[2];
      floatPtr11[10] = (floatPtr11[10] - floatPtr12[10]) * floatValue1 + floatPtr12[10];
      floatPtr11[0xb] = (floatPtr11[0xb] - floatPtr12[0xb]) * floatValue1 + floatPtr12[0xb];
      floatPtr11[0xc] = (floatPtr11[0xc] - floatPtr12[0xc]) * floatValue1 + floatPtr12[0xc];
      floatPtr11[0xd] = (floatPtr11[0xd] - floatPtr12[0xd]) * floatValue1 + floatPtr12[0xd];
      floatPtr11[0xe] = (floatPtr11[0xe] - floatPtr12[0xe]) * floatValue1 + floatPtr12[0xe];
      floatPtr11[0xf] = (floatPtr11[0xf] - floatPtr12[0xf]) * floatValue1 + floatPtr12[0xf];
      *(char *)(floatPtr11 + 8) =
           (((globalData_00bcabdc < floatPtr11[1]) << 1 | globalData_00bcabd8 < *floatPtr11) << 1 |
           floatPtr11[1] < globalData_00bcabd4) << 1;
      uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uintValue5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
    }
    else {
      if ((inStack00000024 & 1) == 0) {
        if ((inStack00000064 & 1) == 0) {
          floatPtr7 = &param1;
          floatPtr12 = &fStack00000044;
          floatPtr8 = &fStack00000084;
        }
        else {
          floatPtr7 = &fStack00000084;
          floatPtr12 = &param1;
          floatPtr8 = &fStack00000044;
        }
      }
      else {
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000084;
        floatPtr8 = &param1;
      }
      floatValue1 = *floatPtr8;
      floatValue2 = *floatPtr7;
      floatValue3 = (globalData_00bcabd0 - *floatPtr7) / (floatValue1 - floatValue2);
      floatPtr11 = floatPtr8;
      floatPtr20 = localVar_90;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr20 = *floatPtr11;
        floatPtr11 = floatPtr11 + 1;
        floatPtr20 = floatPtr20 + 1;
      }
      *floatPtr8 = (floatValue1 - floatValue2) * floatValue3 + *floatPtr7;
      floatPtr8[1] = (floatPtr8[1] - floatPtr7[1]) * floatValue3 + floatPtr7[1];
      floatPtr8[2] = (floatPtr8[2] - floatPtr7[2]) * floatValue3 + floatPtr7[2];
      floatPtr8[10] = (floatPtr8[10] - floatPtr7[10]) * floatValue3 + floatPtr7[10];
      floatPtr8[0xb] = (floatPtr8[0xb] - floatPtr7[0xb]) * floatValue3 + floatPtr7[0xb];
      floatPtr8[0xc] = (floatPtr8[0xc] - floatPtr7[0xc]) * floatValue3 + floatPtr7[0xc];
      floatPtr8[0xd] = (floatPtr8[0xd] - floatPtr7[0xd]) * floatValue3 + floatPtr7[0xd];
      floatPtr8[0xe] = (floatPtr8[0xe] - floatPtr7[0xe]) * floatValue3 + floatPtr7[0xe];
      floatPtr8[0xf] = (floatPtr8[0xf] - floatPtr7[0xf]) * floatValue3 + floatPtr7[0xf];
      *(char *)(floatPtr8 + 8) =
           (((globalData_00bcabdc < floatPtr8[1]) << 1 | globalData_00bcabd8 < *floatPtr8) << 1 |
           floatPtr8[1] < globalData_00bcabd4) << 1;
      floatValue1 = (globalData_00bcabd0 - *floatPtr12) / (localVar_90[0] - *floatPtr12);
      localVar_90[0] = (localVar_90[0] - *floatPtr12) * floatValue1 + *floatPtr12;
      localVar_90[1] = (localVar_90[1] - floatPtr12[1]) * floatValue1 + floatPtr12[1];
      localVar_90[2] = (localVar_90[2] - floatPtr12[2]) * floatValue1 + floatPtr12[2];
      localVar_68 = (localVar_68 - floatPtr12[10]) * floatValue1 + floatPtr12[10];
      localVar_64 = (localVar_64 - floatPtr12[0xb]) * floatValue1 + floatPtr12[0xb];
      localVar_60 = (localVar_60 - floatPtr12[0xc]) * floatValue1 + floatPtr12[0xc];
      localVar_5c = (localVar_5c - floatPtr12[0xd]) * floatValue1 + floatPtr12[0xd];
      localVar_58 = (localVar_58 - floatPtr12[0xe]) * floatValue1 + floatPtr12[0xe];
      localVar_54 = (localVar_54 - floatPtr12[0xf]) * floatValue1 + floatPtr12[0xf];
      localVar_70 = (((globalData_00bcabdc < localVar_90[1]) << 1 | globalData_00bcabd8 < localVar_90[0]) << 1 |
                 localVar_90[1] < globalData_00bcabd4) << 1;
      uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uintValue5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      piStack_b4 = inStack000000c4;
      floatPtr7 = afStack_f4;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = *floatPtr8;
        floatPtr8 = floatPtr8 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      floatPtr7 = localVar_90;
      floatPtr8 = afStack_134;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr8 = *floatPtr7;
        floatPtr7 = floatPtr7 + 1;
        floatPtr8 = floatPtr8 + 1;
      }
      floatPtr7 = afStack_174;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = *floatPtr12;
        floatPtr12 = floatPtr12 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
    if (uintValue5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return 0;
    }
  }
  if ((uintValue14 & 2) != 0) {
    if ((inStack00000024 & 2) + (inStack00000064 & 2) + (inStack000000a4 & 2) == 4) {
      if ((inStack00000024 & 2) == 0) {
        floatPtr7 = &param1;
        floatPtr12 = &param1;
        floatPtr8 = &fStack00000044;
        floatPtr11 = &fStack00000084;
      }
      else if ((inStack00000064 & 2) == 0) {
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000044;
        floatPtr8 = &fStack00000084;
        floatPtr11 = &param1;
      }
      else {
        floatPtr7 = &fStack00000084;
        floatPtr12 = &fStack00000084;
        floatPtr8 = &param1;
        floatPtr11 = &fStack00000044;
      }
      floatValue1 = (globalData_00bcabd4 - floatPtr7[1]) / (floatPtr8[1] - floatPtr7[1]);
      *floatPtr8 = (*floatPtr8 - *floatPtr7) * floatValue1 + *floatPtr7;
      floatPtr8[1] = (floatPtr8[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
      floatPtr8[2] = (floatPtr8[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
      floatPtr8[10] = (floatPtr8[10] - floatPtr7[10]) * floatValue1 + floatPtr7[10];
      floatPtr8[0xb] = (floatPtr8[0xb] - floatPtr7[0xb]) * floatValue1 + floatPtr7[0xb];
      floatPtr8[0xc] = (floatPtr8[0xc] - floatPtr7[0xc]) * floatValue1 + floatPtr7[0xc];
      floatPtr8[0xd] = (floatPtr8[0xd] - floatPtr7[0xd]) * floatValue1 + floatPtr7[0xd];
      floatPtr8[0xe] = (floatPtr8[0xe] - floatPtr7[0xe]) * floatValue1 + floatPtr7[0xe];
      floatPtr8[0xf] = (floatPtr8[0xf] - floatPtr7[0xf]) * floatValue1 + floatPtr7[0xf];
      *(char *)(floatPtr8 + 8) = ((globalData_00bcabdc < floatPtr8[1]) << 1 | globalData_00bcabd8 < *floatPtr8) << 2;
      floatValue1 = (globalData_00bcabd4 - floatPtr12[1]) / (floatPtr11[1] - floatPtr12[1]);
      *floatPtr11 = (*floatPtr11 - *floatPtr12) * floatValue1 + *floatPtr12;
      floatPtr11[1] = (floatPtr11[1] - floatPtr12[1]) * floatValue1 + floatPtr12[1];
      floatPtr11[2] = (floatPtr11[2] - floatPtr12[2]) * floatValue1 + floatPtr12[2];
      floatPtr11[10] = (floatPtr11[10] - floatPtr12[10]) * floatValue1 + floatPtr12[10];
      floatPtr11[0xb] = (floatPtr11[0xb] - floatPtr12[0xb]) * floatValue1 + floatPtr12[0xb];
      floatPtr11[0xc] = (floatPtr11[0xc] - floatPtr12[0xc]) * floatValue1 + floatPtr12[0xc];
      floatPtr11[0xd] = (floatPtr11[0xd] - floatPtr12[0xd]) * floatValue1 + floatPtr12[0xd];
      floatPtr11[0xe] = (floatPtr11[0xe] - floatPtr12[0xe]) * floatValue1 + floatPtr12[0xe];
      floatPtr11[0xf] = (floatPtr11[0xf] - floatPtr12[0xf]) * floatValue1 + floatPtr12[0xf];
      *(char *)(floatPtr11 + 8) = ((globalData_00bcabdc < floatPtr11[1]) << 1 | globalData_00bcabd8 < *floatPtr11) << 2;
      uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uintValue5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
    }
    else {
      if ((inStack00000024 & 2) == 0) {
        if ((inStack00000064 & 2) == 0) {
          floatPtr7 = &param1;
          floatPtr12 = &fStack00000044;
          floatPtr8 = &fStack00000084;
        }
        else {
          floatPtr7 = &fStack00000084;
          floatPtr12 = &param1;
          floatPtr8 = &fStack00000044;
        }
      }
      else {
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000084;
        floatPtr8 = &param1;
      }
      floatValue1 = (globalData_00bcabd4 - floatPtr7[1]) / (floatPtr8[1] - floatPtr7[1]);
      floatPtr11 = floatPtr8;
      floatPtr20 = localVar_90;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr20 = *floatPtr11;
        floatPtr11 = floatPtr11 + 1;
        floatPtr20 = floatPtr20 + 1;
      }
      *floatPtr8 = (*floatPtr8 - *floatPtr7) * floatValue1 + *floatPtr7;
      floatPtr8[1] = (floatPtr8[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
      floatPtr8[2] = (floatPtr8[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
      floatPtr8[10] = (floatPtr8[10] - floatPtr7[10]) * floatValue1 + floatPtr7[10];
      floatPtr8[0xb] = (floatPtr8[0xb] - floatPtr7[0xb]) * floatValue1 + floatPtr7[0xb];
      floatPtr8[0xc] = (floatPtr8[0xc] - floatPtr7[0xc]) * floatValue1 + floatPtr7[0xc];
      floatPtr8[0xd] = (floatPtr8[0xd] - floatPtr7[0xd]) * floatValue1 + floatPtr7[0xd];
      floatPtr8[0xe] = (floatPtr8[0xe] - floatPtr7[0xe]) * floatValue1 + floatPtr7[0xe];
      floatPtr8[0xf] = (floatPtr8[0xf] - floatPtr7[0xf]) * floatValue1 + floatPtr7[0xf];
      *(char *)(floatPtr8 + 8) = ((globalData_00bcabdc < floatPtr8[1]) << 1 | globalData_00bcabd8 < *floatPtr8) << 2;
      floatValue1 = (globalData_00bcabd4 - floatPtr12[1]) / (localVar_90[1] - floatPtr12[1]);
      localVar_90[0] = (localVar_90[0] - *floatPtr12) * floatValue1 + *floatPtr12;
      localVar_90[1] = (localVar_90[1] - floatPtr12[1]) * floatValue1 + floatPtr12[1];
      localVar_90[2] = (localVar_90[2] - floatPtr12[2]) * floatValue1 + floatPtr12[2];
      localVar_68 = (localVar_68 - floatPtr12[10]) * floatValue1 + floatPtr12[10];
      localVar_64 = (localVar_64 - floatPtr12[0xb]) * floatValue1 + floatPtr12[0xb];
      localVar_60 = (localVar_60 - floatPtr12[0xc]) * floatValue1 + floatPtr12[0xc];
      localVar_5c = (localVar_5c - floatPtr12[0xd]) * floatValue1 + floatPtr12[0xd];
      localVar_58 = (localVar_58 - floatPtr12[0xe]) * floatValue1 + floatPtr12[0xe];
      localVar_54 = (localVar_54 - floatPtr12[0xf]) * floatValue1 + floatPtr12[0xf];
      localVar_70 = ((globalData_00bcabdc < localVar_90[1]) << 1 | globalData_00bcabd8 < localVar_90[0]) << 2;
      uintValue5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      piStack_b4 = inStack000000c4;
      uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      floatPtr7 = afStack_f4;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = *floatPtr8;
        floatPtr8 = floatPtr8 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      floatPtr7 = localVar_90;
      floatPtr8 = afStack_134;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr8 = *floatPtr7;
        floatPtr7 = floatPtr7 + 1;
        floatPtr8 = floatPtr8 + 1;
      }
      floatPtr7 = afStack_174;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = *floatPtr12;
        floatPtr12 = floatPtr12 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
    if (uintValue5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return 0;
    }
  }
  if ((uintValue14 & 4) != 0) {
    if ((int32_t)((inStack00000024 & 4) + (inStack00000064 & 4) + (inStack000000a4 & 4)) >> 2 == 2
       ) {
      if ((inStack00000024 & 4) == 0) {
        floatPtr7 = &param1;
        floatPtr12 = &param1;
        floatPtr8 = &fStack00000044;
        floatPtr11 = &fStack00000084;
      }
      else if ((inStack00000064 & 4) == 0) {
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000044;
        floatPtr8 = &fStack00000084;
        floatPtr11 = &param1;
      }
      else {
        floatPtr7 = &fStack00000084;
        floatPtr12 = &fStack00000084;
        floatPtr8 = &param1;
        floatPtr11 = &fStack00000044;
      }
      floatValue1 = (globalData_00bcabd8 - *floatPtr7) / (*floatPtr8 - *floatPtr7);
      *floatPtr8 = (*floatPtr8 - *floatPtr7) * floatValue1 + *floatPtr7;
      floatPtr8[1] = (floatPtr8[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
      floatPtr8[2] = (floatPtr8[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
      floatPtr8[10] = (floatPtr8[10] - floatPtr7[10]) * floatValue1 + floatPtr7[10];
      floatPtr8[0xb] = (floatPtr8[0xb] - floatPtr7[0xb]) * floatValue1 + floatPtr7[0xb];
      floatPtr8[0xc] = (floatPtr8[0xc] - floatPtr7[0xc]) * floatValue1 + floatPtr7[0xc];
      floatPtr8[0xd] = (floatPtr8[0xd] - floatPtr7[0xd]) * floatValue1 + floatPtr7[0xd];
      floatPtr8[0xe] = (floatPtr8[0xe] - floatPtr7[0xe]) * floatValue1 + floatPtr7[0xe];
      floatPtr8[0xf] = (floatPtr8[0xf] - floatPtr7[0xf]) * floatValue1 + floatPtr7[0xf];
      *(char *)(floatPtr8 + 8) = (globalData_00bcabdc < floatPtr8[1]) << 3;
      floatValue1 = (globalData_00bcabd8 - *floatPtr12) / (*floatPtr11 - *floatPtr12);
      *floatPtr11 = (*floatPtr11 - *floatPtr12) * floatValue1 + *floatPtr12;
      floatPtr11[1] = (floatPtr11[1] - floatPtr12[1]) * floatValue1 + floatPtr12[1];
      floatPtr11[2] = (floatPtr11[2] - floatPtr12[2]) * floatValue1 + floatPtr12[2];
      floatPtr11[10] = (floatPtr11[10] - floatPtr12[10]) * floatValue1 + floatPtr12[10];
      floatPtr11[0xb] = (floatPtr11[0xb] - floatPtr12[0xb]) * floatValue1 + floatPtr12[0xb];
      floatPtr11[0xc] = (floatPtr11[0xc] - floatPtr12[0xc]) * floatValue1 + floatPtr12[0xc];
      floatPtr11[0xd] = (floatPtr11[0xd] - floatPtr12[0xd]) * floatValue1 + floatPtr12[0xd];
      floatPtr11[0xe] = (floatPtr11[0xe] - floatPtr12[0xe]) * floatValue1 + floatPtr12[0xe];
      floatPtr11[0xf] = (floatPtr11[0xf] - floatPtr12[0xf]) * floatValue1 + floatPtr12[0xf];
      *(char *)(floatPtr11 + 8) = (globalData_00bcabdc < floatPtr11[1]) << 3;
      uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uintValue5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
    }
    else {
      if ((inStack00000024 & 4) == 0) {
        if ((inStack00000064 & 4) == 0) {
          floatPtr7 = &param1;
          floatPtr12 = &fStack00000044;
          floatPtr8 = &fStack00000084;
        }
        else {
          floatPtr7 = &fStack00000084;
          floatPtr12 = &param1;
          floatPtr8 = &fStack00000044;
        }
      }
      else {
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000084;
        floatPtr8 = &param1;
      }
      floatValue1 = *floatPtr8;
      floatValue2 = *floatPtr7;
      floatValue3 = (globalData_00bcabd8 - *floatPtr7) / (floatValue1 - floatValue2);
      floatPtr11 = floatPtr8;
      floatPtr20 = localVar_90;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr20 = *floatPtr11;
        floatPtr11 = floatPtr11 + 1;
        floatPtr20 = floatPtr20 + 1;
      }
      *floatPtr8 = (floatValue1 - floatValue2) * floatValue3 + *floatPtr7;
      floatPtr8[1] = (floatPtr8[1] - floatPtr7[1]) * floatValue3 + floatPtr7[1];
      floatPtr8[2] = (floatPtr8[2] - floatPtr7[2]) * floatValue3 + floatPtr7[2];
      floatPtr8[10] = (floatPtr8[10] - floatPtr7[10]) * floatValue3 + floatPtr7[10];
      floatPtr8[0xb] = (floatPtr8[0xb] - floatPtr7[0xb]) * floatValue3 + floatPtr7[0xb];
      floatPtr8[0xc] = (floatPtr8[0xc] - floatPtr7[0xc]) * floatValue3 + floatPtr7[0xc];
      floatPtr8[0xd] = (floatPtr8[0xd] - floatPtr7[0xd]) * floatValue3 + floatPtr7[0xd];
      floatPtr8[0xe] = (floatPtr8[0xe] - floatPtr7[0xe]) * floatValue3 + floatPtr7[0xe];
      floatPtr8[0xf] = (floatPtr8[0xf] - floatPtr7[0xf]) * floatValue3 + floatPtr7[0xf];
      *(char *)(floatPtr8 + 8) = (globalData_00bcabdc < floatPtr8[1]) << 3;
      floatValue1 = (globalData_00bcabd8 - *floatPtr12) / (localVar_90[0] - *floatPtr12);
      localVar_90[0] = (localVar_90[0] - *floatPtr12) * floatValue1 + *floatPtr12;
      localVar_90[1] = (localVar_90[1] - floatPtr12[1]) * floatValue1 + floatPtr12[1];
      localVar_90[2] = (localVar_90[2] - floatPtr12[2]) * floatValue1 + floatPtr12[2];
      localVar_68 = (localVar_68 - floatPtr12[10]) * floatValue1 + floatPtr12[10];
      localVar_64 = (localVar_64 - floatPtr12[0xb]) * floatValue1 + floatPtr12[0xb];
      localVar_60 = (localVar_60 - floatPtr12[0xc]) * floatValue1 + floatPtr12[0xc];
      localVar_5c = (localVar_5c - floatPtr12[0xd]) * floatValue1 + floatPtr12[0xd];
      localVar_58 = (localVar_58 - floatPtr12[0xe]) * floatValue1 + floatPtr12[0xe];
      localVar_54 = (localVar_54 - floatPtr12[0xf]) * floatValue1 + floatPtr12[0xf];
      localVar_70 = (globalData_00bcabdc < localVar_90[1]) << 3;
      uintValue14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uintValue5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      piStack_b4 = inStack000000c4;
      floatPtr7 = afStack_f4;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = *floatPtr8;
        floatPtr8 = floatPtr8 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      floatPtr7 = localVar_90;
      floatPtr8 = afStack_134;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr8 = *floatPtr7;
        floatPtr7 = floatPtr7 + 1;
        floatPtr8 = floatPtr8 + 1;
      }
      floatPtr7 = afStack_174;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = *floatPtr12;
        floatPtr12 = floatPtr12 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
    if (uintValue5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return 0;
    }
  }
  if ((uintValue14 & 8) != 0) {
    if ((int32_t)((inStack00000024 & 8) + (inStack00000064 & 8) + (inStack000000a4 & 8)) >> 3 == 2
       ) {
      if ((inStack00000024 & 8) == 0) {
        floatPtr7 = &param1;
        floatPtr12 = &param1;
        floatPtr8 = &fStack00000044;
        floatPtr11 = &fStack00000084;
      }
      else if ((inStack00000064 & 8) == 0) {
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000044;
        floatPtr8 = &fStack00000084;
        floatPtr11 = &param1;
      }
      else {
        floatPtr7 = &fStack00000084;
        floatPtr12 = &fStack00000084;
        floatPtr8 = &param1;
        floatPtr11 = &fStack00000044;
      }
      floatValue3 = (globalData_00bcabdc - floatPtr7[1]) / (floatPtr8[1] - floatPtr7[1]);
      *floatPtr8 = (*floatPtr8 - *floatPtr7) * floatValue3 + *floatPtr7;
      floatPtr8[1] = (floatPtr8[1] - floatPtr7[1]) * floatValue3 + floatPtr7[1];
      floatPtr8[2] = (floatPtr8[2] - floatPtr7[2]) * floatValue3 + floatPtr7[2];
      floatPtr8[10] = (floatPtr8[10] - floatPtr7[10]) * floatValue3 + floatPtr7[10];
      floatPtr8[0xb] = (floatPtr8[0xb] - floatPtr7[0xb]) * floatValue3 + floatPtr7[0xb];
      floatPtr8[0xc] = (floatPtr8[0xc] - floatPtr7[0xc]) * floatValue3 + floatPtr7[0xc];
      floatPtr8[0xd] = (floatPtr8[0xd] - floatPtr7[0xd]) * floatValue3 + floatPtr7[0xd];
      floatPtr8[0xe] = (floatPtr8[0xe] - floatPtr7[0xe]) * floatValue3 + floatPtr7[0xe];
      floatValue1 = floatPtr7[0xf];
      floatValue2 = floatPtr7[0xf];
      *(uint8_t *)(floatPtr8 + 8) = 0;
      floatPtr8[0xf] = (floatPtr8[0xf] - floatValue1) * floatValue3 + floatValue2;
      floatValue3 = (globalData_00bcabdc - floatPtr12[1]) / (floatPtr11[1] - floatPtr12[1]);
      *floatPtr11 = (*floatPtr11 - *floatPtr12) * floatValue3 + *floatPtr12;
      floatPtr11[1] = (floatPtr11[1] - floatPtr12[1]) * floatValue3 + floatPtr12[1];
      floatPtr11[2] = (floatPtr11[2] - floatPtr12[2]) * floatValue3 + floatPtr12[2];
      floatPtr11[10] = (floatPtr11[10] - floatPtr12[10]) * floatValue3 + floatPtr12[10];
      floatPtr11[0xb] = (floatPtr11[0xb] - floatPtr12[0xb]) * floatValue3 + floatPtr12[0xb];
      floatPtr11[0xc] = (floatPtr11[0xc] - floatPtr12[0xc]) * floatValue3 + floatPtr12[0xc];
      floatPtr11[0xd] = (floatPtr11[0xd] - floatPtr12[0xd]) * floatValue3 + floatPtr12[0xd];
      floatPtr11[0xe] = (floatPtr11[0xe] - floatPtr12[0xe]) * floatValue3 + floatPtr12[0xe];
      floatValue1 = floatPtr12[0xf];
      floatValue2 = floatPtr12[0xf];
      *(uint8_t *)(floatPtr11 + 8) = 0;
      floatPtr11[0xf] = (floatPtr11[0xf] - floatValue1) * floatValue3 + floatValue2;
      uintValue14 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
    }
    else {
      if ((inStack00000024 & 8) == 0) {
        if ((inStack00000064 & 8) == 0) {
          floatPtr7 = &param1;
          floatPtr12 = &fStack00000044;
          floatPtr8 = &fStack00000084;
        }
        else {
          floatPtr7 = &fStack00000084;
          floatPtr12 = &param1;
          floatPtr8 = &fStack00000044;
        }
      }
      else {
        floatPtr7 = &fStack00000044;
        floatPtr12 = &fStack00000084;
        floatPtr8 = &param1;
      }
      floatValue1 = (globalData_00bcabdc - floatPtr7[1]) / (floatPtr8[1] - floatPtr7[1]);
      floatPtr11 = floatPtr8;
      floatPtr20 = localVar_90;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr20 = *floatPtr11;
        floatPtr11 = floatPtr11 + 1;
        floatPtr20 = floatPtr20 + 1;
      }
      *floatPtr8 = (*floatPtr8 - *floatPtr7) * floatValue1 + *floatPtr7;
      floatPtr8[1] = (floatPtr8[1] - floatPtr7[1]) * floatValue1 + floatPtr7[1];
      floatPtr8[2] = (floatPtr8[2] - floatPtr7[2]) * floatValue1 + floatPtr7[2];
      floatPtr8[10] = (floatPtr8[10] - floatPtr7[10]) * floatValue1 + floatPtr7[10];
      floatPtr8[0xb] = (floatPtr8[0xb] - floatPtr7[0xb]) * floatValue1 + floatPtr7[0xb];
      floatPtr8[0xc] = (floatPtr8[0xc] - floatPtr7[0xc]) * floatValue1 + floatPtr7[0xc];
      floatPtr8[0xd] = (floatPtr8[0xd] - floatPtr7[0xd]) * floatValue1 + floatPtr7[0xd];
      floatPtr8[0xe] = (floatPtr8[0xe] - floatPtr7[0xe]) * floatValue1 + floatPtr7[0xe];
      floatValue2 = floatPtr7[0xf];
      floatValue3 = floatPtr7[0xf];
      *(uint8_t *)(floatPtr8 + 8) = 0;
      floatPtr8[0xf] = (floatPtr8[0xf] - floatValue2) * floatValue1 + floatValue3;
      floatValue2 = (globalData_00bcabdc - floatPtr12[1]) / (localVar_90[1] - floatPtr12[1]);
      localVar_90[0] = (localVar_90[0] - *floatPtr12) * floatValue2 + *floatPtr12;
      localVar_90[1] = (localVar_90[1] - floatPtr12[1]) * floatValue2 + floatPtr12[1];
      floatValue1 = floatPtr12[2];
      piStack_b4 = inStack000000c4;
      floatPtr7 = afStack_f4;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = *floatPtr8;
        floatPtr8 = floatPtr8 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      localVar_90[2] = (localVar_90[2] - floatValue1) * floatValue2 + floatPtr12[2];
      localVar_70 = 0;
      uintValue14 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      localVar_68 = (localVar_68 - floatPtr12[10]) * floatValue2 + floatPtr12[10];
      localVar_64 = (localVar_64 - floatPtr12[0xb]) * floatValue2 + floatPtr12[0xb];
      localVar_60 = (localVar_60 - floatPtr12[0xc]) * floatValue2 + floatPtr12[0xc];
      localVar_5c = (localVar_5c - floatPtr12[0xd]) * floatValue2 + floatPtr12[0xd];
      localVar_58 = (localVar_58 - floatPtr12[0xe]) * floatValue2 + floatPtr12[0xe];
      localVar_54 = (localVar_54 - floatPtr12[0xf]) * floatValue2 + floatPtr12[0xf];
      floatPtr7 = localVar_90;
      floatPtr8 = afStack_134;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr8 = *floatPtr7;
        floatPtr7 = floatPtr7 + 1;
        floatPtr8 = floatPtr8 + 1;
      }
      floatPtr7 = afStack_174;
      for (intValue9 = 0x10; intValue9 != 0; intValue9 = intValue9 + -1) {
        *floatPtr7 = *floatPtr12;
        floatPtr12 = floatPtr12 + 1;
        floatPtr7 = floatPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
    if (uintValue14 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return 0;
    }
  }
  localVar_48 = 3;
  intValue9 = inStack000000c4[2];
  intValue18 = *(int32_t *)inStack000000c4[3];
  *(int32_t *)inStack000000c4[3] = intValue18 + 1;
  localVar_98 = localVar_44;
  shortPtr16 = (int16_t *)(intValue9 + intValue18 * 6);
  do {
    uintPtr15 = (uint32_t *)*localVar_98;
    floatValue1 = (float)uintPtr15[2];
    floatValue2 = 1.0 / floatValue1;
    uintPtr15[3] = floatValue1 * _globalData_00bcad70;
    uintPtr15[2] = floatValue1 * _globalData_00a7f894 + _globalData_00a7e074;
    *shortPtr16 = *(int16_t *)inStack000000c4[1] + (int16_t)inStack000000c4[4];
    intValue9 = *(int32_t *)inStack000000c4[1];
    uintPtr13 = (uint32_t *)(intValue9 * 0x20 + *inStack000000c4);
    *(int32_t *)inStack000000c4[1] = intValue9 + 1;
    uintPtr17 = uintPtr15;
    uintPtr21 = uintPtr13;
    for (intValue9 = 8; intValue9 != 0; intValue9 = intValue9 + -1) {
      *uintPtr21 = *uintPtr17;
      uintPtr17 = uintPtr17 + 1;
      uintPtr21 = uintPtr21 + 1;
    }
    uintPtr13[6] = floatValue2 * (float)uintPtr15[0xd];
    uintPtr13[7] = floatValue2 * (float)uintPtr15[0xe];
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50))){(const void *)&(localVar_50)}), 0, (uint32_t)(int64_t)ROUND(floatValue2 * (float)uintPtr15[0xf]));
    uintPtr13[5] = (uint32_t)localVar_50 << 0x18;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50))){(const void *)&(localVar_50)}), 0, (uint32_t)(int64_t)ROUND(floatValue2 * (float)uintPtr15[10]));
    uintValue14 = (uint32_t)localVar_50 << 8;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50))){(const void *)&(localVar_50)}), 0, (uint32_t)(int64_t)ROUND(floatValue2 * (float)uintPtr15[0xb]));
    uintValue14 = uintValue14 | (uint32_t)localVar_50;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50))){(const void *)&(localVar_50)}), 0, (uint32_t)(int64_t)ROUND(floatValue2 * (float)uintPtr15[0xc]));
    uintPtr13[4] = uintValue14 << 8 | (uint32_t)localVar_50;
    localVar_98 = localVar_98 + 1;
    localVar_48 = localVar_48 + -1;
    shortPtr16 = shortPtr16 + 1;
  } while (localVar_48 != 0);
  return 0;
}
