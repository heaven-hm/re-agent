/*
 * Project I.G.I. (2000) - decompiled function 004F55D0
 *
 * Name      : CutScene_Interpolate
 * Module    : cutscene
 * Signature : void CutScene_Interpolate(int32_t parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t parameter4, double parameter5,char parameter6)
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

void CutScene_Interpolate(int32_t parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t parameter4, double parameter5,char parameter6)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  double *doublePointer9;
  float *floatPointer10;
  double *doublePointer11;
  float *floatPointer12;
  long double floatValue13;
  long double floatValue14;
  long double floatValue15;
  long double floatValue16;
  uint32_t unsignedValue17;
  float floatValue18;
  uint32_t unsignedValue19;
  float localValue_d0;
  float localValue_cc;
  float localValue_c4;
  float localValue_c0;
  float localValue_b8;
  float localValue_b0 [4];
  float localValue_a0;
  float localValue_9c;
  float localValue_98;
  float localValue_94;
  float localValue_90;
  int32_t localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  float localValue_7c;
  float localValue_78;
  float localValue_74;
  float localValue_70;
  float localValue_6c;
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  int32_t localValue_58;
  double localValue_54;
  double localValue_4c;
  double localValue_44;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30 [4];
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  int32_t localValue_c;

  localValue_b8 = 1.0;
  localValue_38 = 1.0;
  integerValue8 = *(int32_t *)*parameter2;
  localValue_c4 = *(float *)(integerValue8 + 0x98);
  integerValue3 = *(int32_t *)parameter2[1];
  localValue_d0 = *(float *)(integerValue3 + 0x98);
  integerValue4 = *(int32_t *)parameter2[2];
  localValue_cc = *(float *)(integerValue4 + 0x98);
  integerValue5 = *(int32_t *)parameter2[3];
  localValue_c0 = *(float *)(integerValue5 + 0x98);
  if (localValue_c4 < 0.0) {
    localValue_c4 = *(float *)(parameter1 + 0x210);
  }
  if (localValue_d0 < 0.0) {
    localValue_d0 = *(float *)(parameter1 + 0x210);
  }
  if (localValue_cc < 0.0) {
    localValue_cc = *(float *)(parameter1 + 0x210);
  }
  if (localValue_c0 < 0.0) {
    localValue_c0 = *(float *)(parameter1 + 0x210);
  }
  floatValue13 = (long double)CutScene_Spline(*(uint32_t *)(integerValue8 + 0x20),*(uint32_t *)(integerValue8 + 0x24),
                                    *(uint32_t *)(integerValue3 + 0x20),*(uint32_t *)(integerValue3 + 0x24),
                                    *(uint32_t *)(integerValue4 + 0x20),*(uint32_t *)(integerValue4 + 0x24),
                                    *(uint32_t *)(integerValue5 + 0x20),*(uint32_t *)(integerValue5 + 0x24),
                                    (double)*(float *)(*parameter2 + 4),
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)*(float *)(parameter2[2] + 4),
                                    (double)*(float *)(parameter2[3] + 4),parameter3,parameter4);
  localValue_54 = (double)floatValue13;
  integerValue8 = *(int32_t *)parameter2[3];
  integerValue3 = *(int32_t *)parameter2[2];
  floatValue13 = (long double)CutScene_Spline(*(uint32_t *)(*(int32_t *)*parameter2 + 0x28),
                                    *(uint32_t *)(*(int32_t *)*parameter2 + 0x2c),
                                    *(uint32_t *)(*(int32_t *)parameter2[1] + 0x28),
                                    *(uint32_t *)(*(int32_t *)parameter2[1] + 0x2c),
                                    *(uint32_t *)(integerValue3 + 0x28),*(uint32_t *)(integerValue3 + 0x2c),
                                    *(uint32_t *)(integerValue8 + 0x28),*(uint32_t *)(integerValue8 + 0x2c),
                                    (double)*(float *)(*parameter2 + 4),
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)(float)((int32_t *)parameter2[2])[1],
                                    (double)(float)((int32_t *)parameter2[3])[1],parameter3,parameter4);
  localValue_4c = (double)floatValue13;
  integerValue8 = *(int32_t *)parameter2[3];
  integerValue3 = *(int32_t *)parameter2[2];
  floatValue13 = (long double)CutScene_Spline(*(uint32_t *)(*(int32_t *)*parameter2 + 0x30),
                                    *(uint32_t *)(*(int32_t *)*parameter2 + 0x34),
                                    *(uint32_t *)(*(int32_t *)parameter2[1] + 0x30),
                                    *(uint32_t *)(*(int32_t *)parameter2[1] + 0x34),
                                    *(uint32_t *)(integerValue3 + 0x30),*(uint32_t *)(integerValue3 + 0x34),
                                    *(uint32_t *)(integerValue8 + 0x30),*(uint32_t *)(integerValue8 + 0x34),
                                    (double)*(float *)(*parameter2 + 4),
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)(float)((int32_t *)parameter2[2])[1],
                                    (double)(float)((int32_t *)parameter2[3])[1],parameter3,parameter4);
  localValue_44 = (double)floatValue13;
  floatValue13 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*parameter2 + 0x3c),
                                    (double)*(float *)(*(int32_t *)parameter2[1] + 0x3c),
                                    (double)*(float *)(*(int32_t *)parameter2[2] + 0x3c),
                                    (double)*(float *)(*(int32_t *)parameter2[3] + 0x3c),
                                    (double)(float)((int32_t *)*parameter2)[1],
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)(float)((int32_t *)parameter2[2])[1],
                                    (double)(float)((int32_t *)parameter2[3])[1],parameter3,parameter4);
  localValue_3c = (float)floatValue13;
  floatValue13 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*parameter2 + 0x40),
                                    (double)*(float *)(*(int32_t *)parameter2[1] + 0x40),
                                    (double)*(float *)(*(int32_t *)parameter2[2] + 0x40),
                                    (double)*(float *)(*(int32_t *)parameter2[3] + 0x40),
                                    (double)(float)((int32_t *)*parameter2)[1],
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)(float)((int32_t *)parameter2[2])[1],
                                    (double)(float)((int32_t *)parameter2[3])[1],parameter3,parameter4);
  floatValue14 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*parameter2 + 0x44),
                                    (double)*(float *)(*(int32_t *)parameter2[1] + 0x44),
                                    (double)*(float *)(*(int32_t *)parameter2[2] + 0x44),
                                    (double)*(float *)(*(int32_t *)parameter2[3] + 0x44),
                                    (double)(float)((int32_t *)*parameter2)[1],
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)(float)((int32_t *)parameter2[2])[1],
                                    (double)(float)((int32_t *)parameter2[3])[1],parameter3,parameter4);
  floatValue15 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*parameter2 + 0x88),
                                    (double)*(float *)(*(int32_t *)parameter2[1] + 0x88),
                                    (double)*(float *)(*(int32_t *)parameter2[2] + 0x88),
                                    (double)*(float *)(*(int32_t *)parameter2[3] + 0x88),
                                    (double)(float)((int32_t *)*parameter2)[1],
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)(float)((int32_t *)parameter2[2])[1],
                                    (double)(float)((int32_t *)parameter2[3])[1],parameter3,parameter4);
  floatValue16 = (long double)CutScene_Spline((double)localValue_c4,(double)localValue_d0,(double)localValue_cc,
                                    (double)localValue_c0,(double)*(float *)(*parameter2 + 4),
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)*(float *)(parameter2[2] + 4),
                                    (double)*(float *)(parameter2[3] + 4),parameter3,parameter4);
  localValue_34 = (float)floatValue16;
  floatValue16 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*parameter2 + 0xe0),
                                    (double)*(float *)(*(int32_t *)parameter2[1] + 0xe0),
                                    (double)*(float *)(*(int32_t *)parameter2[2] + 0xe0),
                                    (double)*(float *)(*(int32_t *)parameter2[3] + 0xe0),
                                    (double)(float)((int32_t *)*parameter2)[1],
                                    (double)*(float *)(parameter2[1] + 4),
                                    (double)(float)((int32_t *)parameter2[2])[1],
                                    (double)(float)((int32_t *)parameter2[3])[1],parameter3,parameter4);
  floatValue1 = (float)floatValue16;
  floatValue16 = (long double)CutScene_Spline((double)*(float *)(*(int32_t *)*parameter2 + 0xd0),
                                    (double)*(float *)(*(int32_t *)parameter2[1] + 0xd0),
                                    (double)*(float *)(*(int32_t *)parameter2[2] + 0xd0),
                                    (double)*(float *)(*(int32_t *)parameter2[3] + 0xd0),
                                    (double)(float)((int32_t *)*parameter2)[1],
                                    (double)(float)((int32_t *)parameter2[1])[1],
                                    (double)(float)((int32_t *)parameter2[2])[1],
                                    (double)(float)((int32_t *)parameter2[3])[1],parameter3,parameter4);
  pointerValue6 = (int32_t *)parameter2[1];
  floatValue2 = (float)floatValue16;
  floatValue18 = (float)((int32_t *)parameter2[2])[1] - (float)pointerValue6[1];
  if (floatValue18 == 0.0) {
    integerValue8 = *pointerValue6;
    localValue_88 = *(float *)(integerValue8 + 0xd4);
    localValue_84 = *(float *)(integerValue8 + 0xd8);
    localValue_80 = *(float *)(integerValue8 + 0xdc);
    goto label_004f5c14;
  }
  if ((*(int32_t *)(parameter1 + 0x264) == 0) || (floatValue2 != 0.0)) {
    floatValue18 = ((float)(double)((uint64_t)(((uint64_t)(parameter4) << 32) | ((uint64_t)(parameter3) & 0xFFFFFFFFULL))) - (float)pointerValue6[1]) / floatValue18;
  }
  else if (floatValue18 <= 0.5) {
label_004f5b93:
    floatValue18 = 1.0;
  }
  else {
    floatValue18 = ((float)(double)((uint64_t)(((uint64_t)(parameter4) << 32) | ((uint64_t)(parameter3) & 0xFFFFFFFFULL))) - (float)pointerValue6[1]) / (floatValue18 - 0.5);
    if (0.0 <= floatValue18) {
      if (1.0 < floatValue18) goto label_004f5b93;
    }
    else {
      floatValue18 = 0.0;
    }
  }
  integerValue8 = *(int32_t *)parameter2[2];
  integerValue3 = *pointerValue6;
  localValue_88 = (*(float *)(integerValue8 + 0xd4) - *(float *)(integerValue3 + 0xd4)) * floatValue18 +
             *(float *)(integerValue3 + 0xd4);
  localValue_84 = (*(float *)(integerValue8 + 0xd8) - *(float *)(integerValue3 + 0xd8)) * floatValue18 +
             *(float *)(integerValue3 + 0xd8);
  localValue_80 = (*(float *)(integerValue8 + 0xdc) - *(float *)(integerValue3 + 0xdc)) * floatValue18 +
             *(float *)(integerValue3 + 0xdc);
label_004f5c14:
  Mat33_FromEulerAngles(localValue_b0,localValue_3c,(float)floatValue13,(float)floatValue14);
  if (-1 < *(int32_t *)(*(int32_t *)parameter2[1] + 0x8c)) {
    if ((parameter6 == '\0') && (*(char *)(*(int32_t *)parameter2[1] + 0x95) == '\0')) {
      integerValue8 = 6;
      doublePointer9 = (double *)(parameter1 + 0x218);
      doublePointer11 = &localValue_54;
    }
    else {
      EditCamera_AttachPosition();
      doublePointer11 = (double *)(parameter1 + 0x218);
      integerValue8 = 6;
      doublePointer9 = &localValue_54;
    }
    for (; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *(uint32_t *)doublePointer11 = *(uint32_t *)doublePointer9;
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
    }
  }
  if (-1 < *(int32_t *)(*(int32_t *)parameter2[1] + 0x90)) {
    if ((parameter6 == '\0') && (*(char *)(*(int32_t *)parameter2[1] + 0x96) == '\0')) {
      integerValue8 = 10;
      floatPointer10 = (float *)(parameter1 + 0x230);
      floatPointer12 = localValue_b0;
    }
    else {
      EditCamera_AttachRotation();
      floatPointer12 = (float *)(parameter1 + 0x230);
      integerValue8 = 10;
      floatPointer10 = localValue_b0;
    }
    for (; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *floatPointer12 = *floatPointer10;
      floatPointer10 = floatPointer10 + 1;
      floatPointer12 = floatPointer12 + 1;
    }
  }
  if ((*(float *)(parameter1 + 0x74) != 0.0) &&
     ((float)(double)((uint64_t)(((uint64_t)(parameter4) << 32) | ((uint64_t)(parameter3) & 0xFFFFFFFFULL))) < *(float *)(parameter1 + 0x74))) {
    localValue_b8 = (float)(double)((uint64_t)(((uint64_t)(parameter4) << 32) | ((uint64_t)(parameter3) & 0xFFFFFFFFULL))) / *(float *)(parameter1 + 0x74);
  }
  if ((*(float *)(parameter1 + 0x78) == 0.0) ||
     (floatValue13 = (long double)parameter5 - (long double)(double)((uint64_t)(((uint64_t)(parameter4) << 32) | ((uint64_t)(parameter3) & 0xFFFFFFFFULL))),
     (long double)*(float *)(parameter1 + 0x78) <= floatValue13)) {
    floatValue13 = (long double)localValue_38;
  }
  else {
    floatValue13 = floatValue13 / (long double)*(float *)(parameter1 + 0x78);
  }
  if (floatValue13 <= (long double)localValue_b8) {
    localValue_d0 = (float)floatValue13;
  }
  else {
    localValue_d0 = localValue_b8;
  }
  if (0.0 <= localValue_d0) {
    if (1.0 < localValue_d0) {
      localValue_d0 = 1.0;
    }
  }
  else {
    localValue_d0 = 0.0;
  }
  floatValue13 = (long double)Random_Float(&globalData_00a76c70);
  localValue_54 = (double)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)4096.0 + (long double)localValue_54
                     );
  floatValue13 = (long double)Random_Float(&globalData_00a76c70);
  localValue_4c = (double)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)4096.0 + (long double)localValue_4c
                     );
  floatValue13 = (long double)Random_Float();
  localValue_44 = (double)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)4096.0 + (long double)localValue_44
                     );
  floatValue13 = (long double)Random_Float(&globalData_00a76c70);
  floatValue13 = (long double)Random_Float(&globalData_00a76c70,
                                 (float)(((long double)0.5 - floatValue13) * (long double)floatValue1 *
                                        (long double)0.5340708));
  floatValue18 = (float)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)0.5340708);
  floatValue13 = (long double)Random_Float();
  Mat33_FromEulerAngles
            (&localValue_7c,(float)(((long double)0.5 - floatValue13) * (long double)floatValue1 * (long double)0.5340708),floatValue18
            );
  localValue_30[0] = localValue_7c * localValue_b0[0] + localValue_70 * localValue_b0[1] + localValue_64 * localValue_b0[2];
  localValue_30[1] = localValue_78 * localValue_b0[0] + localValue_6c * localValue_b0[1] + localValue_60 * localValue_b0[2];
  localValue_30[2] = localValue_74 * localValue_b0[0] + localValue_68 * localValue_b0[1] + localValue_5c * localValue_b0[2];
  localValue_c = localValue_58 + 1 + localValue_8c;
  localValue_30[3] = localValue_b0[3] * localValue_7c + localValue_a0 * localValue_70 + localValue_9c * localValue_64;
  localValue_20 = localValue_b0[3] * localValue_78 + localValue_a0 * localValue_6c + localValue_9c * localValue_60;
  localValue_1c = localValue_b0[3] * localValue_74 + localValue_a0 * localValue_68 + localValue_9c * localValue_5c;
  localValue_18 = localValue_98 * localValue_7c + localValue_94 * localValue_70 + localValue_90 * localValue_64;
  localValue_14 = localValue_98 * localValue_78 + localValue_94 * localValue_6c + localValue_90 * localValue_60;
  localValue_10 = localValue_98 * localValue_74 + localValue_94 * localValue_68 + localValue_90 * localValue_5c;
  floatPointer10 = localValue_30;
  floatPointer12 = localValue_b0;
  for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *floatPointer12 = *floatPointer10;
    floatPointer10 = floatPointer10 + 1;
    floatPointer12 = floatPointer12 + 1;
  }
  unsignedValue19 = 0;
  floatValue1 = (1.0 - localValue_d0) + localValue_d0 * *(float *)(parameter1 + 0x70);
  unsignedValue17 = 0;
  floatValue18 = localValue_34;
  unsignedValue7 = Screen_GetFrame();
  Camera_SubmitFrame(globalData_00a76c7c,&localValue_54,localValue_b0,(float)floatValue15,0x3f800000,0x447a0000,unsignedValue7,
                     unsignedValue17,floatValue18,unsignedValue19);
  if (*(char *)(parameter1 + 0x26c) == '\0') {
    if ((globalData_00a76c80 != 0) && (parameter6 != '\0')) {
      if (*(int32_t *)(parameter1 + 0x25c) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x25c));
        *(uint32_t *)(parameter1 + 0x25c) = 0;
      }
      integerValue8 = *(int32_t *)parameter2[1];
      if (*(int32_t *)(integerValue8 + 0xcc) == 1) {
        unsignedValue7 = Camera_ApplyWideScreen
                          (globalData_00a76c80,*(uint32_t *)(integerValue8 + 0xd4),*(uint32_t *)(integerValue8 + 0xd8),
                           *(uint32_t *)(integerValue8 + 0xdc),0x4419999a,1);
        *(uint32_t *)(parameter1 + 0x25c) = unsignedValue7;
      }
      if (*(int32_t *)(*(int32_t *)parameter2[1] + 0xcc) == 3) {
        BandFilter_NextCamera();
      }
      if (*(int32_t *)(parameter1 + 0x264) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x264));
        *(uint32_t *)(parameter1 + 0x264) = 0;
      }
      integerValue8 = *(int32_t *)parameter2[1];
      if ((*(int32_t *)(integerValue8 + 0xcc) == 2) || (*(int32_t *)(integerValue8 + 0xcc) == 3)) {
        unsignedValue7 = Camera_UpdateViewCone
                          (globalData_00a76c80,0x4419999a,*(uint32_t *)(integerValue8 + 0xd4),
                           *(uint32_t *)(integerValue8 + 0xd8),*(uint32_t *)(integerValue8 + 0xdc),0x3c,0x5a,
                           floatValue2);
        *(uint32_t *)(parameter1 + 0x264) = unsignedValue7;
      }
      if (*(int32_t *)(parameter1 + 0x268) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x268));
        *(uint32_t *)(parameter1 + 0x268) = 0;
      }
      if (*(int32_t *)(*(int32_t *)parameter2[1] + 0xcc) == 4) {
        unsignedValue7 = HandiCamFilter_New();
        *(uint32_t *)(parameter1 + 0x268) = unsignedValue7;
      }
    }
    if (*(int32_t *)(parameter1 + 0x264) != 0) {
      BandFilter_SetColor(*(int32_t *)(parameter1 + 0x264),localValue_88,localValue_84,localValue_80);
    }
    if (*(int32_t *)(parameter1 + 0x25c) != 0) {
      LineFilter_SetLevel(*(int32_t *)(parameter1 + 0x25c),floatValue2);
    }
    if ((globalData_00a76c80 == 0) || (floatValue1 == 1.0)) {
      if (*(int32_t *)(parameter1 + 0x260) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x260));
        *(uint32_t *)(parameter1 + 0x260) = 0;
      }
    }
    else {
      integerValue8 = Display_GetActiveMode();
      floatValue2 = (float)*(int32_t *)(integerValue8 + 8) + 1.0;
      integerValue8 = Display_GetActiveMode();
      if (*(int32_t *)(parameter1 + 0x260) == 0) {
        unsignedValue7 = Camera_ApplyPostProcess
                          (globalData_00a76c80,0,0,0,0x43cccccd,(float)*(int32_t *)(integerValue8 + 4) + 1.0,floatValue2,0,0,
                           (1.0 - floatValue1) * floatValue2 * 0.5 + 1.0);
        *(uint32_t *)(parameter1 + 0x260) = unsignedValue7;
        return;
      }
    }
  }
  return;
}
