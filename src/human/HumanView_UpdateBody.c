/*
 * Project I.G.I. (2000) - decompiled function 00464BD0
 *
 * Name      : HumanView_UpdateBody
 * Module    : human
 * Signature : void HumanView_UpdateBody(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_UpdateBody(int32_t parameter1,float parameter2)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  bool byteValue5;
  float floatValue6;
  double doubleValue7;
  char characterValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  uint64_t *unsignedPointer11;
  double *doublePointer12;
  float *floatPointer13;
  uint32_t *unsignedPointer14;
  double *doublePointer15;
  float *floatPointer16;
  long double floatValue17;
  long double floatValue18;
  float localValue_130;
  float localValue_12c;
  float localValue_128;
  double localValue_124;
  double localValue_11c;
  double localValue_114;
  float localValue_10c;
  float localValue_108;
  float localValue_104;
  float localValue_100;
  uint64_t localValue_fc;
  float localValue_f4;
  float localValue_f0;
  float localValue_ec;
  float localValue_e8;
  float localValue_e4;
  float localValue_e0;
  float localValue_dc;
  float localValue_d8;
  float localValue_d4;
  float localValue_d0;
  int32_t localValue_cc;
  double localValue_c8;
  double localValue_c0;
  double localValue_b8;
  uint64_t localValue_b0;
  uint64_t localValue_a8;
  uint64_t localValue_a0;
  float localValue_98;
  float localValue_94;
  float localValue_90;
  int32_t localValue_8c;
  double localValue_88;
  double localValue_80;
  double localValue_78;
  uint8_t localValue_70 [8];
  double localValue_68;
  double localValue_60;
  double localValue_58;
  int32_t localValue_18;
  double localValue_10;

  localValue_108 = 0.0;
  localValue_104 = 0.0;
  localValue_100 = 0.0;
  localValue_130 = 0.0;
  localValue_fc = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_fc), 4)) << 32) | ((uint64_t)(*(float *)((int32_t)parameter2 + 0x4f8) + *(float *)(parameter1 + 0x120)) & 0xFFFFFFFFULL)));
  localValue_10c = *(float *)((int32_t)parameter2 + 0x508) + *(float *)(parameter1 + 300);
  if (*(float *)(parameter1 + 0x1b4) != 0.0) {
    unsignedValue9 = Game_GetRandom();
    floatValue17 = (long double)Random_Float(unsignedValue9);
    localValue_fc = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_fc), 4)) << 32) | ((uint64_t)((float)((long double)*(float *)(parameter1 + 0x1bc) *
                                        (long double)*(float *)(parameter1 + 0x1b4) *
                                        ((floatValue17 - (long double)0.5) + (floatValue17 - (long double)0.5)) +
                                       (long double)(float)localValue_fc)) & 0xFFFFFFFFULL)));
    unsignedValue9 = Game_GetRandom();
    floatValue17 = (long double)Random_Float(unsignedValue9);
    localValue_130 = (float)((long double)*(float *)(parameter1 + 0x1bc) * (long double)*(float *)(parameter1 + 0x1b4)
                       * ((floatValue17 - (long double)0.5) + (floatValue17 - (long double)0.5)));
    unsignedValue9 = Game_GetRandom();
    floatValue17 = (long double)Random_Float(unsignedValue9);
    localValue_10c = (float)((long double)*(float *)(parameter1 + 0x1bc) * (long double)*(float *)(parameter1 + 0x1b4)
                        * ((floatValue17 - (long double)0.5) + (floatValue17 - (long double)0.5)) + (long double)localValue_10c);
  }
  floatPointer1 = (float *)(parameter1 + 0xf8);
  Mat33_FromEulerAngles(floatPointer1,(float)localValue_fc,localValue_130,localValue_10c);
  Human_GetEyePos(&localValue_124,parameter2);
  localValue_128 = *(float *)(parameter1 + 0x1a4);
  floatValue17 = (long double)localValue_128;
  localValue_130 = *(float *)(parameter1 + 0x19c);
  localValue_12c = *(float *)(parameter1 + 0x1a0);
  if (*(float *)(parameter1 + 0x1b4) != 0.0) {
    unsignedValue9 = Game_GetRandom();
    floatValue17 = (long double)Random_Float(unsignedValue9);
    localValue_130 = (float)((long double)*(float *)(parameter1 + 0x1b8) * (long double)*(float *)(parameter1 + 0x1b4)
                        * ((floatValue17 - (long double)0.5) + (floatValue17 - (long double)0.5)) + (long double)localValue_130);
    unsignedValue9 = Game_GetRandom();
    floatValue17 = (long double)Random_Float(unsignedValue9);
    floatValue17 = (long double)*(float *)(parameter1 + 0x1b8) * (long double)*(float *)(parameter1 + 0x1b4) *
             ((floatValue17 - (long double)0.5) + (floatValue17 - (long double)0.5)) + (long double)localValue_128;
    if (0.0 <= *(float *)(parameter1 + 0x1b4)) {
      if ((0.0 < *(float *)(parameter1 + 0x1b4)) &&
         (floatValue2 = *(float *)(parameter1 + 0x1b4) - *(float *)(parameter1 + 0x1c0),
         *(float *)(parameter1 + 0x1b4) = floatValue2, floatValue2 < 0.0)) goto label_00464dd8;
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x1c0) + *(float *)(parameter1 + 0x1b4);
      *(float *)(parameter1 + 0x1b4) = floatValue2;
      if (0.0 < floatValue2) {
label_00464dd8:
        *(uint32_t *)(parameter1 + 0x1b4) = 0;
      }
    }
  }
  if (*(float *)(parameter1 + 0x1c4) != 0.0) {
    floatValue18 = (long double)fsin((long double)*(float *)(parameter1 + 0x1c8));
    floatValue17 = (long double)*(float *)(parameter1 + 0x1c4) * floatValue18 + floatValue17;
    localValue_100 = (float)((long double)*(float *)(parameter1 + 0x1c4) * (long double)0.075 * floatValue18);
    floatValue2 = *(float *)(parameter1 + 0x1c8) + 0.20943952;
    *(float *)(parameter1 + 0x1c8) = floatValue2;
    if (3.1415927 <= floatValue2) {
      *(uint32_t *)(parameter1 + 0x1c4) = 0;
    }
  }
  if (((localValue_130 != 0.0) || (localValue_12c != 0.0)) || (floatValue17 != (long double)0.0)) {
    floatValue2 = *(float *)(parameter1 + 0xfc);
    floatValue3 = *floatPointer1;
    floatValue6 = localValue_12c * *(float *)(parameter1 + 0x108);
    floatValue4 = *(float *)(parameter1 + 0x104);
    doublePointer12 = &localValue_124;
    doublePointer15 = &localValue_88;
    for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *(uint32_t *)doublePointer15 = *(uint32_t *)doublePointer12;
      doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
      doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
    }
    localValue_b0 = (double)(localValue_130 * floatValue3 + localValue_12c * floatValue2 + (float)localValue_124);
    localValue_12c = parameter2;
    localValue_a8 = (double)(localValue_130 * floatValue4 + floatValue6 + (float)localValue_11c);
    localValue_a0 = (double)(floatValue17 + (long double)localValue_114);
    unsignedValue9 = Game_GetEvent8(&localValue_130,0xffffffff,1);
    unsignedValue9 = Game_GetWorld(localValue_70,&localValue_88,&localValue_b0,1,unsignedValue9);
    World_TraceBatch(unsignedValue9);
    if (localValue_18 == 0) {
      unsignedPointer11 = &localValue_b0;
      doublePointer12 = &localValue_124;
      for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
        *(uint32_t *)doublePointer12 = *(uint32_t *)unsignedPointer11;
        unsignedPointer11 = (uint64_t *)((int32_t)unsignedPointer11 + 4);
        doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
      }
    }
    else {
      localValue_c8 = localValue_68 - localValue_88;
      localValue_c0 = localValue_60 - localValue_80;
      localValue_b8 = localValue_58 - localValue_78;
      floatValue17 = (long double)Vec3_Length(&localValue_c8);
      localValue_fc = (double)floatValue17;
      Vec3_Normalize(&localValue_c8);
      doubleValue7 = localValue_fc - 204.8;
      if (doubleValue7 < 0.0) {
        doubleValue7 = 0.0;
      }
      localValue_c8 = doubleValue7 * localValue_c8;
      localValue_c0 = doubleValue7 * localValue_c0;
      localValue_124 = localValue_c8 + localValue_88;
      localValue_11c = localValue_c0 + localValue_80;
      localValue_114 = doubleValue7 * localValue_b8 + localValue_78;
    }
  }
  doublePointer12 = &localValue_124;
  unsignedPointer14 = (uint32_t *)(parameter1 + 0xe0);
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer14 = *(uint32_t *)doublePointer12;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
    unsignedPointer14 = unsignedPointer14 + 1;
  }
  if (*(char *)(parameter1 + 0xd9) == '\0') goto label_00465240;
  floatValue2 = *(float *)(parameter1 + 0xfc);
  floatValue3 = *(float *)(parameter1 + 0x108);
  localValue_130 = (float)(parameter1 + 0x100);
  localValue_128 = *(float *)(parameter1 + 0x114) * 2048.0;
  doublePointer12 = &localValue_124;
  doublePointer15 = &localValue_88;
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *(uint32_t *)doublePointer15 = *(uint32_t *)doublePointer12;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
    doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
  }
  localValue_b0 = (double)(floatValue2 * 2048.0 + (float)localValue_124);
  localValue_12c = parameter2;
  localValue_a8 = (double)(floatValue3 * 2048.0 + (float)localValue_11c);
  localValue_a0 = (double)(localValue_128 + (float)localValue_114);
  unsignedValue9 = Game_GetEvent8(&localValue_130,0xffffffff);
  unsignedValue9 = Game_GetWorld(localValue_70,&localValue_88,&localValue_b0,1,unsignedValue9);
  Coll_Lines(unsignedValue9);
  if (localValue_18 == 0) {
    *(uint32_t *)(parameter1 + 800) = 0;
  }
  else {
    *(float *)(parameter1 + 800) = (float)-((long double)2048.0 - (long double)localValue_10);
  }
  byteValue5 = *(float *)(parameter1 + 800) <= *(float *)(parameter1 + 0x324);
  if (*(float *)(parameter1 + 800) == 0.0) {
    if (byteValue5) {
      if ((*(float *)(parameter1 + 800) < *(float *)(parameter1 + 0x324)) &&
         (floatValue2 = *(float *)(parameter1 + 0x324) - 75.85185, *(float *)(parameter1 + 0x324) = floatValue2,
         floatValue2 < *(float *)(parameter1 + 800))) {
        *(uint32_t *)(parameter1 + 0x324) = *(uint32_t *)(parameter1 + 800);
      }
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x324) + 75.85185;
      *(float *)(parameter1 + 0x324) = floatValue2;
      if (*(float *)(parameter1 + 800) < floatValue2) {
label_004651ec:
        *(uint32_t *)(parameter1 + 0x324) = *(uint32_t *)(parameter1 + 800);
      }
    }
  }
  else if (byteValue5) {
    if ((*(float *)(parameter1 + 800) < *(float *)(parameter1 + 0x324)) &&
       (floatValue2 = *(float *)(parameter1 + 0x324) - 113.77778, *(float *)(parameter1 + 0x324) = floatValue2,
       floatValue2 < *(float *)(parameter1 + 800))) goto label_004651ec;
  }
  else {
    floatValue2 = *(float *)(parameter1 + 0x324) + 113.77778;
    *(float *)(parameter1 + 0x324) = floatValue2;
    if (*(float *)(parameter1 + 800) < floatValue2) {
      *(uint32_t *)(parameter1 + 0x324) = *(uint32_t *)(parameter1 + 800);
    }
  }
  localValue_12c = *(float *)(parameter1 + 0x324);
  localValue_108 = localValue_12c * *(float *)(parameter1 + 0xfc);
  localValue_104 = localValue_12c * *(float *)(parameter1 + 0x108);
  localValue_fc = (double)((uint64_t)(((uint64_t)(localValue_104) << 32) | ((uint64_t)((float)localValue_fc) & 0xFFFFFFFFULL)));
  localValue_f4 = localValue_12c * *(float *)(parameter1 + 0x114);
  localValue_100 = localValue_f4 + localValue_100;
label_00465240:
  characterValue8 = HumanView_WeaponAtTarget(parameter1);
  if (characterValue8 == '\0') {
    if (*(float *)(parameter1 + 0x1d0) <= *(float *)(parameter1 + 0x1cc)) {
      if ((*(float *)(parameter1 + 0x1d0) < *(float *)(parameter1 + 0x1cc)) &&
         (floatValue2 = *(float *)(parameter1 + 0x1cc) - *(float *)(parameter1 + 0x1d4),
         *(float *)(parameter1 + 0x1cc) = floatValue2, floatValue2 < *(float *)(parameter1 + 0x1d0))) {
        *(uint32_t *)(parameter1 + 0x1cc) = *(uint32_t *)(parameter1 + 0x1d0);
      }
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x1d4) + *(float *)(parameter1 + 0x1cc);
      *(float *)(parameter1 + 0x1cc) = floatValue2;
      if (*(float *)(parameter1 + 0x1d0) < floatValue2) {
        *(uint32_t *)(parameter1 + 0x1cc) = *(uint32_t *)(parameter1 + 0x1d0);
      }
    }
    if (*(float *)(parameter1 + 0x1dc) <= *(float *)(parameter1 + 0x1d8)) {
      if ((*(float *)(parameter1 + 0x1dc) < *(float *)(parameter1 + 0x1d8)) &&
         (floatValue2 = *(float *)(parameter1 + 0x1d8) - *(float *)(parameter1 + 0x1e0),
         *(float *)(parameter1 + 0x1d8) = floatValue2, floatValue2 < *(float *)(parameter1 + 0x1dc))) {
        *(uint32_t *)(parameter1 + 0x1d8) = *(uint32_t *)(parameter1 + 0x1dc);
      }
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x1e0) + *(float *)(parameter1 + 0x1d8);
      *(float *)(parameter1 + 0x1d8) = floatValue2;
      if (*(float *)(parameter1 + 0x1dc) < floatValue2) {
        *(uint32_t *)(parameter1 + 0x1d8) = *(uint32_t *)(parameter1 + 0x1dc);
      }
    }
  }
  if (*(char *)(parameter1 + 0xd9) != '\0') {
    Mat33_FromEulerAngles
              (&localValue_f0,*(uint32_t *)(parameter1 + 0x1cc),0,*(uint32_t *)(parameter1 + 0x1d8));
    if (*(int32_t *)(parameter1 + 0x1ec) != 0) {
      Mat33_RotateX(&localValue_f0,0xbfc90fdb);
    }
    localValue_b0 = (double)((uint64_t)(((uint64_t)(localValue_d4 * *(float *)(parameter1 + 0x100) +
                                localValue_ec * *floatPointer1 + localValue_e0 * *(float *)(parameter1 + 0xfc)) << 32) | ((uint64_t)(localValue_d8 * *(float *)(parameter1 + 0x100) +
                                localValue_f0 * *floatPointer1 + localValue_e4 * *(float *)(parameter1 + 0xfc)) & 0xFFFFFFFFULL)));
    localValue_a8 = (double)((uint64_t)(((uint64_t)(localValue_f0 * *(float *)(parameter1 + 0x104) +
                                localValue_d8 * *(float *)(parameter1 + 0x10c) +
                                localValue_e4 * *(float *)(parameter1 + 0x108)) << 32) | ((uint64_t)(localValue_d0 * *(float *)(parameter1 + 0x100) +
                                localValue_e8 * *floatPointer1 + localValue_dc * *(float *)(parameter1 + 0xfc)) & 0xFFFFFFFFULL)));
    localValue_a0 = (double)((uint64_t)(((uint64_t)(localValue_e8 * *(float *)(parameter1 + 0x104) +
                                localValue_d0 * *(float *)(parameter1 + 0x10c) +
                                localValue_dc * *(float *)(parameter1 + 0x108)) << 32) | ((uint64_t)(localValue_ec * *(float *)(parameter1 + 0x104) +
                                localValue_d4 * *(float *)(parameter1 + 0x10c) +
                                localValue_e0 * *(float *)(parameter1 + 0x108)) & 0xFFFFFFFFULL)));
    localValue_98 = localValue_e4 * *(float *)(parameter1 + 0x114) +
               localValue_f0 * *(float *)(parameter1 + 0x110) + localValue_d8 * *(float *)(parameter1 + 0x118);
    localValue_94 = localValue_e0 * *(float *)(parameter1 + 0x114) +
               localValue_ec * *(float *)(parameter1 + 0x110) + localValue_d4 * *(float *)(parameter1 + 0x118);
    floatPointer1 = (float *)(parameter1 + 0x78);
    localValue_8c = *(int32_t *)(parameter1 + 0x11c) + 1 + localValue_cc;
    *(uint8_t *)(parameter1 + 0xda) = 1;
    localValue_90 = localValue_dc * *(float *)(parameter1 + 0x114) +
               localValue_e8 * *(float *)(parameter1 + 0x110) + localValue_d0 * *(float *)(parameter1 + 0x118);
    floatPointer13 = (float *)&localValue_b0;
    floatPointer16 = floatPointer1;
    for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *floatPointer16 = *floatPointer13;
      floatPointer13 = floatPointer13 + 1;
      floatPointer16 = floatPointer16 + 1;
    }
    floatPointer13 = (float *)(parameter1 + 0x1f0);
    BoneObj_GetRootMotion(floatPointer13,parameter1 + 0x1fc,parameter1 + 0x68);
    *(uint32_t *)(parameter1 + 0x20c) = 0xffffffff;
    BoneObj_GetEvents(parameter1 + 0x208,parameter1 + 0x68);
    if (*(int32_t *)(parameter1 + 0x20c) != -1) {
      localValue_12c = *(float *)(parameter1 + 0x84) * *(float *)(parameter1 + 0x218) +
                  *(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 0x21c) +
                  *(float *)(parameter1 + 0x8c) * *(float *)(parameter1 + 0x220);
      localValue_128 = *(float *)(parameter1 + 0x90) * *(float *)(parameter1 + 0x218) +
                  *(float *)(parameter1 + 0x94) * *(float *)(parameter1 + 0x21c) +
                  *(float *)(parameter1 + 0x98) * *(float *)(parameter1 + 0x220);
      localValue_124 = (double)(*(float *)(parameter1 + 0x218) * *floatPointer1 +
                           *(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 0x21c) +
                           *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x220) +
                          (float)*(double *)(parameter1 + 0x20));
      localValue_11c = (double)(localValue_12c + (float)*(double *)(parameter1 + 0x28));
      localValue_114 = (double)(localValue_128 + (float)*(double *)(parameter1 + 0x30));
      AnimTrigger_Fire(*(int32_t *)(parameter1 + 0x20c),parameter1,&localValue_124);
    }
    HumanView_GetEye(&localValue_124,*(uint32_t *)((int32_t)parameter2 + 0x4ec));
    localValue_12c = *(float *)(parameter1 + 0x84) * *floatPointer13 +
                *(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 500) +
                *(float *)(parameter1 + 0x8c) * *(float *)(parameter1 + 0x1f8);
    localValue_128 = *(float *)(parameter1 + 0x90) * *floatPointer13 +
                *(float *)(parameter1 + 0x94) * *(float *)(parameter1 + 500) +
                *(float *)(parameter1 + 0x98) * *(float *)(parameter1 + 0x1f8);
    localValue_124 = (double)(localValue_108 +
                        *floatPointer1 * *floatPointer13 +
                        *(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 500) +
                        *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x1f8) + (float)localValue_124)
    ;
    localValue_11c = (double)(localValue_104 + localValue_12c + (float)localValue_11c);
    localValue_114 = (double)(localValue_100 + localValue_128 + (float)localValue_114);
    unsignedValue9 = Game_GetWorld(parameter1,&localValue_124,*(uint32_t *)(parameter1 + 0xa0));
    WorldObject_CommitTransform(unsignedValue9);
  }
  return;
}
