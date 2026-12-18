/*
 * Project I.G.I. (2000) - decompiled function 00470050
 *
 * Name      : AIStationaryGun_PlaceWeapon
 * Module    : ai
 * Signature : void AIStationaryGun_PlaceWeapon(AIStationaryGun * aiStationaryGun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_PlaceWeapon(AIStationaryGun * aiStationaryGun)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(aiStationaryGun));
  float floatValue1;
  uint32_t get;
  int32_t intValue3;
  double * doublePtr4;
  float * floatPtr5;
  uint32_t * uintPtr6;
  float * floatPtr7;
  float localVar_94;
  float localVar_90;
  float localVar_8c;
  float localVar_88;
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
  float localVar_1c;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  get = WeaponSlots_Get((Task **)(uintptr_t)(group + 0x1c4), (int)(0));
  Model_GetPoint((int *)(uintptr_t)(&localVar_18), (ModelTask *)(uintptr_t)(group), (int)(1));
  localVar_18 = localVar_18 + *(double *)(group + 0x20);
  localVar_10 = localVar_10 + *(double *)(group + 0x28);
  localVar_8 = localVar_8 + *(double *)(group + 0x30);
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(&localVar_94), (float)(*(uint32_t *)(group + 0x1bc)), (float)(0), (float)(*(uint32_t *)(group + 0x1c0)));
  intValue3 = *(int32_t *)(group + 0x130);
  localVar_44[0] = localVar_94 * *(float *)(intValue3 + 0x70) +
                localVar_7c * *(float *)(intValue3 + 0x78) + localVar_88 * *(float *)(intValue3 + 0x74);
  localVar_44[1] = localVar_90 * *(float *)(intValue3 + 0x70) +
                localVar_78 * *(float *)(intValue3 + 0x78) + localVar_84 * *(float *)(intValue3 + 0x74);
  localVar_44[2] = localVar_8c * *(float *)(intValue3 + 0x70) +
                localVar_74 * *(float *)(intValue3 + 0x78) + localVar_80 * *(float *)(intValue3 + 0x74);
  localVar_44[3] = localVar_88 * *(float *)(intValue3 + 0x80) +
                localVar_94 * *(float *)(intValue3 + 0x7c) + localVar_7c * *(float *)(intValue3 + 0x84);
  localVar_34 = localVar_84 * *(float *)(intValue3 + 0x80) +
             localVar_90 * *(float *)(intValue3 + 0x7c) + localVar_78 * *(float *)(intValue3 + 0x84);
  localVar_30 = localVar_80 * *(float *)(intValue3 + 0x80) +
             localVar_8c * *(float *)(intValue3 + 0x7c) + localVar_74 * *(float *)(intValue3 + 0x84);
  localVar_2c = localVar_94 * *(float *)(intValue3 + 0x88) +
             localVar_7c * *(float *)(intValue3 + 0x90) + localVar_88 * *(float *)(intValue3 + 0x8c);
  localVar_28 = localVar_90 * *(float *)(intValue3 + 0x88) +
             localVar_78 * *(float *)(intValue3 + 0x90) + localVar_84 * *(float *)(intValue3 + 0x8c);
  localVar_20 = *(int32_t *)(intValue3 + 0x94) + 1 + localVar_70;
  localVar_24 = localVar_8c * *(float *)(intValue3 + 0x88) +
             localVar_74 * *(float *)(intValue3 + 0x90) + localVar_80 * *(float *)(intValue3 + 0x8c);
  floatValue1 = *(float *)(uintptr_t)(int64_t)((group + 0x1e4));
  floatPtr5 = localVar_44;
  floatPtr7 = localVar_6c;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  localVar_1c = floatValue1;
  if (floatValue1 != 0.0) {
    Matrix_SetRotY((Matrix *)(uintptr_t)(&localVar_94), (float)(floatValue1));
    localVar_44[0] = localVar_6c[0] * localVar_94 + localVar_6c[1] * localVar_88 + localVar_6c[2] * localVar_7c;
    localVar_44[1] = localVar_6c[0] * localVar_90 + localVar_6c[1] * localVar_84 + localVar_6c[2] * localVar_78;
    localVar_44[2] = localVar_6c[0] * localVar_8c + localVar_6c[1] * localVar_80 + localVar_6c[2] * localVar_74;
    localVar_44[3] = localVar_6c[3] * localVar_94 + localVar_5c * localVar_88 + localVar_58 * localVar_7c;
    localVar_34 = localVar_6c[3] * localVar_90 + localVar_5c * localVar_84 + localVar_58 * localVar_78;
    localVar_30 = localVar_6c[3] * localVar_8c + localVar_5c * localVar_80 + localVar_58 * localVar_74;
    localVar_2c = localVar_54 * localVar_94 + localVar_50 * localVar_88 + localVar_4c * localVar_7c;
    localVar_20 = localVar_48 + 1 + localVar_70;
    localVar_28 = localVar_54 * localVar_90 + localVar_50 * localVar_84 + localVar_4c * localVar_78;
    localVar_24 = localVar_54 * localVar_8c + localVar_50 * localVar_80 + localVar_4c * localVar_74;
    floatPtr5 = localVar_44;
    floatPtr7 = localVar_6c;
    for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
      *floatPtr7 = *floatPtr5;
      floatPtr5 = floatPtr5 + 1;
      floatPtr7 = floatPtr7 + 1;
    }
  }
  Weapon_Move((Task *)(uintptr_t)(get), (Vec3d *)(uintptr_t)(&localVar_18), (Matrix *)(uintptr_t)(localVar_6c));
  doublePtr4 = &localVar_18;
  uintPtr6 = (uint32_t *)(group + 0x178);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *(uint32_t *)doublePtr4;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    uintPtr6 = uintPtr6 + 1;
  }
  floatPtr5 = localVar_6c;
  floatPtr7 = (float *)(group + 400);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  return;

}
