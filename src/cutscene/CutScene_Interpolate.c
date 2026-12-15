/*
 * Project I.G.I. (2000) - decompiled function 004F55D0
 *
 * Name      : CutScene_Interpolate
 * Module    : cutscene
 * Signature : uint32_t CutScene_Interpolate(int32_t arg1, int32_t *arg2, uint32_t arg3, uint32_t arg4, double arg5, int32_t arg6)
 * Evidence  : CFG gate PASS, structural score 0.938, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_Interpolate(int32_t arg1, int32_t *arg2, uint32_t arg3, uint32_t arg4, double arg5, int32_t arg6)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  uint32_t uVal7;
  int32_t iVal8;
  double * dPtr9;
  float * fPtr10;
  double * dPtr11;
  float * fPtr12;
  long double fVal13;
  long double fVal14;
  long double fVal15;
  long double fVal16;
  uint32_t uVal17;
  float fVal18;
  uint32_t uVal19;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  int32_t local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int32_t local_58;
  double local_54;
  double local_4c;
  double local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int32_t local_c;

  local_b8 = 1.0;
  local_38 = 1.0;
  iVal8 = *(int32_t *)*arg2;
  local_c4 = *(float *)(iVal8 + 0x98);
  iVal3 = *(int32_t *)arg2[1];
  local_d0 = *(float *)(iVal3 + 0x98);
  iVal4 = *(int32_t *)arg2[2];
  local_cc = *(float *)(iVal4 + 0x98);
  iVal5 = *(int32_t *)arg2[3];
  local_c0 = *(float *)(iVal5 + 0x98);
  if (local_c4 < 0.0) {
    local_c4 = *(float *)(arg1 + 0x210);
  }
  if (local_d0 < 0.0) {
    local_d0 = *(float *)(arg1 + 0x210);
  }
  if (local_cc < 0.0) {
    local_cc = *(float *)(arg1 + 0x210);
  }
  if (local_c0 < 0.0) {
    local_c0 = *(float *)(arg1 + 0x210);
  }
  fVal13 = (long double)CutScene_Spline(*(uint32_t *)(iVal8 + 0x20),*(uint32_t *)(iVal8 + 0x24),
                                    *(uint32_t *)(iVal3 + 0x20),*(uint32_t *)(iVal3 + 0x24),
                                    *(uint32_t *)(iVal4 + 0x20),*(uint32_t *)(iVal4 + 0x24),
                                    *(uint32_t *)(iVal5 + 0x20),*(uint32_t *)(iVal5 + 0x24),
                                    (double)*(float *)(*arg2 + 4),
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)*(float *)(arg2[2] + 4),
                                    (double)*(float *)(arg2[3] + 4),arg3,arg4);
  local_54 = (double)fVal13;
  iVal8 = *(int32_t *)arg2[3];
  iVal3 = *(int32_t *)arg2[2];
  fVal13 = (long double)CutScene_Spline(*(uint32_t *)(*(int32_t *)*arg2 + 0x28),
                                    *(uint32_t *)(*(int32_t *)*arg2 + 0x2c),
                                    *(uint32_t *)(*(int32_t *)arg2[1] + 0x28),
                                    *(uint32_t *)(*(int32_t *)arg2[1] + 0x2c),
                                    *(uint32_t *)(iVal3 + 0x28),*(uint32_t *)(iVal3 + 0x2c),
                                    *(uint32_t *)(iVal8 + 0x28),*(uint32_t *)(iVal8 + 0x2c),
                                    (double)*(float *)(*arg2 + 4),
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)(float)((int32_t *)arg2[2])[1],
                                    (double)(float)((int32_t *)arg2[3])[1],arg3,arg4);
  local_4c = (double)fVal13;
  iVal8 = *(int32_t *)arg2[3];
  iVal3 = *(int32_t *)arg2[2];
  fVal13 = (long double)CutScene_Spline(*(uint32_t *)(*(int32_t *)*arg2 + 0x30),
                                    *(uint32_t *)(*(int32_t *)*arg2 + 0x34),
                                    *(uint32_t *)(*(int32_t *)arg2[1] + 0x30),
                                    *(uint32_t *)(*(int32_t *)arg2[1] + 0x34),
                                    *(uint32_t *)(iVal3 + 0x30),*(uint32_t *)(iVal3 + 0x34),
                                    *(uint32_t *)(iVal8 + 0x30),*(uint32_t *)(iVal8 + 0x34),
                                    (double)*(float *)(*arg2 + 4),
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)(float)((int32_t *)arg2[2])[1],
                                    (double)(float)((int32_t *)arg2[3])[1],arg3,arg4);
  local_44 = (double)fVal13;
  fVal13 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*arg2 + 0x3c),
                                    (double)*(float *)(*(int32_t *)arg2[1] + 0x3c),
                                    (double)*(float *)(*(int32_t *)arg2[2] + 0x3c),
                                    (double)*(float *)(*(int32_t *)arg2[3] + 0x3c),
                                    (double)(float)((int32_t *)*arg2)[1],
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)(float)((int32_t *)arg2[2])[1],
                                    (double)(float)((int32_t *)arg2[3])[1],arg3,arg4);
  local_3c = (float)fVal13;
  fVal13 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*arg2 + 0x40),
                                    (double)*(float *)(*(int32_t *)arg2[1] + 0x40),
                                    (double)*(float *)(*(int32_t *)arg2[2] + 0x40),
                                    (double)*(float *)(*(int32_t *)arg2[3] + 0x40),
                                    (double)(float)((int32_t *)*arg2)[1],
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)(float)((int32_t *)arg2[2])[1],
                                    (double)(float)((int32_t *)arg2[3])[1],arg3,arg4);
  fVal14 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*arg2 + 0x44),
                                    (double)*(float *)(*(int32_t *)arg2[1] + 0x44),
                                    (double)*(float *)(*(int32_t *)arg2[2] + 0x44),
                                    (double)*(float *)(*(int32_t *)arg2[3] + 0x44),
                                    (double)(float)((int32_t *)*arg2)[1],
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)(float)((int32_t *)arg2[2])[1],
                                    (double)(float)((int32_t *)arg2[3])[1],arg3,arg4);
  fVal15 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*arg2 + 0x88),
                                    (double)*(float *)(*(int32_t *)arg2[1] + 0x88),
                                    (double)*(float *)(*(int32_t *)arg2[2] + 0x88),
                                    (double)*(float *)(*(int32_t *)arg2[3] + 0x88),
                                    (double)(float)((int32_t *)*arg2)[1],
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)(float)((int32_t *)arg2[2])[1],
                                    (double)(float)((int32_t *)arg2[3])[1],arg3,arg4);
  fVal16 = (long double)CutScene_Spline((double)local_c4,(double)local_d0,(double)local_cc,
                                    (double)local_c0,(double)*(float *)(*arg2 + 4),
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)*(float *)(arg2[2] + 4),
                                    (double)*(float *)(arg2[3] + 4),arg3,arg4);
  local_34 = (float)fVal16;
  fVal16 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*arg2 + 0xe0),
                                    (double)*(float *)(*(int32_t *)arg2[1] + 0xe0),
                                    (double)*(float *)(*(int32_t *)arg2[2] + 0xe0),
                                    (double)*(float *)(*(int32_t *)arg2[3] + 0xe0),
                                    (double)(float)((int32_t *)*arg2)[1],
                                    (double)*(float *)(arg2[1] + 4),
                                    (double)(float)((int32_t *)arg2[2])[1],
                                    (double)(float)((int32_t *)arg2[3])[1],arg3,arg4);
  fVal1 = (float)fVal16;
  fVal16 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*arg2 + 0xd0),
                                    (double)*(float *)(*(int32_t *)arg2[1] + 0xd0),
                                    (double)*(float *)(*(int32_t *)arg2[2] + 0xd0),
                                    (double)*(float *)(*(int32_t *)arg2[3] + 0xd0),
                                    (double)(float)((int32_t *)*arg2)[1],
                                    (double)(float)((int32_t *)arg2[1])[1],
                                    (double)(float)((int32_t *)arg2[2])[1],
                                    (double)(float)((int32_t *)arg2[3])[1],arg3,arg4);
  ptrVal6 = (int32_t *)arg2[1];
  fVal2 = (float)fVal16;
  fVal18 = (float)((int32_t *)arg2[2])[1] - (float)ptrVal6[1];
  if (fVal18 == 0.0) {
    iVal8 = *ptrVal6;
    local_88 = *(float *)(iVal8 + 0xd4);
    local_84 = *(float *)(iVal8 + 0xd8);
    local_80 = *(float *)(iVal8 + 0xdc);
    goto label_004f5c14;
  }
  if ((*(int32_t *)(arg1 + 0x264) == 0) || (fVal2 != 0.0)) {
    fVal18 = ((float)(double)((uint64_t)(((uint64_t)(arg4) << 32) | ((uint64_t)(arg3) & 0xFFFFFFFFULL))) - (float)ptrVal6[1]) / fVal18;
  }
  else if (fVal18 <= 0.5) {
label_004f5b93:
    fVal18 = 1.0;
  }
  else {
    fVal18 = ((float)(double)((uint64_t)(((uint64_t)(arg4) << 32) | ((uint64_t)(arg3) & 0xFFFFFFFFULL))) - (float)ptrVal6[1]) / (fVal18 - 0.5);
    if (0.0 <= fVal18) {
      if (1.0 < fVal18) goto label_004f5b93;
    }
    else {
      fVal18 = 0.0;
    }
  }
  iVal8 = *(int32_t *)arg2[2];
  iVal3 = *ptrVal6;
  local_88 = (*(float *)(iVal8 + 0xd4) - *(float *)(iVal3 + 0xd4)) * fVal18 +
             *(float *)(iVal3 + 0xd4);
  local_84 = (*(float *)(iVal8 + 0xd8) - *(float *)(iVal3 + 0xd8)) * fVal18 +
             *(float *)(iVal3 + 0xd8);
  local_80 = (*(float *)(iVal8 + 0xdc) - *(float *)(iVal3 + 0xdc)) * fVal18 +
             *(float *)(iVal3 + 0xdc);
label_004f5c14:
  Matrix_SetEuler(local_b0,local_3c,(float)fVal13,(float)fVal14);
  if (-1 < *(int32_t *)(*(int32_t *)arg2[1] + 0x8c)) {
    if ((arg6 == '\0') && (*(char *)(*(int32_t *)arg2[1] + 0x95) == '\0')) {
      iVal8 = 6;
      dPtr9 = (double *)(arg1 + 0x218);
      dPtr11 = &local_54;
    }
    else {
      EditCamera_AttachPosition();
      dPtr11 = (double *)(arg1 + 0x218);
      iVal8 = 6;
      dPtr9 = &local_54;
    }
    for (; iVal8 != 0; iVal8 = iVal8 + -1) {
      *(uint32_t *)dPtr11 = *(uint32_t *)dPtr9;
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
    }
  }
  if (-1 < *(int32_t *)(*(int32_t *)arg2[1] + 0x90)) {
    if ((arg6 == '\0') && (*(char *)(*(int32_t *)arg2[1] + 0x96) == '\0')) {
      iVal8 = 10;
      fPtr10 = (float *)(arg1 + 0x230);
      fPtr12 = local_b0;
    }
    else {
      EditCamera_AttachRotation();
      fPtr12 = (float *)(arg1 + 0x230);
      iVal8 = 10;
      fPtr10 = local_b0;
    }
    for (; iVal8 != 0; iVal8 = iVal8 + -1) {
      *fPtr12 = *fPtr10;
      fPtr10 = fPtr10 + 1;
      fPtr12 = fPtr12 + 1;
    }
  }
  if ((*(float *)(arg1 + 0x74) != 0.0) &&
     ((float)(double)((uint64_t)(((uint64_t)(arg4) << 32) | ((uint64_t)(arg3) & 0xFFFFFFFFULL))) < *(float *)(arg1 + 0x74))) {
    local_b8 = (float)(double)((uint64_t)(((uint64_t)(arg4) << 32) | ((uint64_t)(arg3) & 0xFFFFFFFFULL))) / *(float *)(arg1 + 0x74);
  }
  if ((*(float *)(arg1 + 0x78) == 0.0) ||
     (fVal13 = (long double)arg5 - (long double)(double)((uint64_t)(((uint64_t)(arg4) << 32) | ((uint64_t)(arg3) & 0xFFFFFFFFULL))),
     (long double)*(float *)(arg1 + 0x78) <= fVal13)) {
    fVal13 = (long double)local_38;
  }
  else {
    fVal13 = fVal13 / (long double)*(float *)(arg1 + 0x78);
  }
  if (fVal13 <= (long double)local_b8) {
    local_d0 = (float)fVal13;
  }
  else {
    local_d0 = local_b8;
  }
  if (0.0 <= local_d0) {
    if (1.0 < local_d0) {
      local_d0 = 1.0;
    }
  }
  else {
    local_d0 = 0.0;
  }
  fVal13 = (long double)Random_Float(&globalData_00a76c70);
  local_54 = (double)(((long double)0.5 - fVal13) * (long double)fVal1 * (long double)4096.0 + (long double)local_54
                     );
  fVal13 = (long double)Random_Float(&globalData_00a76c70);
  local_4c = (double)(((long double)0.5 - fVal13) * (long double)fVal1 * (long double)4096.0 + (long double)local_4c
                     );
  fVal13 = (long double)Random_Float();
  local_44 = (double)(((long double)0.5 - fVal13) * (long double)fVal1 * (long double)4096.0 + (long double)local_44
                     );
  fVal13 = (long double)Random_Float(&globalData_00a76c70);
  fVal13 = (long double)Random_Float(&globalData_00a76c70,
                                 (float)(((long double)0.5 - fVal13) * (long double)fVal1 *
                                        (long double)0.5340708));
  fVal18 = (float)(((long double)0.5 - fVal13) * (long double)fVal1 * (long double)0.5340708);
  fVal13 = (long double)Random_Float();
  Matrix_SetEuler
            (&local_7c,(float)(((long double)0.5 - fVal13) * (long double)fVal1 * (long double)0.5340708),fVal18
            );
  local_30[0] = local_7c * local_b0[0] + local_70 * local_b0[1] + local_64 * local_b0[2];
  local_30[1] = local_78 * local_b0[0] + local_6c * local_b0[1] + local_60 * local_b0[2];
  local_30[2] = local_74 * local_b0[0] + local_68 * local_b0[1] + local_5c * local_b0[2];
  local_c = local_58 + 1 + local_8c;
  local_30[3] = local_b0[3] * local_7c + local_a0 * local_70 + local_9c * local_64;
  local_20 = local_b0[3] * local_78 + local_a0 * local_6c + local_9c * local_60;
  local_1c = local_b0[3] * local_74 + local_a0 * local_68 + local_9c * local_5c;
  local_18 = local_98 * local_7c + local_94 * local_70 + local_90 * local_64;
  local_14 = local_98 * local_78 + local_94 * local_6c + local_90 * local_60;
  local_10 = local_98 * local_74 + local_94 * local_68 + local_90 * local_5c;
  fPtr10 = local_30;
  fPtr12 = local_b0;
  for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
    *fPtr12 = *fPtr10;
    fPtr10 = fPtr10 + 1;
    fPtr12 = fPtr12 + 1;
  }
  uVal19 = 0;
  fVal1 = (1.0 - local_d0) + local_d0 * *(float *)(arg1 + 0x70);
  uVal17 = 0;
  fVal18 = local_34;
  uVal7 = Screen_GetFrame();
  Camera_Set(globalData_00a76c7c,&local_54,local_b0,(float)fVal15,0x3f800000,0x447a0000,uVal7,
                     uVal17,fVal18,uVal19);
  if (*(char *)(arg1 + 0x26c) == '\0') {
    if ((globalData_00a76c80 != 0) && (arg6 != '\0')) {
      if (*(int32_t *)(arg1 + 0x25c) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x25c));
        *(uint32_t *)(arg1 + 0x25c) = 0;
      }
      iVal8 = *(int32_t *)arg2[1];
      if (*(int32_t *)(iVal8 + 0xcc) == 1) {
        uVal7 = LineFilter_New
                          (globalData_00a76c80,*(uint32_t *)(iVal8 + 0xd4),*(uint32_t *)(iVal8 + 0xd8),
                           *(uint32_t *)(iVal8 + 0xdc),0x4419999a,1);
        *(uint32_t *)(arg1 + 0x25c) = uVal7;
      }
      if (*(int32_t *)(*(int32_t *)arg2[1] + 0xcc) == 3) {
        BandFilter_NextCamera();
      }
      if (*(int32_t *)(arg1 + 0x264) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x264));
        *(uint32_t *)(arg1 + 0x264) = 0;
      }
      iVal8 = *(int32_t *)arg2[1];
      if ((*(int32_t *)(iVal8 + 0xcc) == 2) || (*(int32_t *)(iVal8 + 0xcc) == 3)) {
        uVal7 = BandFilter_New
                          (globalData_00a76c80,0x4419999a,*(uint32_t *)(iVal8 + 0xd4),
                           *(uint32_t *)(iVal8 + 0xd8),*(uint32_t *)(iVal8 + 0xdc),0x3c,0x5a,
                           fVal2);
        *(uint32_t *)(arg1 + 0x264) = uVal7;
      }
      if (*(int32_t *)(arg1 + 0x268) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x268));
        *(uint32_t *)(arg1 + 0x268) = 0;
      }
      if (*(int32_t *)(*(int32_t *)arg2[1] + 0xcc) == 4) {
        uVal7 = HandiCamFilter_New();
        *(uint32_t *)(arg1 + 0x268) = uVal7;
      }
    }
    if (*(int32_t *)(arg1 + 0x264) != 0) {
      BandFilter_SetColor(*(int32_t *)(arg1 + 0x264),local_88,local_84,local_80);
    }
    if (*(int32_t *)(arg1 + 0x25c) != 0) {
      LineFilter_SetLevel(*(int32_t *)(arg1 + 0x25c),fVal2);
    }
    if ((globalData_00a76c80 == 0) || (fVal1 == 1.0)) {
      if (*(int32_t *)(arg1 + 0x260) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x260));
        *(uint32_t *)(arg1 + 0x260) = 0;
      }
    }
    else {
      iVal8 = Display_GetMode();
      fVal2 = (float)*(int32_t *)(iVal8 + 8) + 1.0;
      iVal8 = Display_GetMode();
      if (*(int32_t *)(arg1 + 0x260) == 0) {
        uVal7 = WideScreenFilter_New
                          (globalData_00a76c80,0,0,0,0x43cccccd,(float)*(int32_t *)(iVal8 + 4) + 1.0,fVal2,0,0,
                           (1.0 - fVal1) * fVal2 * 0.5 + 1.0);
        *(uint32_t *)(arg1 + 0x260) = uVal7;
        return;
      }
    }
  }
  return;
}
