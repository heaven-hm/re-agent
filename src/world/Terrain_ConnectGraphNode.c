/*
 * Project I.G.I. (2000) - decompiled function 005116D0
 *
 * Name      : Terrain_ConnectGraphNode
 * Module    : world
 * Signature : uint32_t Terrain_ConnectGraphNode(double *arg1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Terrain_ConnectGraphNode(double *arg1)
{
  float fVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  float * fPtr8;
  uint32_t uVal9;
  uint32_t uVal10;
  double * dPtr11;
  float * fPtr12;
  double * dPtr13;
  double * dPtr14;
  long double fVal15;
  float local_210;
  int32_t local_20c;
  float local_204;
  float local_200;
  float local_1fc;
  uint32_t * local_1f8;
  float local_1f4;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  float local_1d8 [4];
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  uint64_t local_1b0;
  double local_1a8;
  double local_198;
  double local_190 [5];
  double local_168;
  double local_160 [6];
  double local_130;
  double local_128;
  double local_120;
  double local_118 [3];
  uint8_t local_100 [16];
  double local_f0;
  uint8_t local_e8 [16];
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  uint8_t local_98 [12];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_74 [3];
  uint8_t local_68 [12];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint8_t local_38 [12];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;

  local_a0 = (double)globalData_00bcab28;
  local_d0 = (double)globalData_00bcab2c;
  local_b8 = (double)globalData_00bcabb8;
  local_198 = (double)globalData_00bcabbc;
  local_c8 = (double)(_globalData_00bcabc0 + globalData_00bcabb8);
  local_a8 = (double)(_globalData_00bcabc4 + globalData_00bcabbc);
  local_c0 = (double)(_globalData_00bcabc8 + globalData_00bcabb8);
  local_b0 = (double)(_globalData_00bcabcc + globalData_00bcabbc);
  local_1f0 = (arg1[3] + *arg1 + arg1[6]) * 0.3333333333333333;
  local_1e8 = (arg1[1] + arg1[4] + arg1[7]) * 0.3333333333333333;
  local_1e0 = (arg1[5] + arg1[8] + arg1[2]) * 0.3333333333333333;
  local_160[0] = *arg1 - local_1f0;
  local_160[1] = arg1[1] - local_1e8;
  local_160[2] = arg1[2] - local_1e0;
  local_160[3] = arg1[3] - local_1f0;
  local_160[4] = arg1[4] - local_1e8;
  local_160[5] = arg1[5] - local_1e0;
  local_130 = arg1[6] - local_1f0;
  local_128 = arg1[7] - local_1e8;
  local_120 = arg1[8] - local_1e0;
  Debug_Log(0);
  if (*(int32_t *)(arg1 + 0x11) == 0) {
    local_210 = 0.8125;
    fVal15 = (long double)Unresolved_004A56DA();
    local_1b0 = (double)(fVal15 * (long double)0.0012451171875);
    fVal15 = (long double)Unresolved_004A56DA();
    fVal15 = fVal15 * (long double)0.0012451171875;
    local_190[0] = local_160[0] * 0.0012451171875 + local_1b0;
    local_190[1] = (double)((long double)local_160[1] * (long double)0.0012451171875 + fVal15);
    local_190[2] = local_160[3] * 0.0012451171875 + local_1b0;
    local_190[3] = (double)((long double)local_160[4] * (long double)0.0012451171875 + fVal15);
    local_190[4] = local_130 * 0.0012451171875 + local_1b0;
    local_168 = (double)((long double)local_128 * (long double)0.0012451171875 + fVal15);
  }
  else if (*(int32_t *)(arg1 + 0x11) == 1) {
    local_210 = 0.332;
    local_190[0] = (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c));
    local_190[1] = (double)*(float *)(arg1 + 0xe);
    local_190[2] = (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
    local_190[3] = (double)*(float *)(arg1 + 0xf);
    local_190[4] = (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c));
    local_168 = (double)*(float *)(arg1 + 0x10);
  }
  dVal2 = local_1f0 - _globalData_00bcab08;
  dVal4 = local_1e8 - _globalData_00bcab10;
  dVal3 = local_1e0 - _globalData_00bcab18;
  fPtr8 = (float *)&globalData_00bcaae0;
  fPtr12 = local_1d8;
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *fPtr12 = *fPtr8;
    fPtr8 = fPtr8 + 1;
    fPtr12 = fPtr12 + 1;
  }
  local_1b0 = (double)local_1d8[0] * dVal2 +
              (double)local_1d8[1] * dVal4 + (double)local_1d8[2] * dVal3;
  local_1a8 = (double)local_1d8[3] * dVal2 + (double)local_1c8 * dVal4 + (double)local_1c4 * dVal3;
  iVal6 = 0;
  do {
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6));
    iVal5 = iVal6 + 0x18;
    local_1f0 = (double)(local_1d8[1] * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6 + 8)) +
                        local_1d8[0] * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6)) +
                        local_1d8[2] * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6 + 0x10)));
    local_1e8 = (double)(local_1c8 * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6 + 8)) +
                        local_1d8[3] * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6)) +
                        local_1c4 * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6 + 0x10)));
    local_1e0 = (double)(local_1bc * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6 + 8)) +
                        local_1c0 * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6)) +
                        local_1b8 * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_160 + iVal6 + 0x10)));
    dPtr11 = &local_1f0;
    dPtr13 = dPtr14;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *(uint32_t *)dPtr13 = *(uint32_t *)dPtr11;
      dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
      dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
    }
    *dPtr14 = local_1b0 + *dPtr14;
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6 + 8)) = local_1a8 + *(double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6 + 8));
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6 + 0x10)) =
         (double)local_1c0 * dVal2 + (double)local_1bc * dVal4 + (double)local_1b8 * dVal3 +
         *(double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6 + 0x10));
    iVal6 = iVal5;
  } while (iVal5 < 0x48);
  dVal2 = local_118[2];
  if (local_118[2] < local_f0) {
    if (local_d8 <= local_f0) {
      dVal2 = local_f0;
    }
    else {
      dVal2 = local_d8;
    }
  }
  dVal2 = dVal2 * 4.76837158203125e-07;
  if (1.0 <= dVal2) {
    dVal2 = 1.0;
  }
  local_20c = (int32_t)(int64_t)ROUND((dVal2 * (1.0 - (double)local_210) + (double)local_210) * 255.0);
  Debug_Log(local_20c << 0x18);
  local_1f8 = (uint32_t *)&local_1b0;
  fPtr8 = local_74;
  dPtr14 = local_190 + 1;
  dPtr11 = local_118 + 2;
  local_20c = 3;
  do {
    if (*dPtr11 <= 409.6000061035156) {
      uVal10 = 0x10;
    }
    else {
      fVal1 = (float)((long double)1.0 / (long double)*dPtr11);
      fVal15 = ((long double)1.0 / (long double)*dPtr11) * (long double)dPtr11[-2] * (long double)local_a0 +
               (long double)local_c0;
      local_1f4 = fVal1 * (float)dPtr11[-1] * (float)local_d0 + (float)local_b0;
      fVal1 = fVal1 * 80.0;
      fPtr8[-1] = (float)dPtr14[-1] * fVal1;
      *fPtr8 = (float)*dPtr14 * fVal1;
      fPtr8[-9] = (float)fVal15;
      fPtr8[-8] = local_1f4;
      fPtr8[-7] = fVal1;
      uVal10 = (uint32_t)((long double)local_c8 <= fVal15);
      if (fVal15 < (long double)local_b8) {
        uVal10 = uVal10 | 2;
      }
      if ((float)local_a8 <= local_1f4) {
        uVal10 = uVal10 | 4;
      }
      if (local_1f4 < (float)local_198) {
        uVal10 = uVal10 | 8;
      }
    }
    dPtr11 = dPtr11 + 3;
    dPtr14 = dPtr14 + 2;
    fPtr8 = fPtr8 + 0xc;
    *local_1f8 = uVal10;
    local_1f8 = local_1f8 + 1;
    local_20c = local_20c + -1;
  } while (local_20c != 0);
  if ((float)local_118[2] <= 0.0) {
    local_200 = 0.0;
  }
  else {
    Fog_Compute(&local_200,arg1,(float)local_118[2],globalData_00a7da18,
                *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84)),*(uint32_t *)(arg1 + 0x12));
    local_200 = local_200 * 65535.0;
  }
  if ((float)local_f0 <= 0.0) {
    local_204 = 0.0;
  }
  else {
    Fog_Compute(&local_204,arg1 + 3,(float)local_f0,globalData_00a7da18,
                *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84)),*(uint32_t *)(arg1 + 0x12));
    local_204 = local_204 * 65535.0;
  }
  if ((float)local_d8 <= 0.0) {
    local_1fc = 0.0;
  }
  else {
    Fog_Compute(&local_1fc,arg1 + 6,(float)local_d8,globalData_00a7da18,
                *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84)),*(uint32_t *)(arg1 + 0x12));
    local_1fc = local_1fc * 65535.0;
  }
  local_8c = globalData_00ba2030 * *(float *)(arg1 + 9);
  if (0.0 <= local_8c) {
    if (1.0 < local_8c) {
      local_8c = 1.0;
    }
  }
  else {
    local_8c = 0.0;
  }
  local_8c = local_8c * 255.0;
  local_88 = globalData_00ba2034 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4c));
  if (0.0 <= local_88) {
    if (1.0 < local_88) {
      local_88 = 1.0;
    }
  }
  else {
    local_88 = 0.0;
  }
  local_88 = local_88 * 255.0;
  local_84 = globalData_00ba2038 * *(float *)(arg1 + 10);
  if (0.0 <= local_84) {
    if (1.0 < local_84) {
      local_84 = 1.0;
    }
  }
  else {
    local_84 = 0.0;
  }
  local_84 = local_84 * 255.0;
  local_80 = local_200;
  local_5c = globalData_00ba2030 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x54));
  if (0.0 <= local_5c) {
    if (1.0 < local_5c) {
      local_5c = 1.0;
    }
  }
  else {
    local_5c = 0.0;
  }
  local_5c = local_5c * 255.0;
  local_58 = globalData_00ba2034 * *(float *)(arg1 + 0xb);
  if (0.0 <= local_58) {
    if (1.0 < local_58) {
      local_58 = 1.0;
    }
  }
  else {
    local_58 = 0.0;
  }
  local_58 = local_58 * 255.0;
  local_54 = globalData_00ba2038 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x5c));
  if (0.0 <= local_54) {
    if (1.0 < local_54) {
      local_54 = 1.0;
    }
  }
  else {
    local_54 = 0.0;
  }
  local_54 = local_54 * 255.0;
  local_50 = local_204;
  local_2c = globalData_00ba2030 * *(float *)(arg1 + 0xc);
  if (0.0 <= local_2c) {
    if (1.0 < local_2c) {
      local_2c = 1.0;
    }
  }
  else {
    local_2c = 0.0;
  }
  local_2c = local_2c * 255.0;
  local_28 = globalData_00ba2034 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 100));
  if (0.0 <= local_28) {
    if (1.0 < local_28) {
      local_28 = 1.0;
    }
  }
  else {
    local_28 = 0.0;
  }
  local_28 = local_28 * 255.0;
  local_24 = globalData_00ba2038 * *(float *)(arg1 + 0xd);
  if (0.0 <= local_24) {
    if (1.0 < local_24) {
      local_24 = 1.0;
    }
  }
  else {
    local_24 = 0.0;
  }
  local_24 = local_24 * 255.0;
  uVal9 = (igi_subpiece32((const void *)&(local_1a8), 0) | igi_subpiece32((const void *)&(local_1b0), 4) | (uint32_t)local_1b0) & 0x10;
  uVal10 = igi_subpiece32((const void *)&(local_1a8), 0) & igi_subpiece32((const void *)&(local_1b0), 4) & (uint32_t)local_1b0;
  if (((uVal9 != 0 || uVal10 != 0) && ((uVal10 & 0x10) == 0)) && (uVal9 != 0)) {
    local_20 = local_1fc;
    TerrainMesh_ClipTriangle
              (local_98,local_68,local_38,local_118,local_100,local_e8,local_190,local_190 + 2,
               local_190 + 4,(uint32_t)local_1b0,igi_subpiece32((const void *)&(local_1b0), 4),igi_subpiece32((const void *)&(local_1a8), 0));
  }
  return;
}
