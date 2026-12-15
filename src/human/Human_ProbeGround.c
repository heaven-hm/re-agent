/*
 * Project I.G.I. (2000) - decompiled function 00462390
 *
 * Name      : Human_ProbeGround
 * Module    : human
 * Signature : uint32_t Human_ProbeGround(int32_t arg1, double *arg2, double *arg3, uint32_t arg4, uint32_t *arg5, double arg6)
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

uint32_t Human_ProbeGround(int32_t arg1, double *arg2, double *arg3, uint32_t arg4, uint32_t *arg5, double arg6)
{
  float * fPtr1;
  double dVal2;
  float fVal3;
  bool bVal4;
  char cVal5;
  uint64_t * uPtr6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  double * dPtr9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t iVal12;
  int32_t * ptrVal13;
  uint32_t * uPtr14;
  double * dPtr15;
  int32_t * ptrVal16;
  long double fVal17;
  long double fVal18;
  double local_220 [2];
  double local_210;
  double local_208;
  uint32_t stackU_200;
  uint32_t stackU_1fc;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  uint32_t local_1e0;
  uint32_t local_1dc;
  uint32_t local_1d8;
  uint32_t local_1d4;
  double local_1d0;
  float local_1c8;
  double local_1c0;
  uint8_t local_1b4 [4];
  int32_t local_1b0;
  double * local_1ac;
  double * local_1a8;
  uint32_t local_1a4;
  uint8_t local_1a0;
  uint32_t local_19c;
  uint32_t local_198;
  uint32_t local_194;
  uint32_t local_190;
  uint32_t * local_18c;
  int32_t local_188 [2];
  double local_180;
  double local_178;
  double local_170;
  float local_150;
  uint32_t local_14c;
  uint32_t local_148;
  uint32_t local_13c;
  int32_t local_130;
  float local_d8;
  int32_t local_c0;
  double local_b8;
  uint32_t local_a8;
  uint32_t local_a4;
  uint32_t local_a0;
  uint32_t local_9c;
  double local_98;
  uint32_t local_90 [6];
  uint32_t local_78 [19];
  uint32_t stackU_2c;
  int32_t local_20;

  *(uint32_t *)(arg1 + 0x710) = 0;
  bVal4 = false;
  *(uint32_t *)(arg1 + 0x714) = 0x41d00000;
  uPtr6 = (uint64_t *)(uintptr_t)(int64_t)(Human_GetBonePos(&local_1d0,arg1,0));
  local_210 = (double)*uPtr6;
  local_208 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_208), 4)) << 32) | ((uint64_t)(*(float *)(uPtr6 + 1)) & 0xFFFFFFFFULL)));
  if (*(char *)(arg1 + 0x33d) == '\0') {
    dVal2 = 1638.4;
  }
  else {
    dVal2 = 819.2;
  }
  local_a4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
  iVal12 = *(int32_t *)(arg1 + 0x800);
  local_a8 = *(uint32_t *)arg3;
  local_a0 = *(uint32_t *)(arg3 + 1);
  local_98 = (dVal2 - (double)*(float *)(uPtr6 + 1)) + arg3[2];
  local_9c = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
  if (iVal12 == 0) {
    dPtr9 = arg3;
    uPtr8 = local_90;
    for (iVal12 = 6; iVal12 != 0; iVal12 = iVal12 + -1) {
      *uPtr8 = *(uint32_t *)dPtr9;
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      uPtr8 = uPtr8 + 1;
    }
    local_1e0 = 0;
    local_1dc = 0xc14f4000;
    local_1b0 = arg1;
    local_1d8 = 0;
    local_1d4 = 0x40c00000;
    uVal7 = Game_GetEvent13(local_1b4,0x1ffffffff);
    uVal7 = Game_GetWorld(local_188,&local_a8,2,&local_1e0,uVal7);
    Coll_DropPointsEx(uVal7);
    if ((local_c0 != 0) && (local_d8 < 0.0)) {
      dPtr9 = (double *)(uintptr_t)(int64_t)(Human_GetBonePos(local_220,arg1,0));
      local_1d0 = *dPtr9;
      local_1c8 = *(float *)(dPtr9 + 1);
      fVal3 = *(float *)(dPtr9 + 1) + (float)local_b8;
      *(double *)(arg1 + 0x720) = (double)fVal3;
      if (fVal3 < 7372.8) {
        *arg5 = *arg5 | 0x10;
      }
    }
    if (local_130 == 0) {
      local_1e0 = 0;
      local_1dc = 0x414f4000;
      uVal7 = Game_GetEvent13(local_1b4,0xffffffff,1);
      uVal7 = Game_GetWorld(local_188,&local_a8,1,&local_1e0,uVal7);
      Coll_DropPointsEx(uVal7);
      goto label_00462846;
    }
label_0046285a:
    iVal12 = local_188[0];
    if (*(int32_t *)(arg1 + 0x800) != 0) goto label_00462984;
    if (local_188[0] != 0) {
      dVal2 = local_170 + 204.8;
      dPtr9 = &local_180;
      dPtr15 = &local_1f8;
      for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
        *(uint32_t *)dPtr15 = *(uint32_t *)dPtr9;
        dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
      }
      local_1e8 = dVal2;
      dVal2 = dVal2 - 2048.0;
      local_1ac = &local_1f8;
      local_1a8 = &local_1d0;
      dPtr9 = &local_1f8;
      dPtr15 = &local_1d0;
      for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
        *(uint32_t *)dPtr15 = *(uint32_t *)dPtr9;
        dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
      }
      local_18c = local_78;
      local_20 = 0;
      local_78[0] = 0;
      local_1a0 = 0xff;
      local_19c = 0;
      local_1a4 = 1;
      local_198 = 0;
      local_194 = 0;
      local_190 = 0x41424344;
      local_1c0 = dVal2;
      if (*(CodePointer **)(&globalData_00a9a6e0 + (uint32_t)*(uint16_t *)(iVal12 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a9a6e0 + (uint32_t)*(uint16_t *)(iVal12 + 0x1c) * 4))(iVal12,&local_1ac);
        if (local_20 != 0) {
          local_13c = stackU_2c;
        }
        iVal12 = local_188[0];
      }
    }
    dVal2 = (arg3[2] - local_170) - (double)igi_subpiece32((const void *)&(local_208), 0);
    *(double *)(arg1 + 0x710) = dVal2;
    if ((double)arg6 < dVal2) goto label_0046298b;
  }
  else {
    bVal4 = false;
    ptrVal13 = local_188;
    for (iVal10 = 0x38; iVal10 != 0; iVal10 = iVal10 + -1) {
      *ptrVal13 = 0;
      ptrVal13 = ptrVal13 + 1;
    }
    *(uint32_t *)(arg1 + 0x710) = 0;
    *(uint32_t *)(arg1 + 0x714) = 0;
    if (*(int32_t *)(iVal12 + 0x3b6c) != 0) {
      iVal10 = Graph_GetNode(*(int32_t *)(iVal12 + 0x3b6c),*(uint32_t *)(uintptr_t)(int64_t)((iVal12 + 0x3e2c)));
      dPtr9 = arg3;
      dPtr15 = &local_180;
      for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
        *(uint32_t *)dPtr15 = *(uint32_t *)dPtr9;
        dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
      }
      local_170 = (double)((float)local_170 - igi_subpiece32((const void *)&(local_208), 0));
      if (iVal10 != 0) {
        local_13c = *(uint32_t *)(iVal10 + 0x138);
        local_130 = 1;
        local_150 = 0.0;
        local_14c = 0;
        local_148 = 0x3f800000;
      }
      iVal10 = List_Count();
      if (iVal10 < 1) {
        iVal10 = Graph_GetNode(*(uint32_t *)(iVal12 + 0x3b6c),*(uint32_t *)(uintptr_t)(int64_t)((iVal12 + 0x3e2c)));
        if (iVal10 != 0) {
          Graph_GetNodePos(&local_1f8,iVal10);
          local_170 = local_1e8;
        }
      }
      else {
        ptrVal13 = *(int32_t **)(iVal12 + 0xe0);
        local_220[0] = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_220[0]), 4)) << 32) | ((uint64_t)(ptrVal13) & 0xFFFFFFFFULL)));
        if (*ptrVal13 != 0) {
          cVal5 = Vec3d_IsZero();
          if (cVal5 != '\0') {
            dPtr9 = &local_180;
            uPtr8 = (uint32_t *)(arg1 + 0x808);
            for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
              *uPtr8 = *(uint32_t *)dPtr9;
              dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
              uPtr8 = uPtr8 + 1;
            }
            dPtr9 = &local_180;
            uPtr8 = (uint32_t *)(arg1 + 0x820);
            for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
              *uPtr8 = *(uint32_t *)dPtr9;
              dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
              uPtr8 = uPtr8 + 1;
            }
            ptrVal13 = igi_subpiece32((const void *)&(local_220[0]), 0);
          }
          uVal7 = MoveItem_GetPos(ptrVal13,(uint32_t *)(arg1 + 0x820));
          fVal17 = (long double)Vec3d_Distance(uVal7);
          if ((long double)100.0 < fVal17) {
            uPtr8 = (uint32_t *)(arg1 + 0x820);
            uPtr14 = (uint32_t *)(arg1 + 0x808);
            for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
              *uPtr14 = *uPtr8;
              uPtr8 = uPtr8 + 1;
              uPtr14 = uPtr14 + 1;
            }
            uPtr8 = (uint32_t *)MoveItem_GetPos();
            uPtr14 = (uint32_t *)(arg1 + 0x820);
            for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
              *uPtr14 = *uPtr8;
              uPtr8 = uPtr8 + 1;
              uPtr14 = uPtr14 + 1;
            }
          }
          local_1f8 = *(double *)(arg1 + 0x820) - local_180;
          iVal10 = arg1 + 0x820;
          local_1f0 = *(double *)(arg1 + 0x828) - local_178;
          local_1e8 = *(double *)(arg1 + 0x830) - local_170;
          cVal5 = Vec3d_IsZero();
          if (cVal5 == '\0') {
            fVal17 = (long double)Vec3d_Length();
            local_220[0] = (double)fVal17;
            local_1d0 = *(double *)(arg1 + 0x830) - *(double *)(arg1 + 0x818);
            iVal11 = arg1 + 0x808;
            fVal17 = (long double)Vec3d_Distance(iVal10,iVal11);
            if ((long double)0.0 <= (long double)local_220[0] / fVal17) {
              fVal17 = (long double)Vec3d_Distance(iVal10,iVal11);
              if ((long double)local_220[0] / fVal17 <= (long double)1.0) {
                fVal17 = (long double)Vec3d_Distance(iVal10,iVal11);
                fVal17 = (long double)local_220[0] / fVal17;
              }
              else {
                fVal17 = (long double)1.0;
              }
            }
            else {
              fVal17 = (long double)0.0;
            }
            local_170 = (double)(((long double)1.0 - fVal17) * (long double)local_1d0 +
                                (long double)*(double *)(arg1 + 0x818));
          }
          else {
            local_170 = *(double *)(arg1 + 0x830);
          }
        }
      }
      if (*(char *)(*(int32_t *)(iVal12 + 0x3b6c) + 100) == '\0') {
        Human_ClearPlatform();
      }
      else if (*(int32_t *)(arg1 + 0x76c) == 0) {
        Human_SetPlatform(arg1,*(uint32_t *)(*(int32_t *)(iVal12 + 0x3b6c) + 0x14));
        bVal4 = true;
        goto label_00462846;
      }
      bVal4 = true;
    }
label_00462846:
    if (local_130 != 0) goto label_0046285a;
label_00462984:
    iVal12 = local_188[0];
label_0046298b:
    if (!bVal4) {
      *arg5 = *arg5 & 0xfffffffb;
      Human_SetGround(arg1,0);
      *(uint32_t *)(arg1 + 0x728) = 0;
      *(uint32_t *)(arg1 + 0x72c) = 0;
      *(uint32_t *)(arg1 + 0x730) = 0;
      goto label_00462a8a;
    }
  }
  *arg5 = *arg5 | 4;
  arg3[2] = (double)(igi_subpiece32((const void *)&(local_208), 0) + (float)local_170);
  if (iVal12 == 0) {
    Human_SetGround(arg1,0);
    *(uint32_t *)(arg1 + 0x728) = 0;
    *(uint32_t *)(arg1 + 0x72c) = 0;
    *(uint32_t *)(arg1 + 0x730) = 0;
  }
  else {
    Human_SetGround(arg1,iVal12);
  }
  stackU_200 = 0;
  local_210 = *arg3 - *arg2;
  stackU_1fc = 0;
  local_208 = arg3[1] - arg2[1];
  if ((local_210 == 0.0) && (local_208 == 0.0)) {
    fVal17 = (long double)0.0;
  }
  else {
    fVal17 = (long double)Vec3d_Length();
    fVal18 = (long double)arg3[2] - (long double)arg2[2];
    fVal17 = (long double)Math_ASin((double)(fVal18 / SQRT(fVal17 * fVal17 + fVal18 * fVal18)));
  }
  *(float *)(arg1 + 0x718) = (float)fVal17;
  *(float *)(arg1 + 0x71c) = (float)(fVal17 * (long double)0.63661975);
label_00462a8a:
  ptrVal13 = local_188;
  ptrVal16 = (int32_t *)(arg1 + 0x6a0);
  for (iVal12 = 0x1c; iVal12 != 0; iVal12 = iVal12 + -1) {
    *ptrVal16 = *ptrVal13;
    ptrVal13 = ptrVal13 + 1;
    ptrVal16 = ptrVal16 + 1;
  }
  if (local_130 == 0) {
    *(uint32_t *)(arg1 + 0x7ec) = 0;
    return;
  }
  dPtr9 = &local_180;
  uPtr8 = (uint32_t *)(arg1 + 2000);
  for (iVal12 = 6; iVal12 != 0; iVal12 = iVal12 + -1) {
    *uPtr8 = *(uint32_t *)dPtr9;
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    uPtr8 = uPtr8 + 1;
  }
  *(float *)(arg1 + 0x7f0) = (float)*(double *)(arg1 + 0x710);
  fPtr1 = (float *)(arg1 + 0x7f4);
  *fPtr1 = local_150;
  *(uint32_t *)(arg1 + 0x7f8) = local_14c;
  *(uint32_t *)(arg1 + 0x7fc) = local_148;
  if (((*fPtr1 != 0.0) || (*(float *)(arg1 + 0x7f8) != 0.0)) ||
     (*(float *)(arg1 + 0x7fc) != 0.0)) {
    fVal3 = 1.0 / SQRT(*(float *)(arg1 + 0x7fc) * *(float *)(arg1 + 0x7fc) +
                       *(float *)(arg1 + 0x7f8) * *(float *)(arg1 + 0x7f8) + *fPtr1 * *fPtr1
                      );
    *fPtr1 = *fPtr1 * fVal3;
    *(float *)(arg1 + 0x7f8) = *(float *)(arg1 + 0x7f8) * fVal3;
    *(float *)(arg1 + 0x7fc) = *(float *)(arg1 + 0x7fc) * fVal3;
  }
  *(uint32_t *)(arg1 + 0x7ec) = 1;
  return;
}
