/*
 * Project I.G.I. (2000) - decompiled function 00484450
 *
 * Name      : HumanCamera_DeathCameraUpdate
 * Module    : human
 * Signature : void HumanCamera_DeathCameraUpdate(HumanCamera * humanCamera)
 * Evidence  : CFG gate PASS, structural score 0.182, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_DeathCameraUpdate(HumanCamera * humanCamera)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(humanCamera));
  uint32_t uintValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  double doubleValue5;
  char blocked;
  int32_t killer;
  uint32_t event8;
  uint32_t * uintPtr9;
  double * doublePtr10;
  float * floatPtr11;
  double * doublePtr12;
  float * floatPtr13;
  long double floatValue14;
  double localVar_18c;
  double localVar_184;
  double localVar_17c;
  float localVar_174;
  float localVar_170;
  float localVar_16c;
  float localVar_168;
  float localVar_164;
  float localVar_160;
  float localVar_15c;
  float localVar_158;
  float localVar_154;
  int32_t localVar_150;
  float localVar_14c;
  float localVar_148;
  float localVar_144;
  float localVar_140;
  float localVar_13c;
  float localVar_138;
  float localVar_134;
  float localVar_130;
  float localVar_12c;
  int32_t localVar_128;
  double localVar_124;
  double localVar_11c;
  double localVar_114;
  float localVar_10c;
  double localVar_108;
  double localVar_100;
  double localVar_f8;
  double localVar_f0;
  double localVar_e8;
  double localVar_e0;
  double localVar_d0;
  double localVar_c8;
  double localVar_c0;
  float localVar_b8 [4];
  float localVar_a8;
  float localVar_a4;
  float localVar_a0;
  float localVar_9c;
  float localVar_98;
  int32_t localVar_94;
  uint8_t localVar_90 [4];
  uint32_t localVar_8c;
  double localVar_88;
  double localVar_80;
  uint8_t localVar_70 [8];
  double localVar_68;
  double localVar_60;
  double localVar_58;
  float * localVar_24;
  int32_t localVar_1c;
  int32_t localVar_18;

  uintValue1 = **(uint32_t **)(count + 0x68);
  killer = HumanCamera_HasKiller((HumanCamera *)(uintptr_t)(count));
  if ((killer != 0) && ((*(uint8_t *)(count + 0x124) & 1) != 0)) {
    HumanCamera_WatchKiller((HumanCamera *)(uintptr_t)(count));
    return;
  }
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(&localVar_174), (float)(*(uint32_t *)(count + 0x108)), (float)(0), (float)(*(uint32_t *)(count + 0x10c)));
  floatValue2 = -*(float *)(count + 0x114);
  floatValue3 = localVar_170 * floatValue2;
  uintPtr9 = (uint32_t *)(count + 0x70);
  doublePtr10 = &localVar_124;
  for (killer = 6; killer != 0; killer = killer + -1) {
    *(uint32_t *)doublePtr10 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
  }
  localVar_e8 = (double)floatValue3;
  floatValue4 = localVar_164 * floatValue2;
  localVar_e0 = (double)floatValue4;
  floatValue2 = floatValue2 * localVar_158;
  localVar_88 = (double)(*(float *)(count + 0xb4) * floatValue3 +
                     *(float *)(count + 0xb8) * floatValue4 + *(float *)(count + 0xbc) * floatValue2);
  localVar_80 = (double)(*(float *)(count + 0xc0) * floatValue3 +
                     *(float *)(count + 0xc4) * floatValue4 + *(float *)(count + 200) * floatValue2);
  localVar_108 = localVar_124 + localVar_88;
  localVar_100 = localVar_11c + localVar_80;
  localVar_f8 = (double)((float)localVar_114 +
                     *(float *)(count + 0xcc) * floatValue3 +
                     *(float *)(count + 0xd0) * floatValue4 + floatValue2 * *(float *)(count + 0xd4));
  HumanCamera_LookAt((Matrix *)(uintptr_t)(&localVar_14c), (const Vec3d *)(uintptr_t)(&localVar_108), (const Vec3d *)(uintptr_t)(&localVar_124));
  floatValue14 = (long double)fptan((long double)0.7853981852531433);
  doublePtr10 = &localVar_124;
  doublePtr12 = &localVar_d0;
  for (killer = 6; killer != 0; killer = killer + -1) {
    *(uint32_t *)doublePtr12 = *(uint32_t *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
  }
  localVar_8c = uintValue1;
  doublePtr10 = &localVar_108;
  floatPtr11 = localVar_b8;
  for (killer = 6; killer != 0; killer = killer + -1) {
    *floatPtr11 = *(float *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    floatPtr11 = floatPtr11 + 1;
  }
  localVar_10c = (float)floatValue14;
  do {
    event8 = Game_GetEvent8(localVar_90,0xffffffff);
    event8 = Game_GetWorld(localVar_70,&localVar_d0,localVar_b8,1,event8);
    Coll_Lines(event8);
    if (localVar_18 == 0) {
label_0048480e:
      Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_174), (float)(0xbfc90fdb));
      localVar_b8[0] = localVar_14c * localVar_174 + localVar_148 * localVar_168 + localVar_144 * localVar_15c;
      localVar_b8[1] = localVar_14c * localVar_170 + localVar_148 * localVar_164 + localVar_144 * localVar_158;
      localVar_b8[2] = localVar_14c * localVar_16c + localVar_148 * localVar_160 + localVar_144 * localVar_154;
      localVar_b8[3] = localVar_140 * localVar_174 + localVar_13c * localVar_168 + localVar_138 * localVar_15c;
      localVar_a8 = localVar_140 * localVar_170 + localVar_13c * localVar_164 + localVar_138 * localVar_158;
      localVar_a4 = localVar_140 * localVar_16c + localVar_13c * localVar_160 + localVar_138 * localVar_154;
      localVar_a0 = localVar_134 * localVar_174 + localVar_130 * localVar_168 + localVar_12c * localVar_15c;
      localVar_94 = localVar_150 + 1 + localVar_128;
      localVar_9c = localVar_134 * localVar_170 + localVar_130 * localVar_164 + localVar_12c * localVar_158;
      doublePtr10 = &localVar_108;
      uintPtr9 = (uint32_t *)(count + 0x20);
      for (killer = 6; killer != 0; killer = killer + -1) {
        *uintPtr9 = *(uint32_t *)doublePtr10;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        uintPtr9 = uintPtr9 + 1;
      }
      localVar_98 = localVar_134 * localVar_16c + localVar_130 * localVar_160 + localVar_12c * localVar_154;
      *(float *)(count + 0x60) = localVar_10c;
      floatPtr11 = localVar_b8;
      floatPtr13 = (float *)(count + 0x38);
      for (killer = 10; killer != 0; killer = killer + -1) {
        *floatPtr13 = *floatPtr11;
        floatPtr11 = floatPtr11 + 1;
        floatPtr13 = floatPtr13 + 1;
      }
      return;
    }
    if (((localVar_1c == 0) || (localVar_24 == (float *)0x0)) || (*localVar_24 <= 0.0)) {
      if (localVar_18 != 0) {
        blocked = HumanCamera_IsBlocked(count,uintValue1,&localVar_108,&localVar_124);
        if (blocked != '\0') {
          localVar_18c = localVar_68 - localVar_124;
          localVar_184 = localVar_60 - localVar_11c;
          localVar_17c = localVar_58 - localVar_114;
          floatValue14 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_18c));
          localVar_f0 = (double)floatValue14;
          Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_18c));
          *(float *)(count + 0x110) = (float)localVar_f0;
          doubleValue5 = localVar_f0 - 204.8;
          if (doubleValue5 < 0.0) {
            doubleValue5 = 0.0;
          }
          localVar_18c = doubleValue5 * localVar_18c;
          localVar_184 = doubleValue5 * localVar_184;
          localVar_17c = doubleValue5 * localVar_17c;
          localVar_108 = localVar_18c + localVar_124;
          localVar_100 = localVar_184 + localVar_11c;
          localVar_f8 = localVar_17c + localVar_114;
        }
      }
      goto label_0048480e;
    }
    localVar_18c = localVar_68 - localVar_d0;
    localVar_184 = localVar_60 - localVar_c8;
    localVar_17c = localVar_58 - localVar_c0;
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_18c));
    localVar_18c = localVar_18c * 20.48;
    localVar_184 = localVar_184 * 20.48;
    localVar_17c = localVar_17c * 20.48;
    localVar_d0 = localVar_18c + localVar_68;
    localVar_c8 = localVar_184 + localVar_60;
    localVar_c0 = localVar_17c + localVar_58;
  } while( true );

}
