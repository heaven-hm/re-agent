/*
 * Project I.G.I. (2000) - decompiled function 004F55D0
 *
 * Name      : CutScene_Interpolate
 * Module    : cutscene
 * Signature : uint32_t CutScene_Interpolate(int32_t param1, int32_t * param2, uint32_t param3, uint32_t param4, double param5, int32_t param6)
 * Evidence  : CFG gate PASS, structural score 0.938, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_Interpolate(int32_t param1, int32_t * param2, uint32_t param3, uint32_t param4, double param5, int32_t param6)
{
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t * ptrVal6;
  uint32_t frame;
  int32_t mode;
  double * doublePtr9;
  float * floatPtr10;
  double * doublePtr11;
  float * floatPtr12;
  long double floatValue13;
  long double floatValue14;
  long double floatValue15;
  long double floatValue16;
  uint32_t uintValue17;
  float floatValue18;
  uint32_t uintValue19;
  float localVar_d0;
  float localVar_cc;
  float localVar_c4;
  float localVar_c0;
  float localVar_b8;
  float localVar_b0 [4];
  float localVar_a0;
  float localVar_9c;
  float localVar_98;
  float localVar_94;
  float localVar_90;
  int32_t localVar_8c;
  float localVar_88;
  float localVar_84;
  float localVar_80;
  float localVar_7c;
  float localVar_78;
  float localVar_74;
  float localVar_70;
  float localVar_6c;
  float localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  int32_t localVar_58;
  double localVar_54;
  double localVar_4c;
  double localVar_44;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30 [4];
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  int32_t localVar_c;

  localVar_b8 = 1.0;
  localVar_38 = 1.0;
  mode = *(int32_t *)*param2;
  localVar_c4 = *(float *)(mode + 0x98);
  intValue3 = *(int32_t *)param2[1];
  localVar_d0 = *(float *)(intValue3 + 0x98);
  intValue4 = *(int32_t *)param2[2];
  localVar_cc = *(float *)(intValue4 + 0x98);
  intValue5 = *(int32_t *)param2[3];
  localVar_c0 = *(float *)(intValue5 + 0x98);
  if (localVar_c4 < 0.0) {
    localVar_c4 = *(float *)(param1 + 0x210);
  }
  if (localVar_d0 < 0.0) {
    localVar_d0 = *(float *)(param1 + 0x210);
  }
  if (localVar_cc < 0.0) {
    localVar_cc = *(float *)(param1 + 0x210);
  }
  if (localVar_c0 < 0.0) {
    localVar_c0 = *(float *)(param1 + 0x210);
  }
  floatValue13 = (long double)CutScene_Spline(*(uint32_t *)(mode + 0x20),*(uint32_t *)(mode + 0x24),
                                    *(uint32_t *)(intValue3 + 0x20),*(uint32_t *)(intValue3 + 0x24),
                                    *(uint32_t *)(intValue4 + 0x20),*(uint32_t *)(intValue4 + 0x24),
                                    *(uint32_t *)(intValue5 + 0x20),*(uint32_t *)(intValue5 + 0x24),
                                    (double)*(float *)(*param2 + 4),
                                    (double)*(float *)(param2[1] + 4),
                                    (double)*(float *)(param2[2] + 4),
                                    (double)*(float *)(param2[3] + 4),param3,param4);
  localVar_54 = (double)floatValue13;
  mode = *(int32_t *)param2[3];
  intValue3 = *(int32_t *)param2[2];
  floatValue13 = (long double)CutScene_Spline(*(uint32_t *)(*(int32_t *)*param2 + 0x28),
                                    *(uint32_t *)(*(int32_t *)*param2 + 0x2c),
                                    *(uint32_t *)(*(int32_t *)param2[1] + 0x28),
                                    *(uint32_t *)(*(int32_t *)param2[1] + 0x2c),
                                    *(uint32_t *)(intValue3 + 0x28),*(uint32_t *)(intValue3 + 0x2c),
                                    *(uint32_t *)(mode + 0x28),*(uint32_t *)(mode + 0x2c),
                                    (double)*(float *)(*param2 + 4),
                                    (double)*(float *)(param2[1] + 4),
                                    (double)(float)((int32_t *)param2[2])[1],
                                    (double)(float)((int32_t *)param2[3])[1],param3,param4);
  localVar_4c = (double)floatValue13;
  mode = *(int32_t *)param2[3];
  intValue3 = *(int32_t *)param2[2];
  floatValue13 = (long double)CutScene_Spline(*(uint32_t *)(*(int32_t *)*param2 + 0x30),
                                    *(uint32_t *)(*(int32_t *)*param2 + 0x34),
                                    *(uint32_t *)(*(int32_t *)param2[1] + 0x30),
                                    *(uint32_t *)(*(int32_t *)param2[1] + 0x34),
                                    *(uint32_t *)(intValue3 + 0x30),*(uint32_t *)(intValue3 + 0x34),
                                    *(uint32_t *)(mode + 0x30),*(uint32_t *)(mode + 0x34),
                                    (double)*(float *)(*param2 + 4),
                                    (double)*(float *)(param2[1] + 4),
                                    (double)(float)((int32_t *)param2[2])[1],
                                    (double)(float)((int32_t *)param2[3])[1],param3,param4);
  localVar_44 = (double)floatValue13;
  floatValue13 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*param2 + 0x3c),
                                    (double)*(float *)(*(int32_t *)param2[1] + 0x3c),
                                    (double)*(float *)(*(int32_t *)param2[2] + 0x3c),
                                    (double)*(float *)(*(int32_t *)param2[3] + 0x3c),
                                    (double)(float)((int32_t *)*param2)[1],
                                    (double)*(float *)(param2[1] + 4),
                                    (double)(float)((int32_t *)param2[2])[1],
                                    (double)(float)((int32_t *)param2[3])[1],param3,param4);
  localVar_3c = (float)floatValue13;
  floatValue13 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*param2 + 0x40),
                                    (double)*(float *)(*(int32_t *)param2[1] + 0x40),
                                    (double)*(float *)(*(int32_t *)param2[2] + 0x40),
                                    (double)*(float *)(*(int32_t *)param2[3] + 0x40),
                                    (double)(float)((int32_t *)*param2)[1],
                                    (double)*(float *)(param2[1] + 4),
                                    (double)(float)((int32_t *)param2[2])[1],
                                    (double)(float)((int32_t *)param2[3])[1],param3,param4);
  floatValue14 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*param2 + 0x44),
                                    (double)*(float *)(*(int32_t *)param2[1] + 0x44),
                                    (double)*(float *)(*(int32_t *)param2[2] + 0x44),
                                    (double)*(float *)(*(int32_t *)param2[3] + 0x44),
                                    (double)(float)((int32_t *)*param2)[1],
                                    (double)*(float *)(param2[1] + 4),
                                    (double)(float)((int32_t *)param2[2])[1],
                                    (double)(float)((int32_t *)param2[3])[1],param3,param4);
  floatValue15 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*param2 + 0x88),
                                    (double)*(float *)(*(int32_t *)param2[1] + 0x88),
                                    (double)*(float *)(*(int32_t *)param2[2] + 0x88),
                                    (double)*(float *)(*(int32_t *)param2[3] + 0x88),
                                    (double)(float)((int32_t *)*param2)[1],
                                    (double)*(float *)(param2[1] + 4),
                                    (double)(float)((int32_t *)param2[2])[1],
                                    (double)(float)((int32_t *)param2[3])[1],param3,param4);
  floatValue16 = (long double)CutScene_Spline((double)localVar_c4,(double)localVar_d0,(double)localVar_cc,
                                    (double)localVar_c0,(double)*(float *)(*param2 + 4),
                                    (double)*(float *)(param2[1] + 4),
                                    (double)*(float *)(param2[2] + 4),
                                    (double)*(float *)(param2[3] + 4),param3,param4);
  localVar_34 = (float)floatValue16;
  floatValue16 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*param2 + 0xe0),
                                    (double)*(float *)(*(int32_t *)param2[1] + 0xe0),
                                    (double)*(float *)(*(int32_t *)param2[2] + 0xe0),
                                    (double)*(float *)(*(int32_t *)param2[3] + 0xe0),
                                    (double)(float)((int32_t *)*param2)[1],
                                    (double)*(float *)(param2[1] + 4),
                                    (double)(float)((int32_t *)param2[2])[1],
                                    (double)(float)((int32_t *)param2[3])[1],param3,param4);
  floatValue1 = (float)floatValue16;
  floatValue16 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*param2 + 0xd0),
                                    (double)*(float *)(*(int32_t *)param2[1] + 0xd0),
                                    (double)*(float *)(*(int32_t *)param2[2] + 0xd0),
                                    (double)*(float *)(*(int32_t *)param2[3] + 0xd0),
                                    (double)(float)((int32_t *)*param2)[1],
                                    (double)(float)((int32_t *)param2[1])[1],
                                    (double)(float)((int32_t *)param2[2])[1],
                                    (double)(float)((int32_t *)param2[3])[1],param3,param4);
  ptrVal6 = (int32_t *)param2[1];
  floatValue2 = (float)floatValue16;
  floatValue18 = (float)((int32_t *)param2[2])[1] - (float)ptrVal6[1];
  if (floatValue18 == 0.0) {
    mode = *ptrVal6;
    localVar_88 = *(float *)(mode + 0xd4);
    localVar_84 = *(float *)(mode + 0xd8);
    localVar_80 = *(float *)(mode + 0xdc);
    goto label_004f5c14;
  }
  if ((*(int32_t *)(param1 + 0x264) == 0) || (floatValue2 != 0.0)) {
    floatValue18 = ((float)(double)((uint64_t)(((uint64_t)(param4) << 32) | ((uint64_t)(param3) & 0xFFFFFFFFULL))) - (float)ptrVal6[1]) / floatValue18;
  }
  else if (floatValue18 <= 0.5) {
label_004f5b93:
    floatValue18 = 1.0;
  }
  else {
    floatValue18 = ((float)(double)((uint64_t)(((uint64_t)(param4) << 32) | ((uint64_t)(param3) & 0xFFFFFFFFULL))) - (float)ptrVal6[1]) / (floatValue18 - 0.5);
    if (0.0 <= floatValue18) {
      if (1.0 < floatValue18) goto label_004f5b93;
    }
    else {
      floatValue18 = 0.0;
    }
  }
  mode = *(int32_t *)param2[2];
  intValue3 = *ptrVal6;
  localVar_88 = (*(float *)(mode + 0xd4) - *(float *)(intValue3 + 0xd4)) * floatValue18 +
             *(float *)(intValue3 + 0xd4);
  localVar_84 = (*(float *)(mode + 0xd8) - *(float *)(intValue3 + 0xd8)) * floatValue18 +
             *(float *)(intValue3 + 0xd8);
  localVar_80 = (*(float *)(mode + 0xdc) - *(float *)(intValue3 + 0xdc)) * floatValue18 +
             *(float *)(intValue3 + 0xdc);
label_004f5c14:
  Matrix_SetEuler((Matrix *)(uintptr_t)(localVar_b0), (float)(localVar_3c), (float)((float)floatValue13), (float)((float)floatValue14));
  if (-1 < *(int32_t *)(*(int32_t *)param2[1] + 0x8c)) {
    if ((param6 == '\0') && (*(char *)(*(int32_t *)param2[1] + 0x95) == '\0')) {
      mode = 6;
      doublePtr9 = (double *)(param1 + 0x218);
      doublePtr11 = &localVar_54;
    }
    else {
      EditCamera_AttachPosition((Vec3d *)(uintptr_t)((Vec3d *)0), (Matrix *)(uintptr_t)((Matrix *)0), (Vec3d *)(uintptr_t)((Vec3d *)0), (Matrix *)(uintptr_t)((Matrix *)0), (int)((int)0));
      doublePtr11 = (double *)(param1 + 0x218);
      mode = 6;
      doublePtr9 = &localVar_54;
    }
    for (; mode != 0; mode = mode + -1) {
      *(uint32_t *)doublePtr11 = *(uint32_t *)doublePtr9;
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
    }
  }
  if (-1 < *(int32_t *)(*(int32_t *)param2[1] + 0x90)) {
    if ((param6 == '\0') && (*(char *)(*(int32_t *)param2[1] + 0x96) == '\0')) {
      mode = 10;
      floatPtr10 = (float *)(param1 + 0x230);
      floatPtr12 = localVar_b0;
    }
    else {
      EditCamera_AttachRotation((Vec3d *)(uintptr_t)((Vec3d *)0), (Matrix *)(uintptr_t)((Matrix *)0), (int)((int)0));
      floatPtr12 = (float *)(param1 + 0x230);
      mode = 10;
      floatPtr10 = localVar_b0;
    }
    for (; mode != 0; mode = mode + -1) {
      *floatPtr12 = *floatPtr10;
      floatPtr10 = floatPtr10 + 1;
      floatPtr12 = floatPtr12 + 1;
    }
  }
  if ((*(float *)(param1 + 0x74) != 0.0) &&
     ((float)(double)((uint64_t)(((uint64_t)(param4) << 32) | ((uint64_t)(param3) & 0xFFFFFFFFULL))) < *(float *)(param1 + 0x74))) {
    localVar_b8 = (float)(double)((uint64_t)(((uint64_t)(param4) << 32) | ((uint64_t)(param3) & 0xFFFFFFFFULL))) / *(float *)(param1 + 0x74);
  }
  if ((*(float *)(param1 + 0x78) == 0.0) ||
     (floatValue13 = (long double)param5 - (long double)(double)((uint64_t)(((uint64_t)(param4) << 32) | ((uint64_t)(param3) & 0xFFFFFFFFULL))),
     (long double)*(float *)(param1 + 0x78) <= floatValue13)) {
    floatValue13 = (long double)localVar_38;
  }
  else {
    floatValue13 = floatValue13 / (long double)*(float *)(param1 + 0x78);
  }
  if (floatValue13 <= (long double)localVar_b8) {
    localVar_d0 = (float)floatValue13;
  }
  else {
    localVar_d0 = localVar_b8;
  }
  if (0.0 <= localVar_d0) {
    if (1.0 < localVar_d0) {
      localVar_d0 = 1.0;
    }
  }
  else {
    localVar_d0 = 0.0;
  }
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c70));
  localVar_54 = (double)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)4096.0 + (long double)localVar_54
                     );
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c70));
  localVar_4c = (double)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)4096.0 + (long double)localVar_4c
                     );
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)((Random *)0));
  localVar_44 = (double)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)4096.0 + (long double)localVar_44
                     );
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c70));
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)((Random *)(&globalData_00a76c70)));
  floatValue18 = (float)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)0.5340708);
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)((Random *)0));
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)((Matrix *)(&localVar_7c)), (float)((float)((float)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)0.5340708))), (float)((float)(floatValue18)), (float)((float)0));
  localVar_30[0] = localVar_7c * localVar_b0[0] + localVar_70 * localVar_b0[1] + localVar_64 * localVar_b0[2];
  localVar_30[1] = localVar_78 * localVar_b0[0] + localVar_6c * localVar_b0[1] + localVar_60 * localVar_b0[2];
  localVar_30[2] = localVar_74 * localVar_b0[0] + localVar_68 * localVar_b0[1] + localVar_5c * localVar_b0[2];
  localVar_c = localVar_58 + 1 + localVar_8c;
  localVar_30[3] = localVar_b0[3] * localVar_7c + localVar_a0 * localVar_70 + localVar_9c * localVar_64;
  localVar_20 = localVar_b0[3] * localVar_78 + localVar_a0 * localVar_6c + localVar_9c * localVar_60;
  localVar_1c = localVar_b0[3] * localVar_74 + localVar_a0 * localVar_68 + localVar_9c * localVar_5c;
  localVar_18 = localVar_98 * localVar_7c + localVar_94 * localVar_70 + localVar_90 * localVar_64;
  localVar_14 = localVar_98 * localVar_78 + localVar_94 * localVar_6c + localVar_90 * localVar_60;
  localVar_10 = localVar_98 * localVar_74 + localVar_94 * localVar_68 + localVar_90 * localVar_5c;
  floatPtr10 = localVar_30;
  floatPtr12 = localVar_b0;
  for (mode = 10; mode != 0; mode = mode + -1) {
    *floatPtr12 = *floatPtr10;
    floatPtr10 = floatPtr10 + 1;
    floatPtr12 = floatPtr12 + 1;
  }
  uintValue19 = 0;
  floatValue1 = (1.0 - localVar_d0) + localVar_d0 * *(float *)(param1 + 0x70);
  uintValue17 = 0;
  floatValue18 = localVar_34;
  frame = Screen_GetFrame();
  Camera_Set(globalData_00a76c7c,&localVar_54,localVar_b0,(float)floatValue15,0x3f800000,0x447a0000,frame,
                     uintValue17,floatValue18,uintValue19);
  if (*(char *)(param1 + 0x26c) == '\0') {
    if ((globalData_00a76c80 != 0) && (param6 != '\0')) {
      if (*(int32_t *)(param1 + 0x25c) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(param1 + 0x25c)));
        *(uint32_t *)(param1 + 0x25c) = 0;
      }
      mode = *(int32_t *)param2[1];
      if (*(int32_t *)(mode + 0xcc) == 1) {
        frame = LineFilter_New
                          (globalData_00a76c80,*(uint32_t *)(mode + 0xd4),*(uint32_t *)(mode + 0xd8),
                           *(uint32_t *)(mode + 0xdc),0x4419999a,1);
        *(uint32_t *)(param1 + 0x25c) = frame;
      }
      if (*(int32_t *)(*(int32_t *)param2[1] + 0xcc) == 3) {
        BandFilter_NextCamera();
      }
      if (*(int32_t *)(param1 + 0x264) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(param1 + 0x264)));
        *(uint32_t *)(param1 + 0x264) = 0;
      }
      mode = *(int32_t *)param2[1];
      if ((*(int32_t *)(mode + 0xcc) == 2) || (*(int32_t *)(mode + 0xcc) == 3)) {
        frame = BandFilter_New
                          ((void *)(uintptr_t)(globalData_00a76c80), (float)(0x4419999a), (float)(*(uint32_t *)(mode + 0xd4)), (float)(*(uint32_t *)(mode + 0xd8)), (float)(*(uint32_t *)(mode + 0xdc)), (int)(0x3c), (int)(0x5a), (float)(floatValue2));
        *(uint32_t *)(param1 + 0x264) = frame;
      }
      if (*(int32_t *)(param1 + 0x268) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(param1 + 0x268)));
        *(uint32_t *)(param1 + 0x268) = 0;
      }
      if (*(int32_t *)(*(int32_t *)param2[1] + 0xcc) == 4) {
        frame = HandiCamFilter_New((void *)(uintptr_t)((void *)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0));
        *(uint32_t *)(param1 + 0x268) = frame;
      }
    }
    if (*(int32_t *)(param1 + 0x264) != 0) {
      BandFilter_SetColor((BandFilter *)(uintptr_t)(*(int32_t *)(param1 + 0x264)), (float)(localVar_88), (float)(localVar_84), (float)(localVar_80));
    }
    if (*(int32_t *)(param1 + 0x25c) != 0) {
      LineFilter_SetLevel((LineFilter *)(uintptr_t)(*(int32_t *)(param1 + 0x25c)), (float)(floatValue2));
    }
    if ((globalData_00a76c80 == 0) || (floatValue1 == 1.0)) {
      if (*(int32_t *)(param1 + 0x260) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(param1 + 0x260)));
        *(uint32_t *)(param1 + 0x260) = 0;
      }
    }
    else {
      mode = Display_GetMode();
      floatValue2 = (float)*(int32_t *)(mode + 8) + 1.0;
      mode = Display_GetMode();
      if (*(int32_t *)(param1 + 0x260) == 0) {
        frame = WideScreenFilter_New
                          ((void *)(uintptr_t)(globalData_00a76c80), (float)(0), (float)(0), (float)(0), (float)(0x43cccccd), (float)((float)*(int32_t *)(mode + 4) + 1.0), (float)(floatValue2), (float)(0), (float)(0), (float)((1.0 - floatValue1) * floatValue2 * 0.5 + 1.0));
        *(uint32_t *)(param1 + 0x260) = frame;
        return 0;
      }
    }
  }
  return 0;
}
