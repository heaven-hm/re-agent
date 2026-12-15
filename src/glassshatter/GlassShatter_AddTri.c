/*
 * Project I.G.I. (2000) - decompiled function 0044A670
 *
 * Name      : GlassShatter_AddTri
 * Module    : glassshatter
 * Signature : uint32_t GlassShatter_AddTri(float *arg1, float *arg2, float *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

uint32_t GlassShatter_AddTri(float *arg1, float *arg2, float *arg3)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  bool bVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  uint32_t * uPtr12;
  uint32_t * uPtr13;
  long double fVal14;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  uint32_t local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  fVal3 = _globalData_0057c258 - arg1[2];
  local_60 = 0.0;
  local_7c = 0.0;
  local_8c = 0.0;
  local_30 = _globalData_0057c254 - arg1[1];
  local_20 = _globalData_0057c250 - *arg1;
  fVal4 = fVal3 * fVal3 + local_30 * local_30 + local_20 * local_20;
  fVal10 = _globalData_0057c258 - arg2[2];
  fVal11 = _globalData_0057c254 - arg2[1];
  local_8 = _globalData_0057c250 - *arg2;
  fVal2 = fVal10 * fVal10 + fVal11 * fVal11 + local_8 * local_8;
  fVal9 = (_globalData_0057c258 - arg3[2]) * (_globalData_0057c258 - arg3[2]) +
          (_globalData_0057c254 - arg3[1]) * (_globalData_0057c254 - arg3[1]) +
          (_globalData_0057c250 - *arg3) * (_globalData_0057c250 - *arg3);
  local_64 = arg2[2] - arg1[2];
  local_4 = arg2[1] - arg1[1];
  local_14 = *arg2 - *arg1;
  local_38 = local_64 * local_64 + local_4 * local_4 + local_14 * local_14;
  local_40 = arg3[2] - arg2[2];
  local_c = arg3[1] - arg2[1];
  local_10 = *arg3 - *arg2;
  local_34 = local_10 * local_10 + local_40 * local_40 + local_c * local_c;
  local_3c = (arg1[2] - arg3[2]) * (arg1[2] - arg3[2]) +
             (arg1[1] - arg3[1]) * (arg1[1] - arg3[1]) +
             (*arg1 - *arg3) * (*arg1 - *arg3);
  local_88 = *arg3 - *arg1;
  local_84 = arg3[1] - arg1[1];
  local_80 = arg3[2] - arg1[2];
  fVal6 = _globalData_0057c264;
  if (_globalData_0057c264 < 0.0) {
    fVal6 = -_globalData_0057c264;
  }
  fVal7 = _globalData_0057c260;
  if (_globalData_0057c260 < 0.0) {
    fVal7 = -_globalData_0057c260;
  }
  if (fVal6 <= fVal7) {
label_0044a8e5:
    fVal6 = _globalData_0057c268;
    if (_globalData_0057c268 < 0.0) {
      fVal6 = -_globalData_0057c268;
    }
    fVal7 = _globalData_0057c260;
    if (_globalData_0057c260 < 0.0) {
      fVal7 = -_globalData_0057c260;
    }
    if (fVal6 <= fVal7) {
      fVal6 = local_64 * local_84 - local_4 * local_80;
      bVal5 = fVal6 != 0.0;
      fVal6 = (fVal3 * local_84 - local_30 * local_80) / fVal6;
      if ((fVal6 < 0.0) || (1.0 < fVal6)) {
        bVal5 = false;
      }
      fVal7 = local_84;
      if (local_84 < 0.0) {
        fVal7 = -local_84;
      }
      fVal8 = local_80;
      if (local_80 < 0.0) {
        fVal8 = -local_80;
      }
      if (fVal7 <= fVal8) goto joined_r0x0044a9dc;
      fVal7 = (local_30 - fVal6 * local_4) / local_84;
      goto label_0044aaa6;
    }
    fVal6 = local_4 * local_88 - local_14 * local_84;
    bVal5 = fVal6 != 0.0;
    fVal6 = (local_30 * local_88 - local_20 * local_84) / fVal6;
    if ((fVal6 < 0.0) || (1.0 < fVal6)) {
      bVal5 = false;
    }
    fVal7 = local_88;
    if (local_88 < 0.0) {
      fVal7 = -local_88;
    }
    fVal8 = local_84;
    if (local_84 < 0.0) {
      fVal8 = -local_84;
    }
    if (fVal7 <= fVal8) {
      if (local_84 == 0.0) {
        bVal5 = false;
      }
      fVal7 = (local_30 - fVal6 * local_4) / local_84;
    }
    else {
      fVal7 = (local_20 - fVal6 * local_14) / local_88;
    }
    if ((0.0 <= fVal7) && (fVal7 + fVal6 <= 1.0)) goto label_0044abae;
label_0044abbc:
    if (fVal4 <= fVal9) {
      local_60 = fVal4;
    }
    else {
      local_60 = fVal9;
    }
    if (fVal4 <= fVal2) {
      local_7c = fVal4;
    }
    else {
      local_7c = fVal2;
    }
    if (fVal9 < fVal2) {
      fVal2 = fVal9;
    }
    fVal4 = SQRT(fVal3 * fVal3 + local_30 * local_30 + local_20 * local_20);
    fVal9 = 1.0 / fVal4;
    fVal6 = SQRT(local_80 * local_80 + local_84 * local_84 + local_88 * local_88);
    fVal7 = 1.0 / fVal6;
    local_88 = fVal7 * local_88;
    local_84 = fVal7 * local_84;
    local_80 = fVal7 * local_80;
    fVal4 = (local_20 * fVal9 * local_88 + local_30 * fVal9 * local_84 + fVal3 * fVal9 * local_80) *
            fVal4;
    if ((0.0 < fVal4) && (fVal4 < fVal6)) {
      local_88 = fVal4 * local_88;
      local_84 = fVal4 * local_84;
      local_80 = fVal4 * local_80;
      fVal4 = (local_80 + arg1[2]) - _globalData_0057c258;
      fVal6 = (local_84 + arg1[1]) - _globalData_0057c254;
      fVal9 = (local_88 + *arg1) - _globalData_0057c250;
      fVal4 = fVal4 * fVal4 + fVal6 * fVal6 + fVal9 * fVal9;
      if (fVal4 <= local_60) {
        local_60 = fVal4;
      }
    }
    local_60 = SQRT(local_60) * 0.0001953125;
    if (0.0 <= local_60) {
      if (1.0 < local_60) {
        local_60 = 1.0;
      }
    }
    else {
      local_60 = 0.0;
    }
    fVal4 = SQRT(fVal3 * fVal3 + local_30 * local_30 + local_20 * local_20);
    fVal9 = 1.0 / fVal4;
    local_1c = SQRT(local_64 * local_64 + local_4 * local_4 + local_14 * local_14);
    fVal6 = 1.0 / local_1c;
    local_6c = fVal6 * local_14;
    local_68 = fVal6 * local_4;
    local_64 = fVal6 * local_64;
    fVal4 = (local_20 * fVal9 * local_6c + local_30 * fVal9 * local_68 + fVal3 * fVal9 * local_64) *
            fVal4;
    if ((0.0 < fVal4) && (fVal4 < local_1c)) {
      local_6c = fVal4 * local_6c;
      local_68 = fVal4 * local_68;
      local_64 = fVal4 * local_64;
      fVal3 = (local_64 + arg1[2]) - _globalData_0057c258;
      fVal9 = (local_68 + arg1[1]) - _globalData_0057c254;
      fVal4 = (local_6c + *arg1) - _globalData_0057c250;
      fVal3 = fVal3 * fVal3 + fVal9 * fVal9 + fVal4 * fVal4;
      if (fVal3 <= local_7c) {
        local_7c = fVal3;
      }
    }
    local_7c = SQRT(local_7c) * 0.0001953125;
    if (0.0 <= local_7c) {
      if (1.0 < local_7c) {
        local_7c = 1.0;
      }
    }
    else {
      local_7c = 0.0;
    }
    fVal3 = SQRT(fVal10 * fVal10 + fVal11 * fVal11 + local_8 * local_8);
    fVal4 = 1.0 / fVal3;
    local_24 = fVal10 * fVal4;
    fVal10 = SQRT(local_40 * local_40 + local_c * local_c + local_10 * local_10);
    fVal9 = 1.0 / fVal10;
    local_48 = fVal9 * local_10;
    local_44 = fVal9 * local_c;
    local_40 = fVal9 * local_40;
    fVal3 = (local_8 * fVal4 * local_48 + fVal11 * fVal4 * local_44 + local_24 * local_40) * fVal3;
    if ((0.0 < fVal3) && (fVal3 < fVal10)) {
      local_44 = fVal3 * local_44;
      local_40 = fVal3 * local_40;
      fVal4 = (local_40 + arg2[2]) - _globalData_0057c258;
      fVal10 = (local_44 + arg2[1]) - _globalData_0057c254;
      fVal3 = (fVal3 * local_48 + *arg2) - _globalData_0057c250;
      fVal3 = fVal4 * fVal4 + fVal10 * fVal10 + fVal3 * fVal3;
      if (fVal3 <= fVal2) {
        fVal2 = fVal3;
      }
    }
    local_8c = SQRT(fVal2) * 0.0001953125;
    local_28 = fVal11;
    if (0.0 <= local_8c) {
      if (1.0 < local_8c) {
        local_8c = 1.0;
      }
    }
    else {
      local_8c = 0.0;
    }
  }
  else {
    fVal6 = _globalData_0057c264;
    if (_globalData_0057c264 < 0.0) {
      fVal6 = -_globalData_0057c264;
    }
    fVal7 = _globalData_0057c268;
    if (_globalData_0057c268 < 0.0) {
      fVal7 = -_globalData_0057c268;
    }
    if (fVal6 <= fVal7) goto label_0044a8e5;
    fVal6 = local_64 * local_88 - local_14 * local_80;
    bVal5 = fVal6 != 0.0;
    fVal6 = (fVal3 * local_88 - local_20 * local_80) / fVal6;
    if ((fVal6 < 0.0) || (1.0 < fVal6)) {
      bVal5 = false;
    }
    fVal7 = local_88;
    if (local_88 < 0.0) {
      fVal7 = -local_88;
    }
    fVal8 = local_80;
    if (local_80 < 0.0) {
      fVal8 = -local_80;
    }
    if (fVal7 <= fVal8) {
joined_r0x0044a9dc:
      if (local_80 == 0.0) {
        bVal5 = false;
      }
      fVal7 = (fVal3 - fVal6 * local_64) / local_80;
    }
    else {
      fVal7 = (local_20 - fVal6 * local_14) / local_88;
    }
label_0044aaa6:
    if ((fVal7 < 0.0) || (1.0 < fVal7 + fVal6)) goto label_0044abbc;
label_0044abae:
    local_6c = local_14;
    local_68 = local_4;
    local_48 = local_10;
    local_44 = local_c;
    local_1c = local_40;
    if (!bVal5) goto label_0044abbc;
  }
  fVal2 = local_60 * 4505.6 + 409.6;
  fVal3 = local_7c * 4505.6 + 409.6;
  local_18 = local_8c * 4505.6 + 409.6;
  if (((fVal2 * fVal2 < local_38) || (fVal3 * fVal3 < local_34)) || (local_18 * local_18 < local_3c)
     ) {
    Random_Float(&globalData_0057c230);
    if ((local_34 <= local_38) && (local_3c <= local_38)) {
      if (local_34 <= local_3c) {
        fVal2 = 1.0 - SQRT(local_34) / SQRT(local_38);
        if (fVal2 <= 0.5) {
          fVal2 = 0.5;
        }
        fVal14 = (long double)Random_Float(&globalData_0057c230);
        fVal14 = (long double)fVal2 - fVal14 * (long double)0.1;
      }
      else {
        fVal2 = SQRT(local_3c) / SQRT(local_38);
        if (0.5 <= fVal2) {
          fVal2 = 0.5;
        }
        fVal14 = (long double)Random_Float(&globalData_0057c230);
        fVal14 = fVal14 * (long double)0.1 + (long double)fVal2;
      }
      local_48 = (float)(((long double)*arg2 - (long double)*arg1) * fVal14 + (long double)*arg1);
      local_44 = (float)(((long double)arg2[1] - (long double)arg1[1]) * fVal14 + (long double)arg1[1])
      ;
      local_40 = (float)(((long double)arg2[2] - (long double)arg1[2]) * fVal14 + (long double)arg1[2])
      ;
      ((uint32_t (*)())GlassShatter_AddTri)(arg2,arg3,&local_48);
      ((uint32_t (*)())GlassShatter_AddTri)(&local_48,arg3,arg1);
      return;
    }
    if ((local_38 <= local_34) && (local_3c <= local_34)) {
      if (local_3c <= local_38) {
        fVal2 = 1.0 - SQRT(local_3c) / SQRT(local_34);
        if (fVal2 <= 0.5) {
          fVal2 = 0.5;
        }
        fVal14 = (long double)Random_Float(&globalData_0057c230);
        fVal14 = (long double)fVal2 - fVal14 * (long double)0.1;
      }
      else {
        fVal2 = SQRT(local_38) / SQRT(local_34);
        if (0.5 <= fVal2) {
          fVal2 = 0.5;
        }
        fVal14 = (long double)Random_Float(&globalData_0057c230);
        fVal14 = fVal14 * (long double)0.1 + (long double)fVal2;
      }
      local_48 = (float)(((long double)*arg3 - (long double)*arg2) * fVal14 + (long double)*arg2);
      local_44 = (float)(((long double)arg3[1] - (long double)arg2[1]) * fVal14 + (long double)arg2[1])
      ;
      local_40 = (float)(((long double)arg3[2] - (long double)arg2[2]) * fVal14 + (long double)arg2[2])
      ;
      ((uint32_t (*)())GlassShatter_AddTri)(arg3,arg1,&local_48);
      ((uint32_t (*)())GlassShatter_AddTri)(&local_48,arg1,arg2);
      return;
    }
    if ((local_38 <= local_3c) && (local_34 <= local_3c)) {
      if (local_38 <= local_34) {
        fVal2 = 1.0 - SQRT(local_38) / SQRT(local_3c);
        if (fVal2 <= 0.5) {
          fVal2 = 0.5;
        }
        fVal14 = (long double)Random_Float(&globalData_0057c230);
        fVal14 = (long double)fVal2 - fVal14 * (long double)0.1;
      }
      else {
        fVal2 = SQRT(local_34) / SQRT(local_3c);
        if (0.5 <= fVal2) {
          fVal2 = 0.5;
        }
        fVal14 = (long double)Random_Float(&globalData_0057c230);
        fVal14 = fVal14 * (long double)0.1 + (long double)fVal2;
      }
      local_48 = (float)(((long double)*arg1 - (long double)*arg3) * fVal14 + (long double)*arg3);
      local_44 = (float)(((long double)arg1[1] - (long double)arg3[1]) * fVal14 + (long double)arg3[1])
      ;
      local_40 = (float)(((long double)arg1[2] - (long double)arg3[2]) * fVal14 + (long double)arg3[2])
      ;
      ((uint32_t (*)())GlassShatter_AddTri)(arg1,arg2,&local_48);
      ((uint32_t (*)())GlassShatter_AddTri)(&local_48,arg2,arg3);
      return;
    }
  }
  uPtr12 = globalData_0057c27c;
  if (globalData_0057c244 == 0) {
    if (local_8c <= local_7c) {
      fVal2 = local_8c;
    }
    else {
      fVal2 = local_7c;
    }
    if (fVal2 <= local_60) {
      if (local_8c <= local_7c) {
        local_70 = local_8c;
      }
      else {
        local_70 = local_7c;
      }
    }
    else {
      local_70 = local_60;
    }
    if (999 < *(int32_t *)(globalData_0057c25c + 0xb8)) {
      return;
    }
    fVal10 = (*arg1 + *arg2 + *arg3) * 0.33333334;
    fVal11 = (arg2[1] + arg1[1] + arg3[1]) * 0.33333334;
    fVal2 = arg2[2];
    fVal3 = arg1[2];
    fVal4 = arg3[2];
    globalData_0057c27c[9] = *arg1;
    uPtr12[10] = arg1[1];
    uPtr12[0xb] = arg1[2];
    uPtr12 = globalData_0057c27c;
    fVal2 = (fVal2 + fVal3 + fVal4) * 0.33333334;
    globalData_0057c27c[0xc] = *arg2;
    uPtr12[0xd] = arg2[1];
    uPtr12[0xe] = arg2[2];
    uPtr12 = globalData_0057c27c;
    globalData_0057c27c[0xf] = *arg3;
    uPtr12[0x10] = arg3[1];
    uPtr12[0x11] = arg3[2];
    fVal14 = (long double)Random_Float(&globalData_0057c230);
    local_78 = (uint32_t)
               (int64_t)
               ROUND((((long double)1.0 - (long double)local_70) + fVal14) * (long double)0.5 * (long double)30.0);
    globalData_0057c27c[0x12] = local_78;
    uPtr12 = globalData_0057c27c;
    globalData_0057c27c[6] = fVal10;
    uPtr12[7] = fVal11;
    uPtr12[8] = fVal2;
    uPtr13 = globalData_0057c27c;
    uPtr12 = globalData_0057c228;
    *globalData_0057c27c = *globalData_0057c228;
    uPtr13[1] = uPtr12[1];
    uPtr13[2] = uPtr12[2];
    uPtr12 = globalData_0057c27c;
    globalData_0057c27c[3] = *globalData_0057c27c;
    uPtr12[4] = uPtr12[1];
    uPtr12[5] = uPtr12[2];
    if (_globalData_0057c23c <= 0.0) {
      globalData_0057c27c[0x13] = 0;
      globalData_0057c27c[0x14] = 0;
      globalData_0057c27c[0x15] = 0;
    }
    else {
      globalData_0057c27c[0x13] = fVal10 - _globalData_0057c270;
      globalData_0057c27c[0x14] = fVal11 - _globalData_0057c274;
      globalData_0057c27c[0x15] = fVal2 - _globalData_0057c278;
      fVal2 = _globalData_0057c23c /
              SQRT((float)globalData_0057c27c[0x15] * (float)globalData_0057c27c[0x15] +
                   (float)globalData_0057c27c[0x14] * (float)globalData_0057c27c[0x14] +
                   (float)globalData_0057c27c[0x13] * (float)globalData_0057c27c[0x13]);
      globalData_0057c27c[0x13] = (float)globalData_0057c27c[0x13] * fVal2;
      globalData_0057c27c[0x14] = (float)globalData_0057c27c[0x14] * fVal2;
      globalData_0057c27c[0x15] = (float)globalData_0057c27c[0x15] * fVal2;
    }
    fPtr1 = (float *)(globalData_0057c27c + 0x13);
    fVal14 = (long double)Random_Float(&globalData_0057c230);
    *fPtr1 = (float)((fVal14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*fPtr1);
    fPtr1 = (float *)(globalData_0057c27c + 0x14);
    fVal14 = (long double)Random_Float(&globalData_0057c230);
    *fPtr1 = (float)((fVal14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*fPtr1);
    fPtr1 = (float *)(globalData_0057c27c + 0x15);
    fVal14 = (long double)Random_Float(&globalData_0057c230);
    *fPtr1 = (float)((fVal14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*fPtr1);
    globalData_0057c27c[0x17] = 1;
    *globalData_0057c26c = globalData_0057c27c + 9;
    globalData_0057c26c[1] = globalData_0057c27c + 0xc;
    globalData_0057c26c[2] = globalData_0057c27c + 0xf;
    globalData_0057c26c[3] = globalData_0057c27c + 3;
    globalData_0057c26c[4] = globalData_0057c27c + 3;
    globalData_0057c26c[5] = globalData_0057c27c + 3;
    globalData_0057c26c[0x12] = 0;
    globalData_0057c26c[0x13] = 0;
    uPtr12 = globalData_0057c26c;
    globalData_0057c26c[0xf] = local_64 * local_84 - local_68 * local_80;
    uPtr12[0x10] = -(local_64 * local_88 - local_6c * local_80);
    uPtr12[0x11] = local_68 * local_88 - local_6c * local_84;
    if (((float)globalData_0057c26c[0xf] == 0.0) && ((float)globalData_0057c26c[0x10] == 0.0)) {
      fVal2 = (float)globalData_0057c26c[0x11];
      goto joined_r0x0044bce9;
    }
  }
  else {
    if (globalData_0057c244 != 1) {
      return;
    }
    if (local_8c <= local_7c) {
      fVal2 = local_8c;
    }
    else {
      fVal2 = local_7c;
    }
    if (fVal2 <= local_60) {
      if (local_8c <= local_7c) {
        local_70 = local_8c;
      }
      else {
        local_70 = local_7c;
      }
    }
    else {
      local_70 = local_60;
    }
    if (999 < *(int32_t *)(globalData_0057c25c + 0xb8)) {
      return;
    }
    fVal10 = (*arg1 + *arg2 + *arg3) * 0.33333334;
    fVal11 = (arg2[1] + arg1[1] + arg3[1]) * 0.33333334;
    fVal2 = arg2[2];
    fVal3 = arg1[2];
    fVal4 = arg3[2];
    globalData_0057c27c[9] = *arg1;
    uPtr12[10] = arg1[1];
    uPtr12[0xb] = arg1[2];
    uPtr12 = globalData_0057c27c;
    fVal2 = (fVal2 + fVal3 + fVal4) * 0.33333334;
    globalData_0057c27c[0xc] = *arg2;
    uPtr12[0xd] = arg2[1];
    uPtr12[0xe] = arg2[2];
    uPtr12 = globalData_0057c27c;
    globalData_0057c27c[0xf] = *arg3;
    uPtr12[0x10] = arg3[1];
    uPtr12[0x11] = arg3[2];
    fVal14 = (long double)Random_Float(&globalData_0057c230);
    local_78 = (uint32_t)
               (int64_t)
               ROUND((((long double)1.0 - (long double)local_70) + fVal14) * (long double)0.5 * (long double)30.0);
    globalData_0057c27c[0x12] = local_78;
    uPtr12 = globalData_0057c27c;
    globalData_0057c27c[6] = fVal10;
    uPtr12[7] = fVal11;
    uPtr12[8] = fVal2;
    uPtr13 = globalData_0057c27c;
    uPtr12 = globalData_0057c228;
    *globalData_0057c27c = *globalData_0057c228;
    uPtr13[1] = uPtr12[1];
    uPtr13[2] = uPtr12[2];
    uPtr12 = globalData_0057c27c;
    globalData_0057c27c[3] = *globalData_0057c27c;
    uPtr12[4] = uPtr12[1];
    uPtr12[5] = uPtr12[2];
    if (_globalData_0057c23c <= 0.0) {
      globalData_0057c27c[0x13] = 0;
      globalData_0057c27c[0x14] = 0;
      globalData_0057c27c[0x15] = 0;
    }
    else {
      globalData_0057c27c[0x13] = fVal10 - _globalData_0057c270;
      globalData_0057c27c[0x14] = fVal11 - _globalData_0057c274;
      globalData_0057c27c[0x15] = fVal2 - _globalData_0057c278;
      fVal2 = _globalData_0057c23c /
              SQRT((float)globalData_0057c27c[0x15] * (float)globalData_0057c27c[0x15] +
                   (float)globalData_0057c27c[0x14] * (float)globalData_0057c27c[0x14] +
                   (float)globalData_0057c27c[0x13] * (float)globalData_0057c27c[0x13]);
      globalData_0057c27c[0x13] = (float)globalData_0057c27c[0x13] * fVal2;
      globalData_0057c27c[0x14] = (float)globalData_0057c27c[0x14] * fVal2;
      globalData_0057c27c[0x15] = (float)globalData_0057c27c[0x15] * fVal2;
    }
    fPtr1 = (float *)(globalData_0057c27c + 0x13);
    fVal14 = (long double)Random_Float(&globalData_0057c230);
    *fPtr1 = (float)((fVal14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*fPtr1);
    fPtr1 = (float *)(globalData_0057c27c + 0x14);
    fVal14 = (long double)Random_Float(&globalData_0057c230);
    *fPtr1 = (float)((fVal14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*fPtr1);
    fPtr1 = (float *)(globalData_0057c27c + 0x15);
    fVal14 = (long double)Random_Float(&globalData_0057c230);
    *fPtr1 = (float)((fVal14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*fPtr1);
    globalData_0057c27c[0x17] = 1;
    *globalData_0057c26c = globalData_0057c27c + 9;
    globalData_0057c26c[1] = globalData_0057c27c + 0xc;
    globalData_0057c26c[2] = globalData_0057c27c + 0xf;
    globalData_0057c26c[3] = globalData_0057c27c + 3;
    globalData_0057c26c[4] = globalData_0057c27c + 3;
    globalData_0057c26c[5] = globalData_0057c27c + 3;
    globalData_0057c26c[0x12] = 0;
    globalData_0057c26c[0x13] = 0;
    uPtr12 = globalData_0057c26c;
    globalData_0057c26c[0xf] = local_64 * local_84 - local_68 * local_80;
    uPtr12[0x10] = -(local_64 * local_88 - local_6c * local_80);
    uPtr12[0x11] = local_68 * local_88 - local_6c * local_84;
    if (((float)globalData_0057c26c[0xf] == 0.0) && ((float)globalData_0057c26c[0x10] == 0.0)) {
      fVal2 = (float)globalData_0057c26c[0x11];
joined_r0x0044bce9:
      if (fVal2 == 0.0) goto label_0044bd3c;
    }
  }
  fVal2 = 1.0 / SQRT((float)globalData_0057c26c[0x11] * (float)globalData_0057c26c[0x11] +
                     (float)globalData_0057c26c[0x10] * (float)globalData_0057c26c[0x10] +
                     (float)globalData_0057c26c[0xf] * (float)globalData_0057c26c[0xf]);
  globalData_0057c26c[0xf] = (float)globalData_0057c26c[0xf] * fVal2;
  globalData_0057c26c[0x10] = (float)globalData_0057c26c[0x10] * fVal2;
  globalData_0057c26c[0x11] = (float)globalData_0057c26c[0x11] * fVal2;
label_0044bd3c:
  globalData_0057c27c = globalData_0057c27c + 0x18;
  globalData_0057c26c = globalData_0057c26c + 0x14;
  *(int32_t *)(globalData_0057c25c + 0xb8) = *(int32_t *)(globalData_0057c25c + 0xb8) + 1;
  return;
}
