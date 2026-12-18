/*
 * Project I.G.I. (2000) - decompiled function 0046EC90
 *
 * Name      : AIStationaryGun_PlaceInitial
 * Module    : ai
 * Signature : void AIStationaryGun_PlaceInitial(AIStationaryGun * aiStationaryGun, Matrix * matrix)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_PlaceInitial(AIStationaryGun * aiStationaryGun, Matrix * matrix)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(aiStationaryGun));
  float * parent = (float *)igi_ptr((uintptr_t)(matrix));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  int32_t intValue6;
  double * doublePtr7;
  float * floatPtr8;
  uint32_t * uintPtr9;
  float * floatPtr10;
  float localVar_94 [4];
  float localVar_84;
  float localVar_80;
  float localVar_7c;
  float localVar_78;
  float localVar_74;
  int32_t localVar_70;
  float localVar_6c [4];
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  int32_t localVar_48;
  float localVar_44 [4];
  float localVar_34;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  int32_t localVar_20;
  int32_t get;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  get = WeaponSlots_Get((Task **)(uintptr_t)(group + 0x1c4), (int)(0));
  if (get != 0) {
    Matrix_SetRotZ((Matrix *)(uintptr_t)(localVar_94), (float)(*(uint32_t *)(group + 0x1c0)));
    localVar_6c[0] = localVar_94[3] * *(float *)(group + 0x10c) +
                  localVar_94[0] * *(float *)(group + 0x108) + localVar_7c * *(float *)(group + 0x110)
    ;
    localVar_6c[1] = localVar_84 * *(float *)(group + 0x10c) +
                  localVar_94[1] * *(float *)(group + 0x108) + localVar_78 * *(float *)(group + 0x110)
    ;
    localVar_6c[2] = localVar_80 * *(float *)(group + 0x10c) +
                  localVar_94[2] * *(float *)(group + 0x108) + localVar_74 * *(float *)(group + 0x110)
    ;
    floatValue3 = localVar_94[3] * *(float *)(group + 0x118) +
            localVar_94[0] * *(float *)(group + 0x114) + localVar_7c * *(float *)(group + 0x11c);
    localVar_6c[3] = floatValue3;
    localVar_5c = localVar_84 * *(float *)(group + 0x118) +
               localVar_94[1] * *(float *)(group + 0x114) + localVar_78 * *(float *)(group + 0x11c);
    localVar_58 = localVar_80 * *(float *)(group + 0x118) +
               localVar_94[2] * *(float *)(group + 0x114) + localVar_74 * *(float *)(group + 0x11c);
    floatValue4 = localVar_94[3] * *(float *)(group + 0x124) +
            localVar_94[0] * *(float *)(group + 0x120) + localVar_7c * *(float *)(group + 0x128);
    localVar_54 = floatValue4;
    intValue6 = *(int32_t *)(group + 300) + 1 + localVar_70;
    localVar_48 = intValue6;
    localVar_50 = localVar_84 * *(float *)(group + 0x124) +
               localVar_94[1] * *(float *)(group + 0x120) + localVar_78 * *(float *)(group + 0x128);
    localVar_4c = localVar_80 * *(float *)(group + 0x124) +
               localVar_94[2] * *(float *)(group + 0x120) + localVar_74 * *(float *)(group + 0x128);
    floatValue1 = parent[2];
    floatValue2 = parent[1];
    floatPtr8 = localVar_6c;
    floatPtr10 = localVar_94;
    for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
      *floatPtr10 = *floatPtr8;
      floatPtr8 = floatPtr8 + 1;
      floatPtr10 = floatPtr10 + 1;
    }
    localVar_44[0] = localVar_6c[0] * *parent + floatValue3 * floatValue2 + floatValue4 * floatValue1;
    localVar_44[1] = localVar_6c[1] * *parent + localVar_5c * parent[1] + localVar_50 * parent[2];
    localVar_44[2] = localVar_6c[2] * *parent + localVar_58 * parent[1] + localVar_4c * parent[2];
    localVar_44[3] = localVar_6c[3] * parent[4] + localVar_54 * parent[5] + localVar_6c[0] * parent[3];
    localVar_34 = localVar_5c * parent[4] + localVar_50 * parent[5] + localVar_6c[1] * parent[3];
    localVar_20 = (int32_t)parent[9] + 1 + intValue6;
    localVar_30 = localVar_58 * parent[4] + localVar_4c * parent[5] + localVar_6c[2] * parent[3];
    localVar_2c = localVar_6c[3] * parent[7] + localVar_54 * parent[8] + localVar_6c[0] * parent[6];
    localVar_28 = localVar_5c * parent[7] + localVar_50 * parent[8] + localVar_6c[1] * parent[6];
    localVar_24 = localVar_58 * parent[7] + localVar_4c * parent[8] + localVar_6c[2] * parent[6];
    floatPtr8 = localVar_44;
    floatPtr10 = (float *)(group + 0x70);
    for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
      *floatPtr10 = *floatPtr8;
      floatPtr8 = floatPtr8 + 1;
      floatPtr10 = floatPtr10 + 1;
    }
    Model_GetPoint((int *)(uintptr_t)(&localVar_18), (ModelTask *)(uintptr_t)(group), (int)(1));
    localVar_18 = localVar_18 + *(double *)(group + 0x20);
    localVar_10 = localVar_10 + *(double *)(group + 0x28);
    localVar_8 = localVar_8 + *(double *)(group + 0x30);
    Matrix_SetEuler
              ((Matrix *)(uintptr_t)(localVar_94), (float)(*(uint32_t *)(group + 0x1bc)), (float)(*(uint32_t *)(uintptr_t)(int64_t)((group + 0x1e4))), (float)(*(float *)(group + 0x1c0) + 3.1415927));
    intValue6 = get;
    floatValue1 = localVar_94[3] * *(float *)(group + 0x10c) +
            localVar_94[0] * *(float *)(group + 0x108) + localVar_7c * *(float *)(group + 0x110);
    localVar_6c[1] = localVar_84 * *(float *)(group + 0x10c) +
                  localVar_94[1] * *(float *)(group + 0x108) + localVar_78 * *(float *)(group + 0x110)
    ;
    localVar_6c[2] = localVar_80 * *(float *)(group + 0x10c) +
                  localVar_94[2] * *(float *)(group + 0x108) + localVar_74 * *(float *)(group + 0x110)
    ;
    floatValue2 = localVar_94[3] * *(float *)(group + 0x118) +
            localVar_94[0] * *(float *)(group + 0x114) + localVar_7c * *(float *)(group + 0x11c);
    localVar_5c = localVar_84 * *(float *)(group + 0x118) +
               localVar_94[1] * *(float *)(group + 0x114) + localVar_78 * *(float *)(group + 0x11c);
    localVar_58 = localVar_80 * *(float *)(group + 0x118) +
               localVar_94[2] * *(float *)(group + 0x114) + localVar_74 * *(float *)(group + 0x11c);
    floatValue3 = localVar_94[3] * *(float *)(group + 0x124) +
            localVar_94[0] * *(float *)(group + 0x120) + localVar_7c * *(float *)(group + 0x128);
    localVar_50 = localVar_84 * *(float *)(group + 0x124) +
               localVar_94[1] * *(float *)(group + 0x120) + localVar_78 * *(float *)(group + 0x128);
    localVar_4c = localVar_80 * *(float *)(group + 0x124) +
               localVar_94[2] * *(float *)(group + 0x120) + localVar_74 * *(float *)(group + 0x128);
    localVar_44[0] = floatValue2 * parent[1] + floatValue3 * parent[2] + floatValue1 * *parent;
    localVar_44[1] = localVar_5c * parent[1] + localVar_50 * parent[2] + localVar_6c[1] * *parent;
    localVar_44[2] = localVar_58 * parent[1] + localVar_4c * parent[2] + localVar_6c[2] * *parent;
    localVar_44[3] = floatValue1 * parent[3] + floatValue2 * parent[4] + floatValue3 * parent[5];
    localVar_34 = localVar_6c[1] * parent[3] + localVar_5c * parent[4] + localVar_50 * parent[5];
    localVar_30 = localVar_6c[2] * parent[3] + localVar_58 * parent[4] + localVar_4c * parent[5];
    localVar_2c = floatValue2 * parent[7] + floatValue3 * parent[8] + floatValue1 * parent[6];
    localVar_28 = localVar_5c * parent[7] + localVar_50 * parent[8] + localVar_6c[1] * parent[6];
    localVar_20 = (int32_t)parent[9] + *(int32_t *)(group + 300) + 2 + localVar_70;
    localVar_24 = localVar_58 * parent[7] + localVar_4c * parent[8] + localVar_6c[2] * parent[6];
    floatPtr8 = localVar_44;
    floatPtr10 = localVar_94;
    for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
      *floatPtr10 = *floatPtr8;
      floatPtr8 = floatPtr8 + 1;
      floatPtr10 = floatPtr10 + 1;
    }
    Weapon_Move((Task *)(uintptr_t)(intValue6), (Vec3d *)(uintptr_t)(&localVar_18), (Matrix *)(uintptr_t)(localVar_94));
    doublePtr7 = &localVar_18;
    uintPtr9 = (uint32_t *)(group + 0x178);
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr9 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      uintPtr9 = uintPtr9 + 1;
    }
    floatPtr8 = localVar_94;
    floatPtr10 = (float *)(group + 400);
    for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
      *floatPtr10 = *floatPtr8;
      floatPtr8 = floatPtr8 + 1;
      floatPtr10 = floatPtr10 + 1;
    }
  }
  return;

}
