/*
 * Project I.G.I. (2000) - decompiled function 00461A70
 *
 * Name      : Human_CollideWalls
 * Module    : human
 * Signature : uint32_t Human_CollideWalls(int32_t arg1, double *arg2, double *arg3, float *arg4, uint32_t *arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_CollideWalls(int32_t arg1, double *arg2, double *arg3, float *arg4, uint32_t *arg5)
{
  double dVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  bool bVal6;
  double dVal7;
  char cVal8;
  int32_t iVal9;
  int32_t iVal10;
  uint32_t uVal11;
  float * fPtr12;
  float * fPtr13;
  uint32_t * uPtr14;
  double * dPtr15;
  long double fVal16;
  int32_t local_28c;
  double local_274;
  double local_26c;
  double local_264;
  float local_25c;
  float local_258;
  float local_254;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  uint32_t local_22c [2];
  double local_224;
  double local_21c;
  uint64_t local_214;
  uint32_t local_20c;
  uint32_t local_208;
  double local_204;
  uint32_t local_1fc;
  uint32_t local_1f8;
  uint32_t local_1f4;
  uint32_t local_1f0;
  double local_1ec;
  uint32_t local_1e4;
  uint32_t local_1e0;
  uint32_t local_1dc;
  uint32_t local_1d8;
  double local_1d4;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  uint32_t local_1c0 [2];
  double local_1b8;
  double local_1b0;
  uint8_t local_1a8 [4];
  int32_t local_1a4;
  double local_1a0 [6];
  double local_170;
  uint64_t local_168;
  double local_160;
  uint32_t local_158 [14];
  float local_120;
  float local_11c;
  float local_118;
  int32_t local_100;
  float local_b0 [16];
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  double local_60;
  float local_40;
  float local_3c;
  float local_38;
  int32_t local_20;

  iVal9 = Human_GetBonePos(&local_25c,arg1,0);
  local_28c = 0;
  fVal2 = *(float *)(iVal9 + 8);
  *arg5 = *arg5 & 0xfffffff7;
  do {
    bVal6 = false;
    local_250 = *arg3 - *arg2;
    local_248 = arg3[1] - arg2[1];
    local_240 = arg3[2] - arg2[2];
    cVal8 = Vec3d_IsZero(&local_250);
    if (cVal8 != '\0') break;
    fVal16 = (long double)Vec3d_Length(&local_250);
    dVal1 = (double)(fVal16 + (long double)10.24);
    Vec3d_Normalize(&local_250);
    local_1a0[0] = dVal1 * local_250;
    dPtr15 = &local_250;
    uPtr14 = local_22c;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr14 = *(uint32_t *)dPtr15;
      dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
      uPtr14 = uPtr14 + 1;
    }
    local_168 = local_224 * dVal1;
    local_224 = local_168;
    local_21c = local_21c * dVal1;
    local_28c = local_28c + 1;
    local_204 = (double)(409.6 - fVal2);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_214))){(const void *)&(local_214)}), 0, 0);
    local_238 = local_168;
    local_1a0[1] = local_168;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_214))){(const void *)&(local_214)}), 4, 0);
    local_20c = 0;
    local_208 = 0;
    local_1a0[2] = (double)(409.6 - fVal2) + local_21c;
    if (*(char *)(arg1 + 0x33d) == '\0') {
      dVal7 = 1638.4;
    }
    else {
      dVal7 = 819.2;
    }
    local_1fc = 0;
    local_1f8 = 0;
    local_1ec = dVal7 - (double)fVal2;
    local_1f4 = 0;
    local_1f0 = 0;
    local_1a0[3] = local_1a0[0];
    local_1a0[4] = local_168;
    local_1a0[5] = (dVal7 - (double)fVal2) + local_21c;
    if (*(char *)(arg1 + 0x33d) == '\0') {
      dVal7 = 7372.8;
    }
    else {
      dVal7 = 5324.8;
    }
    local_1e4 = 0;
    local_1d4 = dVal7 - (double)fVal2;
    local_1e0 = 0;
    local_1dc = 0;
    local_170 = local_1a0[0];
    local_1d8 = 0;
    local_160 = (dVal7 - (double)fVal2) + local_21c;
    iVal9 = 0;
    do {
      iVal10 = iVal9 + 0x18;
      *(double *)((int32_t)local_1c0 + iVal9 + -0x54) =
           *(double *)((int32_t)local_1c0 + iVal9 + -0x54) + *arg2;
      *(double *)((int32_t)local_1c0 + iVal9 + -0x4c) =
           *(double *)((int32_t)local_1c0 + iVal9 + -0x4c) + arg2[1];
      *(double *)((int32_t)local_1c0 + iVal9 + -0x44) =
           arg2[2] + *(double *)((int32_t)local_1c0 + iVal9 + -0x44);
      *(double *)(uintptr_t)(int64_t)(((int32_t)local_1a0 + iVal9)) = *(double *)(uintptr_t)(int64_t)(((int32_t)local_1a0 + iVal9)) + *arg2;
      *(double *)(uintptr_t)(int64_t)(((int32_t)local_1a0 + iVal9 + 8)) = *(double *)(uintptr_t)(int64_t)(((int32_t)local_1a0 + iVal9 + 8)) + arg2[1]
      ;
      *(double *)(uintptr_t)(int64_t)(((int32_t)local_1a0 + iVal9 + 0x10)) =
           arg2[2] + *(double *)(uintptr_t)(int64_t)(((int32_t)local_1a0 + iVal9 + 0x10));
      iVal9 = iVal10;
    } while (iVal10 < 0x48);
    local_1a4 = arg1;
    uPtr14 = local_158;
    for (iVal9 = 0x54; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr14 = 0;
      uPtr14 = uPtr14 + 1;
    }
    uVal11 = Game_GetEvent8(local_1a8,0xffffffff,1);
    uVal11 = Game_GetWorld(local_158,&local_214,local_1a0,3,uVal11);
    Coll_LinesEx(uVal11);
    dVal1 = dVal1 - 10.24;
    fPtr13 = (float *)0x0;
    if ((*arg5 & 4) == 0) {
      fPtr12 = &local_120;
      iVal9 = 3;
      do {
        if (fPtr12[8] != 0.0) {
          fVal3 = *fPtr12;
          fVal4 = fPtr12[1];
          fVal5 = fPtr12[2];
          if (((fVal3 != 0.0) || (fVal4 != 0.0)) || (fVal5 != 0.0)) {
            fVal5 = fVal5 * (1.0 / SQRT(fVal5 * fVal5 + fVal4 * fVal4 + fVal3 * fVal3));
          }
          if (fVal5 < 0.0) {
            fVal5 = -fVal5;
          }
          if (fVal5 < 0.1) {
            fPtr12[2] = 0.0;
            if ((*fPtr12 != 0.0) || (fPtr12[1] != 0.0)) {
              fVal3 = 1.0 / SQRT(*fPtr12 * *fPtr12 + fPtr12[1] * fPtr12[1]);
              *fPtr12 = *fPtr12 * fVal3;
              fPtr12[1] = fPtr12[1] * fVal3;
              fPtr12[2] = fPtr12[2] * fVal3;
            }
            if ((fPtr13 == (float *)0x0) ||
               (*(double *)(fPtr12 + 10) < *(double *)(fPtr13 + 0x18))) {
              fPtr13 = fPtr12 + -0xe;
            }
          }
        }
        fPtr12 = fPtr12 + 0x1c;
        iVal9 = iVal9 + -1;
      } while (iVal9 != 0);
      if ((local_100 != 0) && (fPtr13 == (float *)0x0)) {
        if ((local_120 == 0.0) && ((local_11c == 0.0 && (local_118 == 0.0)))) {
          fVal3 = local_118;
        }
        else {
          fVal3 = (1.0 / SQRT(local_118 * local_118 + local_11c * local_11c + local_120 * local_120)
                  ) * local_118;
        }
        if (0.9999 < fVal3) {
          uPtr14 = local_158 + 2;
          dPtr15 = arg3;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *(uint32_t *)dPtr15 = *uPtr14;
            uPtr14 = uPtr14 + 1;
            dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
          }
          arg3[2] = (double)((fVal2 - 409.6) + (float)arg3[2]);
        }
      }
      if (local_20 == 0) goto label_004621e4;
      if (fPtr13 != (float *)0x0) goto label_004621ec;
      if (((local_40 == 0.0) && (local_3c == 0.0)) && (local_38 == 0.0)) {
        fVal3 = local_38;
      }
      else {
        fVal3 = (1.0 / SQRT(local_38 * local_38 + local_3c * local_3c + local_40 * local_40)) *
                local_38;
      }
      if (-0.9999 <= fVal3) {
        *(uint32_t *)arg3 = local_70;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4)) = local_6c;
        *(uint32_t *)(arg3 + 1) = local_68;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc)) = local_64;
        *(uint32_t *)(arg1 + 0x664) = 0;
        *(uint32_t *)(arg1 + 0x668) = 0;
      }
      *(uint32_t *)(arg1 + 0x66c) = 0;
      arg3[2] = (double)(((float)local_60 - (7372.8 - fVal2)) - 10.24);
    }
    else {
      fPtr12 = local_b0;
      iVal9 = 2;
      do {
        if (fPtr12[8] != 0.0) {
          fVal3 = *fPtr12;
          fVal4 = fPtr12[1];
          fVal5 = fPtr12[2];
          if (((fVal3 != 0.0) || (fVal4 != 0.0)) || (fVal5 != 0.0)) {
            fVal5 = fVal5 * (1.0 / SQRT(fVal5 * fVal5 + fVal4 * fVal4 + fVal3 * fVal3));
          }
          if (fVal5 < 0.0) {
            fVal5 = -fVal5;
          }
          if (fVal5 < 0.1) {
            fPtr12[2] = 0.0;
            if ((*fPtr12 != 0.0) || (fPtr12[1] != 0.0)) {
              fVal3 = 1.0 / SQRT(*fPtr12 * *fPtr12 + fPtr12[1] * fPtr12[1]);
              *fPtr12 = *fPtr12 * fVal3;
              fPtr12[1] = fPtr12[1] * fVal3;
              fPtr12[2] = fPtr12[2] * fVal3;
            }
            if ((fPtr13 == (float *)0x0) ||
               (*(double *)(fPtr12 + 10) < *(double *)(fPtr13 + 0x18))) {
              fPtr13 = fPtr12 + -0xe;
            }
          }
        }
        fPtr12 = fPtr12 + 0x1c;
        iVal9 = iVal9 + -1;
      } while (iVal9 != 0);
label_004621e4:
      if (fPtr13 != (float *)0x0) {
label_004621ec:
        local_274 = (double)fPtr13[0xe];
        local_26c = (double)fPtr13[0xf];
        local_264 = (double)fPtr13[0x10];
        Vec3d_Normalize(&local_274);
        dPtr15 = &local_250;
        uPtr14 = local_1c0;
        for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
          *uPtr14 = *(uint32_t *)dPtr15;
          dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
          uPtr14 = uPtr14 + 1;
        }
        local_1b8 = local_1b8 * dVal1;
        local_1b0 = local_1b0 * dVal1;
        bVal6 = dVal1 * local_250 * local_274 + local_1b8 * local_26c + local_1b0 * local_264 < 0.0;
        if (bVal6) {
          local_1cc = (float)((long double)*arg3 - (long double)*(double *)(fPtr13 + 2));
          local_1c8 = (float)((long double)arg3[1] - (long double)*(double *)(fPtr13 + 4));
          local_1c4 = (float)((long double)arg3[2] - (long double)*(double *)(fPtr13 + 6));
          Vec3_RayPlane(&local_25c,&local_1cc,fPtr13 + 0xe,fPtr13 + 0xe);
          *arg3 = (double)(local_25c + (float)*(double *)(fPtr13 + 2));
          arg3[1] = (double)(local_258 + (float)*(double *)(fPtr13 + 4));
          arg3[2] = (double)(local_254 + (float)*(double *)(fPtr13 + 6));
          local_26c = local_26c * 10.24;
          local_264 = local_264 * 10.24;
          *arg3 = local_274 * 10.24 + *arg3;
          arg3[1] = local_26c + arg3[1];
          arg3[2] = local_264 + arg3[2];
          *arg5 = *arg5 | 8;
        }
      }
    }
    if (10 < local_28c) {
      *(uint32_t *)arg3 = *(uint32_t *)arg2;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 4));
      *(uint32_t *)(arg3 + 1) = *(uint32_t *)(arg2 + 1);
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0xc));
      break;
    }
  } while (bVal6);
  *arg4 = (float)((long double)*arg3 - (long double)*arg2);
  arg4[1] = (float)((long double)arg3[1] - (long double)arg2[1]);
  arg4[2] = (float)((long double)arg3[2] - (long double)arg2[2]);
  Human_printf(arg1,string_Checks_d_0053f4c4,local_28c);
  return;
}
