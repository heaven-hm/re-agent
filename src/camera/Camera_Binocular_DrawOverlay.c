/*
 * Project I.G.I. (2000) - decompiled function 00484450
 *
 * Name      : Camera_Binocular_DrawOverlay
 * Module    : camera
 * Signature : uint32_t Camera_Binocular_DrawOverlay(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.182, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_Binocular_DrawOverlay(int32_t arg1)
{
  uint32_t uVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  double dVal5;
  char cVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  double * dPtr10;
  float * fPtr11;
  double * dPtr12;
  float * fPtr13;
  long double fVal14;
  double local_18c;
  double local_184;
  double local_17c;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  int32_t local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  int32_t local_128;
  double local_124;
  double local_11c;
  double local_114;
  float local_10c;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d0;
  double local_c8;
  double local_c0;
  float local_b8 [4];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  int32_t local_94;
  uint8_t local_90 [4];
  uint32_t local_8c;
  double local_88;
  double local_80;
  uint8_t local_70 [8];
  double local_68;
  double local_60;
  double local_58;
  float * local_24;
  int32_t local_1c;
  int32_t local_18;

  uVal1 = **(uint32_t **)(arg1 + 0x68);
  iVal7 = HumanCamera_HasKiller(arg1);
  if ((iVal7 != 0) && ((*(uint8_t *)(arg1 + 0x124) & 1) != 0)) {
    HumanCamera_WatchKiller(arg1);
    return;
  }
  Matrix_SetEuler
            (&local_174,*(uint32_t *)(arg1 + 0x108),0,*(uint32_t *)(arg1 + 0x10c));
  fVal2 = -*(float *)(arg1 + 0x114);
  fVal3 = local_170 * fVal2;
  uPtr9 = (uint32_t *)(arg1 + 0x70);
  dPtr10 = &local_124;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr10 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
  }
  local_e8 = (double)fVal3;
  fVal4 = local_164 * fVal2;
  local_e0 = (double)fVal4;
  fVal2 = fVal2 * local_158;
  local_88 = (double)(*(float *)(arg1 + 0xb4) * fVal3 +
                     *(float *)(arg1 + 0xb8) * fVal4 + *(float *)(arg1 + 0xbc) * fVal2);
  local_80 = (double)(*(float *)(arg1 + 0xc0) * fVal3 +
                     *(float *)(arg1 + 0xc4) * fVal4 + *(float *)(arg1 + 200) * fVal2);
  local_108 = local_124 + local_88;
  local_100 = local_11c + local_80;
  local_f8 = (double)((float)local_114 +
                     *(float *)(arg1 + 0xcc) * fVal3 +
                     *(float *)(arg1 + 0xd0) * fVal4 + fVal2 * *(float *)(arg1 + 0xd4));
  HumanCamera_LookAt(&local_14c,&local_108,&local_124);
  fVal14 = (long double)fptan((long double)0.7853981852531433);
  dPtr10 = &local_124;
  dPtr12 = &local_d0;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr12 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
  }
  local_8c = uVal1;
  dPtr10 = &local_108;
  fPtr11 = local_b8;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *fPtr11 = *(float *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    fPtr11 = fPtr11 + 1;
  }
  local_10c = (float)fVal14;
  do {
    uVal8 = Game_GetEvent8(local_90,0xffffffff);
    uVal8 = Game_GetWorld(local_70,&local_d0,local_b8,1,uVal8);
    Coll_Lines(uVal8);
    if (local_18 == 0) {
label_0048480e:
      Matrix_SetRotX(&local_174,0xbfc90fdb);
      local_b8[0] = local_14c * local_174 + local_148 * local_168 + local_144 * local_15c;
      local_b8[1] = local_14c * local_170 + local_148 * local_164 + local_144 * local_158;
      local_b8[2] = local_14c * local_16c + local_148 * local_160 + local_144 * local_154;
      local_b8[3] = local_140 * local_174 + local_13c * local_168 + local_138 * local_15c;
      local_a8 = local_140 * local_170 + local_13c * local_164 + local_138 * local_158;
      local_a4 = local_140 * local_16c + local_13c * local_160 + local_138 * local_154;
      local_a0 = local_134 * local_174 + local_130 * local_168 + local_12c * local_15c;
      local_94 = local_150 + 1 + local_128;
      local_9c = local_134 * local_170 + local_130 * local_164 + local_12c * local_158;
      dPtr10 = &local_108;
      uPtr9 = (uint32_t *)(arg1 + 0x20);
      for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr9 = *(uint32_t *)dPtr10;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        uPtr9 = uPtr9 + 1;
      }
      local_98 = local_134 * local_16c + local_130 * local_160 + local_12c * local_154;
      *(float *)(arg1 + 0x60) = local_10c;
      fPtr11 = local_b8;
      fPtr13 = (float *)(arg1 + 0x38);
      for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
        *fPtr13 = *fPtr11;
        fPtr11 = fPtr11 + 1;
        fPtr13 = fPtr13 + 1;
      }
      return;
    }
    if (((local_1c == 0) || (local_24 == (float *)0x0)) || (*local_24 <= 0.0)) {
      if (local_18 != 0) {
        cVal6 = HumanCamera_IsBlocked(arg1,uVal1,&local_108,&local_124);
        if (cVal6 != '\0') {
          local_18c = local_68 - local_124;
          local_184 = local_60 - local_11c;
          local_17c = local_58 - local_114;
          fVal14 = (long double)Vec3d_Length(&local_18c);
          local_f0 = (double)fVal14;
          Vec3d_Normalize(&local_18c);
          *(float *)(arg1 + 0x110) = (float)local_f0;
          dVal5 = local_f0 - 204.8;
          if (dVal5 < 0.0) {
            dVal5 = 0.0;
          }
          local_18c = dVal5 * local_18c;
          local_184 = dVal5 * local_184;
          local_17c = dVal5 * local_17c;
          local_108 = local_18c + local_124;
          local_100 = local_184 + local_11c;
          local_f8 = local_17c + local_114;
        }
      }
      goto label_0048480e;
    }
    local_18c = local_68 - local_d0;
    local_184 = local_60 - local_c8;
    local_17c = local_58 - local_c0;
    Vec3d_Normalize(&local_18c);
    local_18c = local_18c * 20.48;
    local_184 = local_184 * 20.48;
    local_17c = local_17c * 20.48;
    local_d0 = local_18c + local_68;
    local_c8 = local_184 + local_60;
    local_c0 = local_17c + local_58;
  } while( true );
}
