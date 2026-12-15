/*
 * Project I.G.I. (2000) - decompiled function 00484450
 *
 * Name      : Camera_Binocular_DrawOverlay
 * Module    : camera
 * Signature : void Camera_Binocular_DrawOverlay(int32_t parameter1)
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

void Camera_Binocular_DrawOverlay(int32_t parameter1)
{
  uint32_t unsignedValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  double doubleValue5;
  char characterValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  double *doublePointer10;
  float *floatPointer11;
  double *doublePointer12;
  float *floatPointer13;
  long double floatValue14;
  double localValue_18c;
  double localValue_184;
  double localValue_17c;
  float localValue_174;
  float localValue_170;
  float localValue_16c;
  float localValue_168;
  float localValue_164;
  float localValue_160;
  float localValue_15c;
  float localValue_158;
  float localValue_154;
  int32_t localValue_150;
  float localValue_14c;
  float localValue_148;
  float localValue_144;
  float localValue_140;
  float localValue_13c;
  float localValue_138;
  float localValue_134;
  float localValue_130;
  float localValue_12c;
  int32_t localValue_128;
  double localValue_124;
  double localValue_11c;
  double localValue_114;
  float localValue_10c;
  double localValue_108;
  double localValue_100;
  double localValue_f8;
  double localValue_f0;
  double localValue_e8;
  double localValue_e0;
  double localValue_d0;
  double localValue_c8;
  double localValue_c0;
  float localValue_b8 [4];
  float localValue_a8;
  float localValue_a4;
  float localValue_a0;
  float localValue_9c;
  float localValue_98;
  int32_t localValue_94;
  uint8_t localValue_90 [4];
  uint32_t localValue_8c;
  double localValue_88;
  double localValue_80;
  uint8_t localValue_70 [8];
  double localValue_68;
  double localValue_60;
  double localValue_58;
  float *localValue_24;
  int32_t localValue_1c;
  int32_t localValue_18;

  unsignedValue1 = **(uint32_t **)(parameter1 + 0x68);
  integerValue7 = HumanCamera_HasKiller(parameter1);
  if ((integerValue7 != 0) && ((*(uint8_t *)(parameter1 + 0x124) & 1) != 0)) {
    HumanCamera_WatchKiller(parameter1);
    return;
  }
  Mat33_FromEulerAngles
            (&localValue_174,*(uint32_t *)(parameter1 + 0x108),0,*(uint32_t *)(parameter1 + 0x10c));
  floatValue2 = -*(float *)(parameter1 + 0x114);
  floatValue3 = localValue_170 * floatValue2;
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x70);
  doublePointer10 = &localValue_124;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer10 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
  }
  localValue_e8 = (double)floatValue3;
  floatValue4 = localValue_164 * floatValue2;
  localValue_e0 = (double)floatValue4;
  floatValue2 = floatValue2 * localValue_158;
  localValue_88 = (double)(*(float *)(parameter1 + 0xb4) * floatValue3 +
                     *(float *)(parameter1 + 0xb8) * floatValue4 + *(float *)(parameter1 + 0xbc) * floatValue2);
  localValue_80 = (double)(*(float *)(parameter1 + 0xc0) * floatValue3 +
                     *(float *)(parameter1 + 0xc4) * floatValue4 + *(float *)(parameter1 + 200) * floatValue2);
  localValue_108 = localValue_124 + localValue_88;
  localValue_100 = localValue_11c + localValue_80;
  localValue_f8 = (double)((float)localValue_114 +
                     *(float *)(parameter1 + 0xcc) * floatValue3 +
                     *(float *)(parameter1 + 0xd0) * floatValue4 + floatValue2 * *(float *)(parameter1 + 0xd4));
  HumanCamera_LookAt(&localValue_14c,&localValue_108,&localValue_124);
  floatValue14 = (long double)fptan((long double)0.7853981852531433);
  doublePointer10 = &localValue_124;
  doublePointer12 = &localValue_d0;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
  }
  localValue_8c = unsignedValue1;
  doublePointer10 = &localValue_108;
  floatPointer11 = localValue_b8;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *floatPointer11 = *(float *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    floatPointer11 = floatPointer11 + 1;
  }
  localValue_10c = (float)floatValue14;
  do {
    unsignedValue8 = Game_GetEvent8(localValue_90,0xffffffff);
    unsignedValue8 = Game_GetWorld(localValue_70,&localValue_d0,localValue_b8,1,unsignedValue8);
    Coll_Lines(unsignedValue8);
    if (localValue_18 == 0) {
label_0048480e:
      Mat33_RotateX(&localValue_174,0xbfc90fdb);
      localValue_b8[0] = localValue_14c * localValue_174 + localValue_148 * localValue_168 + localValue_144 * localValue_15c;
      localValue_b8[1] = localValue_14c * localValue_170 + localValue_148 * localValue_164 + localValue_144 * localValue_158;
      localValue_b8[2] = localValue_14c * localValue_16c + localValue_148 * localValue_160 + localValue_144 * localValue_154;
      localValue_b8[3] = localValue_140 * localValue_174 + localValue_13c * localValue_168 + localValue_138 * localValue_15c;
      localValue_a8 = localValue_140 * localValue_170 + localValue_13c * localValue_164 + localValue_138 * localValue_158;
      localValue_a4 = localValue_140 * localValue_16c + localValue_13c * localValue_160 + localValue_138 * localValue_154;
      localValue_a0 = localValue_134 * localValue_174 + localValue_130 * localValue_168 + localValue_12c * localValue_15c;
      localValue_94 = localValue_150 + 1 + localValue_128;
      localValue_9c = localValue_134 * localValue_170 + localValue_130 * localValue_164 + localValue_12c * localValue_158;
      doublePointer10 = &localValue_108;
      unsignedPointer9 = (uint32_t *)(parameter1 + 0x20);
      for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer9 = *(uint32_t *)doublePointer10;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      localValue_98 = localValue_134 * localValue_16c + localValue_130 * localValue_160 + localValue_12c * localValue_154;
      *(float *)(parameter1 + 0x60) = localValue_10c;
      floatPointer11 = localValue_b8;
      floatPointer13 = (float *)(parameter1 + 0x38);
      for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *floatPointer13 = *floatPointer11;
        floatPointer11 = floatPointer11 + 1;
        floatPointer13 = floatPointer13 + 1;
      }
      return;
    }
    if (((localValue_1c == 0) || (localValue_24 == (float *)0x0)) || (*localValue_24 <= 0.0)) {
      if (localValue_18 != 0) {
        characterValue6 = HumanCamera_IsBlocked(parameter1,unsignedValue1,&localValue_108,&localValue_124);
        if (characterValue6 != '\0') {
          localValue_18c = localValue_68 - localValue_124;
          localValue_184 = localValue_60 - localValue_11c;
          localValue_17c = localValue_58 - localValue_114;
          floatValue14 = (long double)Vec3_Length(&localValue_18c);
          localValue_f0 = (double)floatValue14;
          Vec3_Normalize(&localValue_18c);
          *(float *)(parameter1 + 0x110) = (float)localValue_f0;
          doubleValue5 = localValue_f0 - 204.8;
          if (doubleValue5 < 0.0) {
            doubleValue5 = 0.0;
          }
          localValue_18c = doubleValue5 * localValue_18c;
          localValue_184 = doubleValue5 * localValue_184;
          localValue_17c = doubleValue5 * localValue_17c;
          localValue_108 = localValue_18c + localValue_124;
          localValue_100 = localValue_184 + localValue_11c;
          localValue_f8 = localValue_17c + localValue_114;
        }
      }
      goto label_0048480e;
    }
    localValue_18c = localValue_68 - localValue_d0;
    localValue_184 = localValue_60 - localValue_c8;
    localValue_17c = localValue_58 - localValue_c0;
    Vec3_Normalize(&localValue_18c);
    localValue_18c = localValue_18c * 20.48;
    localValue_184 = localValue_184 * 20.48;
    localValue_17c = localValue_17c * 20.48;
    localValue_d0 = localValue_18c + localValue_68;
    localValue_c8 = localValue_184 + localValue_60;
    localValue_c0 = localValue_17c + localValue_58;
  } while( true );
}
