/*
 * Project I.G.I. (2000) - decompiled function 00514760
 *
 * Name      : TerrDraw_ClipTriangle
 * Module    : misc
 * Signature : uint32_t TerrDraw_ClipTriangle(double arg1)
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

uint32_t TerrDraw_ClipTriangle(double arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  uint8_t * uPtr6;
  float * fPtr7;
  float * fPtr8;
  int32_t iVal9;
  uint8_t ** uPtrPtr10;
  float * fPtr11;
  float * fPtr12;
  uint32_t * uPtr13;
  uint32_t uVal14;
  uint32_t * uPtr15;
  int16_t * sPtr16;
  uint32_t * uPtr17;
  int32_t iVal18;
  uint8_t * uPtr19;
  float * fPtr20;
  uint32_t * uPtr21;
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
  uint8_t ** local_98;
  float local_90 [8];
  uint8_t local_70;
  float * local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint64_t local_50;
  int32_t local_48;
  uint8_t * local_44 [3];
  uint32_t local_38;
  uint32_t stackU_34;
  float local_30 [9];
  float local_c;
  float local_8;
  float local_4;

  local_44[1] = (uint8_t *)&fStack00000044;
  iVal9 = globalData_00a7e070 + 1;
  local_44[0] = (uint8_t *)&arg1;
  local_44[2] = (uint8_t *)&fStack00000084;
  uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
  if ((inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff) != 0) {
    return;
  }
  uVal5 = 0;
  globalData_00a7e070 = iVal9;
  if ((uVal14 & 0x10) != 0) {
    uPtrPtr10 = local_44;
    iVal18 = 3;
    fPtr7 = local_30;
    iVal9 = (int32_t)((inStack00000024 & 0x10) + (inStack00000064 & 0x10) +
                 (inStack000000a4 & 0x10)) >> 4;
    local_48 = iVal9;
    do {
      fPtr12 = (float *)*uPtrPtr10;
      fPtr12[9] = igi_pointer_float(fPtr7);
      if (((uint32_t)fPtr12[8] & 0x10) == 0) {
        fPtr7[2] = 1.0 / fPtr12[2];
        *fPtr7 = (*fPtr12 - _globalData_00c311b0) / (_globalData_00c311a4 * fPtr12[2]);
        fPtr7[1] = (fPtr12[1] - _globalData_00c311b4) / (_globalData_00c311a0 * fPtr12[2]);
      }
      else {
        *fPtr7 = *fPtr12;
        fPtr7[1] = fPtr12[1];
        fPtr7[2] = fPtr12[2];
        iVal9 = local_48;
      }
      stackU_34 = 0;
      fPtr7 = fPtr7 + 3;
      uPtrPtr10 = uPtrPtr10 + 1;
      fPtr12[10] = (float)((uint32_t)fPtr12[4] >> 0x10 & 0xff);
      fPtr12[0xb] = (float)((uint32_t)fPtr12[4] >> 8 & 0xff);
      local_38 = (uint32_t)fPtr12[4] & 0xff;
      fPtr12[0xc] = (float)((uint32_t)fPtr12[4] & 0xff);
      fPtr12[0xd] = fPtr12[6];
      fPtr12[0xe] = fPtr12[7];
      local_50 = (uint64_t)((uint32_t)fPtr12[5] >> 0x18);
      iVal18 = iVal18 + -1;
      fPtr12[0xf] = (float)local_50;
    } while (iVal18 != 0);
    if (iVal9 == 2) {
      if ((inStack00000024 & 0x10) == 0) {
        uPtr6 = (uint8_t *)&arg1;
        uPtr19 = (uint8_t *)&arg1;
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000084;
      }
      else if ((inStack00000064 & 0x10) == 0) {
        uPtr6 = (uint8_t *)&fStack00000044;
        uPtr19 = (uint8_t *)&fStack00000044;
        fPtr7 = &fStack00000084;
        fPtr12 = &arg1;
      }
      else {
        uPtr6 = (uint8_t *)&fStack00000084;
        uPtr19 = (uint8_t *)&fStack00000084;
        fPtr7 = &arg1;
        fPtr12 = &fStack00000044;
      }
      fPtr8 = *(float **)(uPtr6 + 0x24);
      fPtr11 = (float *)(uintptr_t)(int64_t)(fPtr7[9]);
      fVal1 = (globalData_00bcadc0 - fPtr8[2]) / (fPtr11[2] - fPtr8[2]);
      *fPtr11 = (*fPtr11 - *fPtr8) * fVal1 + *fPtr8;
      *(float *)(uintptr_t)(int64_t)(((int32_t)fPtr7[9] + 4)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)fPtr7[9] + 4)) - *(float *)(*(int32_t *)(uPtr6 + 0x24) + 4)) * fVal1 +
           *(float *)(*(int32_t *)(uPtr6 + 0x24) + 4);
      *(float *)(uintptr_t)(int64_t)(((int32_t)fPtr7[9] + 8)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)fPtr7[9] + 8)) - *(float *)(*(int32_t *)(uPtr6 + 0x24) + 8)) * fVal1 +
           *(float *)(*(int32_t *)(uPtr6 + 0x24) + 8);
      fPtr7[10] = (fPtr7[10] - *(float *)(uPtr6 + 0x28)) * fVal1 + *(float *)(uPtr6 + 0x28);
      fPtr7[0xb] = (fPtr7[0xb] - *(float *)(uPtr6 + 0x2c)) * fVal1 + *(float *)(uPtr6 + 0x2c);
      fPtr7[0xc] = (fPtr7[0xc] - *(float *)(uPtr6 + 0x30)) * fVal1 + *(float *)(uPtr6 + 0x30);
      fPtr7[0xd] = (fPtr7[0xd] - *(float *)(uPtr6 + 0x34)) * fVal1 + *(float *)(uPtr6 + 0x34);
      fPtr7[0xe] = (fPtr7[0xe] - *(float *)(uPtr6 + 0x38)) * fVal1 + *(float *)(uPtr6 + 0x38);
      fPtr8 = (float *)(uintptr_t)(int64_t)(fPtr7[9]);
      fPtr7[0xf] = (fPtr7[0xf] - *(float *)(uPtr6 + 0x3c)) * fVal1 + *(float *)(uPtr6 + 0x3c);
      fVal1 = fPtr8[2];
      fPtr7[2] = 1.0 / fVal1;
      *fPtr7 = (1.0 / fVal1) * _globalData_00c311a4 * *fPtr8 + _globalData_00c311b0;
      fPtr7[1] = _globalData_00c311a0 * fPtr8[1] * fPtr7[2] + _globalData_00c311b4;
      *(char *)(fPtr7 + 8) =
           (((globalData_00bcabdc < fPtr7[1]) << 1 | globalData_00bcabd8 < *fPtr7) << 1 |
           fPtr7[1] < globalData_00bcabd4) << 1 | *fPtr7 < globalData_00bcabd0;
      fPtr7 = *(float **)(uPtr19 + 0x24);
      fPtr8 = (float *)(uintptr_t)(int64_t)(fPtr12[9]);
      fVal1 = (globalData_00bcadc0 - fPtr7[2]) / (fPtr8[2] - fPtr7[2]);
      *fPtr8 = (*fPtr8 - *fPtr7) * fVal1 + *fPtr7;
      *(float *)(uintptr_t)(int64_t)(((int32_t)fPtr12[9] + 4)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)fPtr12[9] + 4)) - *(float *)(*(int32_t *)(uPtr19 + 0x24) + 4)) * fVal1 +
           *(float *)(*(int32_t *)(uPtr19 + 0x24) + 4);
      *(float *)(uintptr_t)(int64_t)(((int32_t)fPtr12[9] + 8)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)fPtr12[9] + 8)) - *(float *)(*(int32_t *)(uPtr19 + 0x24) + 8)) * fVal1 +
           *(float *)(*(int32_t *)(uPtr19 + 0x24) + 8);
      fPtr7 = (float *)(uintptr_t)(int64_t)(fPtr12[9]);
      fPtr12[10] = (fPtr12[10] - *(float *)(uPtr19 + 0x28)) * fVal1 + *(float *)(uPtr19 + 0x28);
      fPtr12[0xb] = (fPtr12[0xb] - *(float *)(uPtr19 + 0x2c)) * fVal1 +
                     *(float *)(uPtr19 + 0x2c);
      fPtr12[0xc] = (fPtr12[0xc] - *(float *)(uPtr19 + 0x30)) * fVal1 +
                     *(float *)(uPtr19 + 0x30);
      fPtr12[0xd] = (fPtr12[0xd] - *(float *)(uPtr19 + 0x34)) * fVal1 +
                     *(float *)(uPtr19 + 0x34);
      fPtr12[0xe] = (fPtr12[0xe] - *(float *)(uPtr19 + 0x38)) * fVal1 +
                     *(float *)(uPtr19 + 0x38);
      fPtr12[0xf] = (fPtr12[0xf] - *(float *)(uPtr19 + 0x3c)) * fVal1 +
                     *(float *)(uPtr19 + 0x3c);
      fVal1 = fPtr7[2];
      fPtr12[2] = 1.0 / fVal1;
      *fPtr12 = (1.0 / fVal1) * *fPtr7 * _globalData_00c311a4 + _globalData_00c311b0;
      fPtr12[1] = fPtr7[1] * fPtr12[2] * _globalData_00c311a0 + _globalData_00c311b4;
      *(char *)(fPtr12 + 8) =
           (((globalData_00bcabdc < fPtr12[1]) << 1 | globalData_00bcabd8 < *fPtr12) << 1 |
           fPtr12[1] < globalData_00bcabd4) << 1 | *fPtr12 < globalData_00bcabd0;
      uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uVal5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      uPtrPtr10 = local_44;
      iVal9 = 3;
      do {
        uPtr6 = *uPtrPtr10;
        uPtrPtr10 = uPtrPtr10 + 1;
        iVal9 = iVal9 + -1;
        *(float *)(uPtr6 + 0x28) = *(float *)(uPtr6 + 0x28) * *(float *)(uPtr6 + 8);
        *(float *)(uPtr6 + 0x2c) = *(float *)(uPtr6 + 0x2c) * *(float *)(uPtr6 + 8);
        *(float *)(uPtr6 + 0x30) = *(float *)(uPtr6 + 0x30) * *(float *)(uPtr6 + 8);
        *(float *)(uPtr6 + 0x34) = *(float *)(uPtr6 + 0x34) * *(float *)(uPtr6 + 8);
        *(float *)(uPtr6 + 0x38) = *(float *)(uPtr6 + 0x38) * *(float *)(uPtr6 + 8);
        *(float *)(uPtr6 + 0x3c) = *(float *)(uPtr6 + 0x3c) * *(float *)(uPtr6 + 8);
      } while (iVal9 != 0);
    }
    else {
      if ((inStack00000024 & 0x10) == 0) {
        if ((inStack00000064 & 0x10) == 0) {
          uPtr6 = (uint8_t *)&arg1;
          uPtr15 = &fStack00000044;
          fPtr7 = &fStack00000084;
        }
        else {
          uPtr6 = (uint8_t *)&fStack00000084;
          uPtr15 = &arg1;
          fPtr7 = &fStack00000044;
        }
      }
      else {
        uPtr6 = (uint8_t *)&fStack00000044;
        uPtr15 = &fStack00000084;
        fPtr7 = &arg1;
      }
      fPtr12 = fPtr7;
      fPtr8 = local_90;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr8 = *fPtr12;
        fPtr12 = fPtr12 + 1;
        fPtr8 = fPtr8 + 1;
      }
      local_6c = &local_c;
      fPtr12 = (float *)(uintptr_t)(int64_t)(fPtr7[9]);
      local_c = *fPtr12;
      local_8 = fPtr12[1];
      local_4 = fPtr12[2];
      fPtr12 = *(float **)(uPtr6 + 0x24);
      fPtr8 = (float *)(uintptr_t)(int64_t)(fPtr7[9]);
      fVal1 = (globalData_00bcadc0 - fPtr12[2]) / (fPtr8[2] - fPtr12[2]);
      *fPtr8 = (*fPtr8 - *fPtr12) * fVal1 + *fPtr12;
      *(float *)(uintptr_t)(int64_t)(((int32_t)fPtr7[9] + 4)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)fPtr7[9] + 4)) - *(float *)(*(int32_t *)(uPtr6 + 0x24) + 4)) * fVal1 +
           *(float *)(*(int32_t *)(uPtr6 + 0x24) + 4);
      *(float *)(uintptr_t)(int64_t)(((int32_t)fPtr7[9] + 8)) =
           (*(float *)(uintptr_t)(int64_t)(((int32_t)fPtr7[9] + 8)) - *(float *)(*(int32_t *)(uPtr6 + 0x24) + 8)) * fVal1 +
           *(float *)(*(int32_t *)(uPtr6 + 0x24) + 8);
      fPtr7[10] = (fPtr7[10] - *(float *)(uPtr6 + 0x28)) * fVal1 + *(float *)(uPtr6 + 0x28);
      fPtr7[0xb] = (fPtr7[0xb] - *(float *)(uPtr6 + 0x2c)) * fVal1 + *(float *)(uPtr6 + 0x2c);
      fPtr7[0xc] = (fPtr7[0xc] - *(float *)(uPtr6 + 0x30)) * fVal1 + *(float *)(uPtr6 + 0x30);
      fPtr7[0xd] = (fPtr7[0xd] - *(float *)(uPtr6 + 0x34)) * fVal1 + *(float *)(uPtr6 + 0x34);
      fPtr7[0xe] = (fPtr7[0xe] - *(float *)(uPtr6 + 0x38)) * fVal1 + *(float *)(uPtr6 + 0x38);
      fPtr7[0xf] = (fPtr7[0xf] - *(float *)(uPtr6 + 0x3c)) * fVal1 + *(float *)(uPtr6 + 0x3c);
      fPtr12 = (float *)(uintptr_t)(int64_t)(fPtr7[9]);
      fVal1 = fPtr12[2];
      fPtr7[2] = 1.0 / fVal1;
      *fPtr7 = (1.0 / fVal1) * *fPtr12 * _globalData_00c311a4 + _globalData_00c311b0;
      fPtr7[1] = fPtr12[1] * fPtr7[2] * _globalData_00c311a0 + _globalData_00c311b4;
      *(char *)(fPtr7 + 8) =
           (((globalData_00bcabdc < fPtr7[1]) << 1 | globalData_00bcabd8 < *fPtr7) << 1 |
           fPtr7[1] < globalData_00bcabd4) << 1 | *fPtr7 < globalData_00bcabd0;
      fPtr12 = (float *)uPtr15[9];
      fVal3 = (globalData_00bcadc0 - fPtr12[2]) / (local_4 - fPtr12[2]);
      local_c = (local_c - *fPtr12) * fVal3 + *fPtr12;
      local_8 = (local_8 - *(float *)(uPtr15[9] + 4)) * fVal3 + *(float *)(uPtr15[9] + 4);
      local_4 = (local_4 - *(float *)(uPtr15[9] + 8)) * fVal3 + *(float *)(uPtr15[9] + 8);
      local_68 = (local_68 - (float)uPtr15[10]) * fVal3 + (float)uPtr15[10];
      local_64 = (local_64 - (float)uPtr15[0xb]) * fVal3 + (float)uPtr15[0xb];
      local_60 = (local_60 - (float)uPtr15[0xc]) * fVal3 + (float)uPtr15[0xc];
      local_5c = (local_5c - (float)uPtr15[0xd]) * fVal3 + (float)uPtr15[0xd];
      local_58 = (local_58 - (float)uPtr15[0xe]) * fVal3 + (float)uPtr15[0xe];
      fVal1 = (float)uPtr15[0xf];
      fVal2 = (float)uPtr15[0xf];
      fVal4 = 1.0 / local_4;
      local_90[2] = fVal4;
      local_90[0] = fVal4 * local_c * _globalData_00c311a4 + _globalData_00c311b0;
      local_90[1] = fVal4 * local_8 * _globalData_00c311a0 + _globalData_00c311b4;
      local_70 = (((globalData_00bcabdc < local_90[1]) << 1 | globalData_00bcabd8 < local_90[0]) << 1 |
                 local_90[1] < globalData_00bcabd4) << 1 | local_90[0] < globalData_00bcabd0;
      uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uVal5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      uPtrPtr10 = local_44;
      iVal9 = 3;
      do {
        uPtr6 = *uPtrPtr10;
        uPtrPtr10 = uPtrPtr10 + 1;
        iVal9 = iVal9 + -1;
        *(float *)(uPtr6 + 0x28) = *(float *)(uPtr6 + 8) * *(float *)(uPtr6 + 0x28);
        *(float *)(uPtr6 + 0x2c) = *(float *)(uPtr6 + 8) * *(float *)(uPtr6 + 0x2c);
        *(float *)(uPtr6 + 0x30) = *(float *)(uPtr6 + 8) * *(float *)(uPtr6 + 0x30);
        *(float *)(uPtr6 + 0x34) = *(float *)(uPtr6 + 8) * *(float *)(uPtr6 + 0x34);
        *(float *)(uPtr6 + 0x38) = *(float *)(uPtr6 + 8) * *(float *)(uPtr6 + 0x38);
        *(float *)(uPtr6 + 0x3c) = *(float *)(uPtr6 + 8) * *(float *)(uPtr6 + 0x3c);
      } while (iVal9 != 0);
      piStack_b4 = inStack000000c4;
      local_68 = fVal4 * local_68;
      fPtr12 = afStack_f4;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr12 = *fPtr7;
        fPtr7 = fPtr7 + 1;
        fPtr12 = fPtr12 + 1;
      }
      local_64 = fVal4 * local_64;
      local_60 = local_90[2] * local_60;
      local_5c = local_90[2] * local_5c;
      local_58 = local_90[2] * local_58;
      local_54 = local_90[2] * ((local_54 - fVal1) * fVal3 + fVal2);
      fPtr7 = local_90;
      fPtr12 = afStack_134;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr12 = *fPtr7;
        fPtr7 = fPtr7 + 1;
        fPtr12 = fPtr12 + 1;
      }
      fPtr7 = afStack_174;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = (float)*uPtr15;
        uPtr15 = uPtr15 + 1;
        fPtr7 = fPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
  }
  if (uVal5 != 0) {
    globalData_00a7e070 = globalData_00a7e070 + -1;
    return;
  }
  if ((uVal14 & 1) != 0) {
    if ((inStack00000024 & 1) + (inStack00000064 & 1) + (inStack000000a4 & 1) == 2) {
      if ((inStack00000024 & 1) == 0) {
        fPtr7 = &arg1;
        fPtr12 = &arg1;
        fPtr8 = &fStack00000044;
        fPtr11 = &fStack00000084;
      }
      else if ((inStack00000064 & 1) == 0) {
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000044;
        fPtr8 = &fStack00000084;
        fPtr11 = &arg1;
      }
      else {
        fPtr7 = &fStack00000084;
        fPtr12 = &fStack00000084;
        fPtr8 = &arg1;
        fPtr11 = &fStack00000044;
      }
      fVal1 = (globalData_00bcabd0 - *fPtr7) / (*fPtr8 - *fPtr7);
      *fPtr8 = (*fPtr8 - *fPtr7) * fVal1 + *fPtr7;
      fPtr8[1] = (fPtr8[1] - fPtr7[1]) * fVal1 + fPtr7[1];
      fPtr8[2] = (fPtr8[2] - fPtr7[2]) * fVal1 + fPtr7[2];
      fPtr8[10] = (fPtr8[10] - fPtr7[10]) * fVal1 + fPtr7[10];
      fPtr8[0xb] = (fPtr8[0xb] - fPtr7[0xb]) * fVal1 + fPtr7[0xb];
      fPtr8[0xc] = (fPtr8[0xc] - fPtr7[0xc]) * fVal1 + fPtr7[0xc];
      fPtr8[0xd] = (fPtr8[0xd] - fPtr7[0xd]) * fVal1 + fPtr7[0xd];
      fPtr8[0xe] = (fPtr8[0xe] - fPtr7[0xe]) * fVal1 + fPtr7[0xe];
      fPtr8[0xf] = (fPtr8[0xf] - fPtr7[0xf]) * fVal1 + fPtr7[0xf];
      *(char *)(fPtr8 + 8) =
           (((globalData_00bcabdc < fPtr8[1]) << 1 | globalData_00bcabd8 < *fPtr8) << 1 |
           fPtr8[1] < globalData_00bcabd4) << 1;
      fVal1 = (globalData_00bcabd0 - *fPtr12) / (*fPtr11 - *fPtr12);
      *fPtr11 = (*fPtr11 - *fPtr12) * fVal1 + *fPtr12;
      fPtr11[1] = (fPtr11[1] - fPtr12[1]) * fVal1 + fPtr12[1];
      fPtr11[2] = (fPtr11[2] - fPtr12[2]) * fVal1 + fPtr12[2];
      fPtr11[10] = (fPtr11[10] - fPtr12[10]) * fVal1 + fPtr12[10];
      fPtr11[0xb] = (fPtr11[0xb] - fPtr12[0xb]) * fVal1 + fPtr12[0xb];
      fPtr11[0xc] = (fPtr11[0xc] - fPtr12[0xc]) * fVal1 + fPtr12[0xc];
      fPtr11[0xd] = (fPtr11[0xd] - fPtr12[0xd]) * fVal1 + fPtr12[0xd];
      fPtr11[0xe] = (fPtr11[0xe] - fPtr12[0xe]) * fVal1 + fPtr12[0xe];
      fPtr11[0xf] = (fPtr11[0xf] - fPtr12[0xf]) * fVal1 + fPtr12[0xf];
      *(char *)(fPtr11 + 8) =
           (((globalData_00bcabdc < fPtr11[1]) << 1 | globalData_00bcabd8 < *fPtr11) << 1 |
           fPtr11[1] < globalData_00bcabd4) << 1;
      uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uVal5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
    }
    else {
      if ((inStack00000024 & 1) == 0) {
        if ((inStack00000064 & 1) == 0) {
          fPtr7 = &arg1;
          fPtr12 = &fStack00000044;
          fPtr8 = &fStack00000084;
        }
        else {
          fPtr7 = &fStack00000084;
          fPtr12 = &arg1;
          fPtr8 = &fStack00000044;
        }
      }
      else {
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000084;
        fPtr8 = &arg1;
      }
      fVal1 = *fPtr8;
      fVal2 = *fPtr7;
      fVal3 = (globalData_00bcabd0 - *fPtr7) / (fVal1 - fVal2);
      fPtr11 = fPtr8;
      fPtr20 = local_90;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr20 = *fPtr11;
        fPtr11 = fPtr11 + 1;
        fPtr20 = fPtr20 + 1;
      }
      *fPtr8 = (fVal1 - fVal2) * fVal3 + *fPtr7;
      fPtr8[1] = (fPtr8[1] - fPtr7[1]) * fVal3 + fPtr7[1];
      fPtr8[2] = (fPtr8[2] - fPtr7[2]) * fVal3 + fPtr7[2];
      fPtr8[10] = (fPtr8[10] - fPtr7[10]) * fVal3 + fPtr7[10];
      fPtr8[0xb] = (fPtr8[0xb] - fPtr7[0xb]) * fVal3 + fPtr7[0xb];
      fPtr8[0xc] = (fPtr8[0xc] - fPtr7[0xc]) * fVal3 + fPtr7[0xc];
      fPtr8[0xd] = (fPtr8[0xd] - fPtr7[0xd]) * fVal3 + fPtr7[0xd];
      fPtr8[0xe] = (fPtr8[0xe] - fPtr7[0xe]) * fVal3 + fPtr7[0xe];
      fPtr8[0xf] = (fPtr8[0xf] - fPtr7[0xf]) * fVal3 + fPtr7[0xf];
      *(char *)(fPtr8 + 8) =
           (((globalData_00bcabdc < fPtr8[1]) << 1 | globalData_00bcabd8 < *fPtr8) << 1 |
           fPtr8[1] < globalData_00bcabd4) << 1;
      fVal1 = (globalData_00bcabd0 - *fPtr12) / (local_90[0] - *fPtr12);
      local_90[0] = (local_90[0] - *fPtr12) * fVal1 + *fPtr12;
      local_90[1] = (local_90[1] - fPtr12[1]) * fVal1 + fPtr12[1];
      local_90[2] = (local_90[2] - fPtr12[2]) * fVal1 + fPtr12[2];
      local_68 = (local_68 - fPtr12[10]) * fVal1 + fPtr12[10];
      local_64 = (local_64 - fPtr12[0xb]) * fVal1 + fPtr12[0xb];
      local_60 = (local_60 - fPtr12[0xc]) * fVal1 + fPtr12[0xc];
      local_5c = (local_5c - fPtr12[0xd]) * fVal1 + fPtr12[0xd];
      local_58 = (local_58 - fPtr12[0xe]) * fVal1 + fPtr12[0xe];
      local_54 = (local_54 - fPtr12[0xf]) * fVal1 + fPtr12[0xf];
      local_70 = (((globalData_00bcabdc < local_90[1]) << 1 | globalData_00bcabd8 < local_90[0]) << 1 |
                 local_90[1] < globalData_00bcabd4) << 1;
      uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uVal5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      piStack_b4 = inStack000000c4;
      fPtr7 = afStack_f4;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = *fPtr8;
        fPtr8 = fPtr8 + 1;
        fPtr7 = fPtr7 + 1;
      }
      fPtr7 = local_90;
      fPtr8 = afStack_134;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr8 = *fPtr7;
        fPtr7 = fPtr7 + 1;
        fPtr8 = fPtr8 + 1;
      }
      fPtr7 = afStack_174;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = *fPtr12;
        fPtr12 = fPtr12 + 1;
        fPtr7 = fPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
    if (uVal5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return;
    }
  }
  if ((uVal14 & 2) != 0) {
    if ((inStack00000024 & 2) + (inStack00000064 & 2) + (inStack000000a4 & 2) == 4) {
      if ((inStack00000024 & 2) == 0) {
        fPtr7 = &arg1;
        fPtr12 = &arg1;
        fPtr8 = &fStack00000044;
        fPtr11 = &fStack00000084;
      }
      else if ((inStack00000064 & 2) == 0) {
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000044;
        fPtr8 = &fStack00000084;
        fPtr11 = &arg1;
      }
      else {
        fPtr7 = &fStack00000084;
        fPtr12 = &fStack00000084;
        fPtr8 = &arg1;
        fPtr11 = &fStack00000044;
      }
      fVal1 = (globalData_00bcabd4 - fPtr7[1]) / (fPtr8[1] - fPtr7[1]);
      *fPtr8 = (*fPtr8 - *fPtr7) * fVal1 + *fPtr7;
      fPtr8[1] = (fPtr8[1] - fPtr7[1]) * fVal1 + fPtr7[1];
      fPtr8[2] = (fPtr8[2] - fPtr7[2]) * fVal1 + fPtr7[2];
      fPtr8[10] = (fPtr8[10] - fPtr7[10]) * fVal1 + fPtr7[10];
      fPtr8[0xb] = (fPtr8[0xb] - fPtr7[0xb]) * fVal1 + fPtr7[0xb];
      fPtr8[0xc] = (fPtr8[0xc] - fPtr7[0xc]) * fVal1 + fPtr7[0xc];
      fPtr8[0xd] = (fPtr8[0xd] - fPtr7[0xd]) * fVal1 + fPtr7[0xd];
      fPtr8[0xe] = (fPtr8[0xe] - fPtr7[0xe]) * fVal1 + fPtr7[0xe];
      fPtr8[0xf] = (fPtr8[0xf] - fPtr7[0xf]) * fVal1 + fPtr7[0xf];
      *(char *)(fPtr8 + 8) = ((globalData_00bcabdc < fPtr8[1]) << 1 | globalData_00bcabd8 < *fPtr8) << 2;
      fVal1 = (globalData_00bcabd4 - fPtr12[1]) / (fPtr11[1] - fPtr12[1]);
      *fPtr11 = (*fPtr11 - *fPtr12) * fVal1 + *fPtr12;
      fPtr11[1] = (fPtr11[1] - fPtr12[1]) * fVal1 + fPtr12[1];
      fPtr11[2] = (fPtr11[2] - fPtr12[2]) * fVal1 + fPtr12[2];
      fPtr11[10] = (fPtr11[10] - fPtr12[10]) * fVal1 + fPtr12[10];
      fPtr11[0xb] = (fPtr11[0xb] - fPtr12[0xb]) * fVal1 + fPtr12[0xb];
      fPtr11[0xc] = (fPtr11[0xc] - fPtr12[0xc]) * fVal1 + fPtr12[0xc];
      fPtr11[0xd] = (fPtr11[0xd] - fPtr12[0xd]) * fVal1 + fPtr12[0xd];
      fPtr11[0xe] = (fPtr11[0xe] - fPtr12[0xe]) * fVal1 + fPtr12[0xe];
      fPtr11[0xf] = (fPtr11[0xf] - fPtr12[0xf]) * fVal1 + fPtr12[0xf];
      *(char *)(fPtr11 + 8) = ((globalData_00bcabdc < fPtr11[1]) << 1 | globalData_00bcabd8 < *fPtr11) << 2;
      uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uVal5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
    }
    else {
      if ((inStack00000024 & 2) == 0) {
        if ((inStack00000064 & 2) == 0) {
          fPtr7 = &arg1;
          fPtr12 = &fStack00000044;
          fPtr8 = &fStack00000084;
        }
        else {
          fPtr7 = &fStack00000084;
          fPtr12 = &arg1;
          fPtr8 = &fStack00000044;
        }
      }
      else {
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000084;
        fPtr8 = &arg1;
      }
      fVal1 = (globalData_00bcabd4 - fPtr7[1]) / (fPtr8[1] - fPtr7[1]);
      fPtr11 = fPtr8;
      fPtr20 = local_90;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr20 = *fPtr11;
        fPtr11 = fPtr11 + 1;
        fPtr20 = fPtr20 + 1;
      }
      *fPtr8 = (*fPtr8 - *fPtr7) * fVal1 + *fPtr7;
      fPtr8[1] = (fPtr8[1] - fPtr7[1]) * fVal1 + fPtr7[1];
      fPtr8[2] = (fPtr8[2] - fPtr7[2]) * fVal1 + fPtr7[2];
      fPtr8[10] = (fPtr8[10] - fPtr7[10]) * fVal1 + fPtr7[10];
      fPtr8[0xb] = (fPtr8[0xb] - fPtr7[0xb]) * fVal1 + fPtr7[0xb];
      fPtr8[0xc] = (fPtr8[0xc] - fPtr7[0xc]) * fVal1 + fPtr7[0xc];
      fPtr8[0xd] = (fPtr8[0xd] - fPtr7[0xd]) * fVal1 + fPtr7[0xd];
      fPtr8[0xe] = (fPtr8[0xe] - fPtr7[0xe]) * fVal1 + fPtr7[0xe];
      fPtr8[0xf] = (fPtr8[0xf] - fPtr7[0xf]) * fVal1 + fPtr7[0xf];
      *(char *)(fPtr8 + 8) = ((globalData_00bcabdc < fPtr8[1]) << 1 | globalData_00bcabd8 < *fPtr8) << 2;
      fVal1 = (globalData_00bcabd4 - fPtr12[1]) / (local_90[1] - fPtr12[1]);
      local_90[0] = (local_90[0] - *fPtr12) * fVal1 + *fPtr12;
      local_90[1] = (local_90[1] - fPtr12[1]) * fVal1 + fPtr12[1];
      local_90[2] = (local_90[2] - fPtr12[2]) * fVal1 + fPtr12[2];
      local_68 = (local_68 - fPtr12[10]) * fVal1 + fPtr12[10];
      local_64 = (local_64 - fPtr12[0xb]) * fVal1 + fPtr12[0xb];
      local_60 = (local_60 - fPtr12[0xc]) * fVal1 + fPtr12[0xc];
      local_5c = (local_5c - fPtr12[0xd]) * fVal1 + fPtr12[0xd];
      local_58 = (local_58 - fPtr12[0xe]) * fVal1 + fPtr12[0xe];
      local_54 = (local_54 - fPtr12[0xf]) * fVal1 + fPtr12[0xf];
      local_70 = ((globalData_00bcabdc < local_90[1]) << 1 | globalData_00bcabd8 < local_90[0]) << 2;
      uVal5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      piStack_b4 = inStack000000c4;
      uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      fPtr7 = afStack_f4;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = *fPtr8;
        fPtr8 = fPtr8 + 1;
        fPtr7 = fPtr7 + 1;
      }
      fPtr7 = local_90;
      fPtr8 = afStack_134;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr8 = *fPtr7;
        fPtr7 = fPtr7 + 1;
        fPtr8 = fPtr8 + 1;
      }
      fPtr7 = afStack_174;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = *fPtr12;
        fPtr12 = fPtr12 + 1;
        fPtr7 = fPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
    if (uVal5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return;
    }
  }
  if ((uVal14 & 4) != 0) {
    if ((int32_t)((inStack00000024 & 4) + (inStack00000064 & 4) + (inStack000000a4 & 4)) >> 2 == 2
       ) {
      if ((inStack00000024 & 4) == 0) {
        fPtr7 = &arg1;
        fPtr12 = &arg1;
        fPtr8 = &fStack00000044;
        fPtr11 = &fStack00000084;
      }
      else if ((inStack00000064 & 4) == 0) {
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000044;
        fPtr8 = &fStack00000084;
        fPtr11 = &arg1;
      }
      else {
        fPtr7 = &fStack00000084;
        fPtr12 = &fStack00000084;
        fPtr8 = &arg1;
        fPtr11 = &fStack00000044;
      }
      fVal1 = (globalData_00bcabd8 - *fPtr7) / (*fPtr8 - *fPtr7);
      *fPtr8 = (*fPtr8 - *fPtr7) * fVal1 + *fPtr7;
      fPtr8[1] = (fPtr8[1] - fPtr7[1]) * fVal1 + fPtr7[1];
      fPtr8[2] = (fPtr8[2] - fPtr7[2]) * fVal1 + fPtr7[2];
      fPtr8[10] = (fPtr8[10] - fPtr7[10]) * fVal1 + fPtr7[10];
      fPtr8[0xb] = (fPtr8[0xb] - fPtr7[0xb]) * fVal1 + fPtr7[0xb];
      fPtr8[0xc] = (fPtr8[0xc] - fPtr7[0xc]) * fVal1 + fPtr7[0xc];
      fPtr8[0xd] = (fPtr8[0xd] - fPtr7[0xd]) * fVal1 + fPtr7[0xd];
      fPtr8[0xe] = (fPtr8[0xe] - fPtr7[0xe]) * fVal1 + fPtr7[0xe];
      fPtr8[0xf] = (fPtr8[0xf] - fPtr7[0xf]) * fVal1 + fPtr7[0xf];
      *(char *)(fPtr8 + 8) = (globalData_00bcabdc < fPtr8[1]) << 3;
      fVal1 = (globalData_00bcabd8 - *fPtr12) / (*fPtr11 - *fPtr12);
      *fPtr11 = (*fPtr11 - *fPtr12) * fVal1 + *fPtr12;
      fPtr11[1] = (fPtr11[1] - fPtr12[1]) * fVal1 + fPtr12[1];
      fPtr11[2] = (fPtr11[2] - fPtr12[2]) * fVal1 + fPtr12[2];
      fPtr11[10] = (fPtr11[10] - fPtr12[10]) * fVal1 + fPtr12[10];
      fPtr11[0xb] = (fPtr11[0xb] - fPtr12[0xb]) * fVal1 + fPtr12[0xb];
      fPtr11[0xc] = (fPtr11[0xc] - fPtr12[0xc]) * fVal1 + fPtr12[0xc];
      fPtr11[0xd] = (fPtr11[0xd] - fPtr12[0xd]) * fVal1 + fPtr12[0xd];
      fPtr11[0xe] = (fPtr11[0xe] - fPtr12[0xe]) * fVal1 + fPtr12[0xe];
      fPtr11[0xf] = (fPtr11[0xf] - fPtr12[0xf]) * fVal1 + fPtr12[0xf];
      *(char *)(fPtr11 + 8) = (globalData_00bcabdc < fPtr11[1]) << 3;
      uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uVal5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
    }
    else {
      if ((inStack00000024 & 4) == 0) {
        if ((inStack00000064 & 4) == 0) {
          fPtr7 = &arg1;
          fPtr12 = &fStack00000044;
          fPtr8 = &fStack00000084;
        }
        else {
          fPtr7 = &fStack00000084;
          fPtr12 = &arg1;
          fPtr8 = &fStack00000044;
        }
      }
      else {
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000084;
        fPtr8 = &arg1;
      }
      fVal1 = *fPtr8;
      fVal2 = *fPtr7;
      fVal3 = (globalData_00bcabd8 - *fPtr7) / (fVal1 - fVal2);
      fPtr11 = fPtr8;
      fPtr20 = local_90;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr20 = *fPtr11;
        fPtr11 = fPtr11 + 1;
        fPtr20 = fPtr20 + 1;
      }
      *fPtr8 = (fVal1 - fVal2) * fVal3 + *fPtr7;
      fPtr8[1] = (fPtr8[1] - fPtr7[1]) * fVal3 + fPtr7[1];
      fPtr8[2] = (fPtr8[2] - fPtr7[2]) * fVal3 + fPtr7[2];
      fPtr8[10] = (fPtr8[10] - fPtr7[10]) * fVal3 + fPtr7[10];
      fPtr8[0xb] = (fPtr8[0xb] - fPtr7[0xb]) * fVal3 + fPtr7[0xb];
      fPtr8[0xc] = (fPtr8[0xc] - fPtr7[0xc]) * fVal3 + fPtr7[0xc];
      fPtr8[0xd] = (fPtr8[0xd] - fPtr7[0xd]) * fVal3 + fPtr7[0xd];
      fPtr8[0xe] = (fPtr8[0xe] - fPtr7[0xe]) * fVal3 + fPtr7[0xe];
      fPtr8[0xf] = (fPtr8[0xf] - fPtr7[0xf]) * fVal3 + fPtr7[0xf];
      *(char *)(fPtr8 + 8) = (globalData_00bcabdc < fPtr8[1]) << 3;
      fVal1 = (globalData_00bcabd8 - *fPtr12) / (local_90[0] - *fPtr12);
      local_90[0] = (local_90[0] - *fPtr12) * fVal1 + *fPtr12;
      local_90[1] = (local_90[1] - fPtr12[1]) * fVal1 + fPtr12[1];
      local_90[2] = (local_90[2] - fPtr12[2]) * fVal1 + fPtr12[2];
      local_68 = (local_68 - fPtr12[10]) * fVal1 + fPtr12[10];
      local_64 = (local_64 - fPtr12[0xb]) * fVal1 + fPtr12[0xb];
      local_60 = (local_60 - fPtr12[0xc]) * fVal1 + fPtr12[0xc];
      local_5c = (local_5c - fPtr12[0xd]) * fVal1 + fPtr12[0xd];
      local_58 = (local_58 - fPtr12[0xe]) * fVal1 + fPtr12[0xe];
      local_54 = (local_54 - fPtr12[0xf]) * fVal1 + fPtr12[0xf];
      local_70 = (globalData_00bcabdc < local_90[1]) << 3;
      uVal14 = inStack00000024 & 0xff | inStack00000064 & 0xff | inStack000000a4 & 0xff;
      uVal5 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      piStack_b4 = inStack000000c4;
      fPtr7 = afStack_f4;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = *fPtr8;
        fPtr8 = fPtr8 + 1;
        fPtr7 = fPtr7 + 1;
      }
      fPtr7 = local_90;
      fPtr8 = afStack_134;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr8 = *fPtr7;
        fPtr7 = fPtr7 + 1;
        fPtr8 = fPtr8 + 1;
      }
      fPtr7 = afStack_174;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = *fPtr12;
        fPtr12 = fPtr12 + 1;
        fPtr7 = fPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
    if (uVal5 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return;
    }
  }
  if ((uVal14 & 8) != 0) {
    if ((int32_t)((inStack00000024 & 8) + (inStack00000064 & 8) + (inStack000000a4 & 8)) >> 3 == 2
       ) {
      if ((inStack00000024 & 8) == 0) {
        fPtr7 = &arg1;
        fPtr12 = &arg1;
        fPtr8 = &fStack00000044;
        fPtr11 = &fStack00000084;
      }
      else if ((inStack00000064 & 8) == 0) {
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000044;
        fPtr8 = &fStack00000084;
        fPtr11 = &arg1;
      }
      else {
        fPtr7 = &fStack00000084;
        fPtr12 = &fStack00000084;
        fPtr8 = &arg1;
        fPtr11 = &fStack00000044;
      }
      fVal3 = (globalData_00bcabdc - fPtr7[1]) / (fPtr8[1] - fPtr7[1]);
      *fPtr8 = (*fPtr8 - *fPtr7) * fVal3 + *fPtr7;
      fPtr8[1] = (fPtr8[1] - fPtr7[1]) * fVal3 + fPtr7[1];
      fPtr8[2] = (fPtr8[2] - fPtr7[2]) * fVal3 + fPtr7[2];
      fPtr8[10] = (fPtr8[10] - fPtr7[10]) * fVal3 + fPtr7[10];
      fPtr8[0xb] = (fPtr8[0xb] - fPtr7[0xb]) * fVal3 + fPtr7[0xb];
      fPtr8[0xc] = (fPtr8[0xc] - fPtr7[0xc]) * fVal3 + fPtr7[0xc];
      fPtr8[0xd] = (fPtr8[0xd] - fPtr7[0xd]) * fVal3 + fPtr7[0xd];
      fPtr8[0xe] = (fPtr8[0xe] - fPtr7[0xe]) * fVal3 + fPtr7[0xe];
      fVal1 = fPtr7[0xf];
      fVal2 = fPtr7[0xf];
      *(uint8_t *)(fPtr8 + 8) = 0;
      fPtr8[0xf] = (fPtr8[0xf] - fVal1) * fVal3 + fVal2;
      fVal3 = (globalData_00bcabdc - fPtr12[1]) / (fPtr11[1] - fPtr12[1]);
      *fPtr11 = (*fPtr11 - *fPtr12) * fVal3 + *fPtr12;
      fPtr11[1] = (fPtr11[1] - fPtr12[1]) * fVal3 + fPtr12[1];
      fPtr11[2] = (fPtr11[2] - fPtr12[2]) * fVal3 + fPtr12[2];
      fPtr11[10] = (fPtr11[10] - fPtr12[10]) * fVal3 + fPtr12[10];
      fPtr11[0xb] = (fPtr11[0xb] - fPtr12[0xb]) * fVal3 + fPtr12[0xb];
      fPtr11[0xc] = (fPtr11[0xc] - fPtr12[0xc]) * fVal3 + fPtr12[0xc];
      fPtr11[0xd] = (fPtr11[0xd] - fPtr12[0xd]) * fVal3 + fPtr12[0xd];
      fPtr11[0xe] = (fPtr11[0xe] - fPtr12[0xe]) * fVal3 + fPtr12[0xe];
      fVal1 = fPtr12[0xf];
      fVal2 = fPtr12[0xf];
      *(uint8_t *)(fPtr11 + 8) = 0;
      fPtr11[0xf] = (fPtr11[0xf] - fVal1) * fVal3 + fVal2;
      uVal14 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
    }
    else {
      if ((inStack00000024 & 8) == 0) {
        if ((inStack00000064 & 8) == 0) {
          fPtr7 = &arg1;
          fPtr12 = &fStack00000044;
          fPtr8 = &fStack00000084;
        }
        else {
          fPtr7 = &fStack00000084;
          fPtr12 = &arg1;
          fPtr8 = &fStack00000044;
        }
      }
      else {
        fPtr7 = &fStack00000044;
        fPtr12 = &fStack00000084;
        fPtr8 = &arg1;
      }
      fVal1 = (globalData_00bcabdc - fPtr7[1]) / (fPtr8[1] - fPtr7[1]);
      fPtr11 = fPtr8;
      fPtr20 = local_90;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr20 = *fPtr11;
        fPtr11 = fPtr11 + 1;
        fPtr20 = fPtr20 + 1;
      }
      *fPtr8 = (*fPtr8 - *fPtr7) * fVal1 + *fPtr7;
      fPtr8[1] = (fPtr8[1] - fPtr7[1]) * fVal1 + fPtr7[1];
      fPtr8[2] = (fPtr8[2] - fPtr7[2]) * fVal1 + fPtr7[2];
      fPtr8[10] = (fPtr8[10] - fPtr7[10]) * fVal1 + fPtr7[10];
      fPtr8[0xb] = (fPtr8[0xb] - fPtr7[0xb]) * fVal1 + fPtr7[0xb];
      fPtr8[0xc] = (fPtr8[0xc] - fPtr7[0xc]) * fVal1 + fPtr7[0xc];
      fPtr8[0xd] = (fPtr8[0xd] - fPtr7[0xd]) * fVal1 + fPtr7[0xd];
      fPtr8[0xe] = (fPtr8[0xe] - fPtr7[0xe]) * fVal1 + fPtr7[0xe];
      fVal2 = fPtr7[0xf];
      fVal3 = fPtr7[0xf];
      *(uint8_t *)(fPtr8 + 8) = 0;
      fPtr8[0xf] = (fPtr8[0xf] - fVal2) * fVal1 + fVal3;
      fVal2 = (globalData_00bcabdc - fPtr12[1]) / (local_90[1] - fPtr12[1]);
      local_90[0] = (local_90[0] - *fPtr12) * fVal2 + *fPtr12;
      local_90[1] = (local_90[1] - fPtr12[1]) * fVal2 + fPtr12[1];
      fVal1 = fPtr12[2];
      piStack_b4 = inStack000000c4;
      fPtr7 = afStack_f4;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = *fPtr8;
        fPtr8 = fPtr8 + 1;
        fPtr7 = fPtr7 + 1;
      }
      local_90[2] = (local_90[2] - fVal1) * fVal2 + fPtr12[2];
      local_70 = 0;
      uVal14 = inStack00000024 & 0xff & inStack00000064 & 0xff & inStack000000a4 & 0xff;
      local_68 = (local_68 - fPtr12[10]) * fVal2 + fPtr12[10];
      local_64 = (local_64 - fPtr12[0xb]) * fVal2 + fPtr12[0xb];
      local_60 = (local_60 - fPtr12[0xc]) * fVal2 + fPtr12[0xc];
      local_5c = (local_5c - fPtr12[0xd]) * fVal2 + fPtr12[0xd];
      local_58 = (local_58 - fPtr12[0xe]) * fVal2 + fPtr12[0xe];
      local_54 = (local_54 - fPtr12[0xf]) * fVal2 + fPtr12[0xf];
      fPtr7 = local_90;
      fPtr8 = afStack_134;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr8 = *fPtr7;
        fPtr7 = fPtr7 + 1;
        fPtr8 = fPtr8 + 1;
      }
      fPtr7 = afStack_174;
      for (iVal9 = 0x10; iVal9 != 0; iVal9 = iVal9 + -1) {
        *fPtr7 = *fPtr12;
        fPtr12 = fPtr12 + 1;
        fPtr7 = fPtr7 + 1;
      }
      ((uint32_t (*)())TerrDraw_ClipTriangle)();
    }
    if (uVal14 != 0) {
      globalData_00a7e070 = globalData_00a7e070 + -1;
      return;
    }
  }
  local_48 = 3;
  iVal9 = inStack000000c4[2];
  iVal18 = *(int32_t *)inStack000000c4[3];
  *(int32_t *)inStack000000c4[3] = iVal18 + 1;
  local_98 = local_44;
  sPtr16 = (int16_t *)(iVal9 + iVal18 * 6);
  do {
    uPtr15 = (uint32_t *)*local_98;
    fVal1 = (float)uPtr15[2];
    fVal2 = 1.0 / fVal1;
    uPtr15[3] = fVal1 * _globalData_00bcad70;
    uPtr15[2] = fVal1 * _globalData_00a7f894 + _globalData_00a7e074;
    *sPtr16 = *(int16_t *)inStack000000c4[1] + (int16_t)inStack000000c4[4];
    iVal9 = *(int32_t *)inStack000000c4[1];
    uPtr13 = (uint32_t *)(iVal9 * 0x20 + *inStack000000c4);
    *(int32_t *)inStack000000c4[1] = iVal9 + 1;
    uPtr17 = uPtr15;
    uPtr21 = uPtr13;
    for (iVal9 = 8; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr21 = *uPtr17;
      uPtr17 = uPtr17 + 1;
      uPtr21 = uPtr21 + 1;
    }
    uPtr13[6] = fVal2 * (float)uPtr15[0xd];
    uPtr13[7] = fVal2 * (float)uPtr15[0xe];
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50))){(const void *)&(local_50)}), 0, (uint32_t)(int64_t)ROUND(fVal2 * (float)uPtr15[0xf]));
    uPtr13[5] = (uint32_t)local_50 << 0x18;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50))){(const void *)&(local_50)}), 0, (uint32_t)(int64_t)ROUND(fVal2 * (float)uPtr15[10]));
    uVal14 = (uint32_t)local_50 << 8;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50))){(const void *)&(local_50)}), 0, (uint32_t)(int64_t)ROUND(fVal2 * (float)uPtr15[0xb]));
    uVal14 = uVal14 | (uint32_t)local_50;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50))){(const void *)&(local_50)}), 0, (uint32_t)(int64_t)ROUND(fVal2 * (float)uPtr15[0xc]));
    uPtr13[4] = uVal14 << 8 | (uint32_t)local_50;
    local_98 = local_98 + 1;
    local_48 = local_48 + -1;
    sPtr16 = sPtr16 + 1;
  } while (local_48 != 0);
  return;
}
