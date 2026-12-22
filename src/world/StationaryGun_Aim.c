/*
 * Project I.G.I. (2000) - decompiled function 00474420
 *
 * Name      : StationaryGun_Aim
 * Module    : world
 * Signature : void StationaryGun_Aim(StatGun * statGun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Aim(StatGun * statGun)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  int32_t * ptrVal1;
  int32_t get;
  int32_t intValue3;
  float * floatPtr4;
  double * doublePtr5;
  float * floatPtr6;
  float * floatPtr7;
  uint32_t * uintPtr8;
  uint32_t localVar_7c;
  double localVar_68;
  double localVar_60;
  double localVar_58;
  float localVar_50 [4];
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  int32_t localVar_2c;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  get = WeaponSlots_Get((Task **)(uintptr_t)(object + 0x20c), (int)(0));
  localVar_7c = 1;
  if (get != 0) {
    floatPtr6 = (float *)(object + 0x70);
    Matrix_SetRotZ((Matrix *)(uintptr_t)(floatPtr6), (float)(*(uint32_t *)(object + 0x204)));
    localVar_28[0] = *(float *)(object + 0x10c) * *(float *)(object + 0x7c) +
                  *(float *)(object + 0x110) * *(float *)(object + 0x88) +
                  *(float *)(object + 0x108) * *floatPtr6;
    localVar_28[1] = *(float *)(object + 0x108) * *(float *)(object + 0x74) +
                  *(float *)(object + 0x10c) * *(float *)(object + 0x80) +
                  *(float *)(object + 0x110) * *(float *)(object + 0x8c);
    localVar_28[2] = *(float *)(object + 0x108) * *(float *)(object + 0x78) +
                  *(float *)(object + 0x10c) * *(float *)(object + 0x84) +
                  *(float *)(object + 0x110) * *(float *)(object + 0x90);
    localVar_28[3] = *floatPtr6 * *(float *)(object + 0x114) +
                  *(float *)(object + 0x118) * *(float *)(object + 0x7c) +
                  *(float *)(object + 0x88) * *(float *)(object + 0x11c);
    localVar_18 = *(float *)(object + 0x114) * *(float *)(object + 0x74) +
               *(float *)(object + 0x11c) * *(float *)(object + 0x8c) +
               *(float *)(object + 0x118) * *(float *)(object + 0x80);
    localVar_14 = *(float *)(object + 0x114) * *(float *)(object + 0x78) +
               *(float *)(object + 0x11c) * *(float *)(object + 0x90) +
               *(float *)(object + 0x118) * *(float *)(object + 0x84);
    localVar_10 = *(float *)(object + 0x120) * *floatPtr6 +
               *(float *)(object + 0x128) * *(float *)(object + 0x88) +
               *(float *)(object + 0x124) * *(float *)(object + 0x7c);
    ptrVal1 = *(int32_t **)(object + 0x6c);
    localVar_4 = *(int32_t *)(object + 300) + 1 + *(int32_t *)(object + 0x94);
    localVar_c = *(float *)(object + 0x80) * *(float *)(object + 0x124) +
              *(float *)(object + 0x120) * *(float *)(object + 0x74) +
              *(float *)(object + 0x128) * *(float *)(object + 0x8c);
    localVar_8 = *(float *)(object + 0x84) * *(float *)(object + 0x124) +
              *(float *)(object + 0x120) * *(float *)(object + 0x78) +
              *(float *)(object + 0x128) * *(float *)(object + 0x90);
    floatPtr4 = localVar_28;
    floatPtr7 = floatPtr6;
    for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
      *floatPtr7 = *floatPtr4;
      floatPtr4 = floatPtr4 + 1;
      floatPtr7 = floatPtr7 + 1;
    }
    if ((ptrVal1 != (int32_t *)0x0) && (*(int16_t *)(*(int32_t *)(*(int32_t *)(*ptrVal1 + 0xc) + 0xc) + 0x7c) < 1))
    {
      localVar_7c = 0;
    }
    Model_GetPoint((int *)(uintptr_t)(&localVar_68), (ModelTask *)(uintptr_t)(object), (int)(localVar_7c));
    localVar_68 = localVar_68 + *(double *)(object + 0x20);
    localVar_60 = localVar_60 + *(double *)(object + 0x28);
    localVar_58 = localVar_58 + *(double *)(object + 0x30);
    Matrix_SetEuler((Matrix *)(uintptr_t)(localVar_50), (float)(*(uint32_t *)(object + 0x200)), (float)(0), (float)(0x40490fdb));
    localVar_28[0] = localVar_50[3] * *(float *)(object + 0x74) +
                  localVar_38 * *(float *)(object + 0x78) + localVar_50[0] * *floatPtr6;
    localVar_28[1] = localVar_40 * *(float *)(object + 0x74) +
                  localVar_34 * *(float *)(object + 0x78) + localVar_50[1] * *floatPtr6;
    localVar_28[2] = localVar_3c * *(float *)(object + 0x74) +
                  localVar_30 * *(float *)(object + 0x78) + localVar_50[2] * *floatPtr6;
    localVar_28[3] = localVar_50[3] * *(float *)(object + 0x80) +
                  localVar_38 * *(float *)(object + 0x84) + localVar_50[0] * *(float *)(object + 0x7c);
    localVar_18 = localVar_40 * *(float *)(object + 0x80) +
               localVar_34 * *(float *)(object + 0x84) + localVar_50[1] * *(float *)(object + 0x7c);
    localVar_14 = localVar_3c * *(float *)(object + 0x80) +
               localVar_30 * *(float *)(object + 0x84) + localVar_50[2] * *(float *)(object + 0x7c);
    localVar_4 = *(int32_t *)(object + 0x94) + 1 + localVar_2c;
    localVar_10 = localVar_50[3] * *(float *)(object + 0x8c) +
               localVar_38 * *(float *)(object + 0x90) + localVar_50[0] * *(float *)(object + 0x88);
    localVar_c = localVar_40 * *(float *)(object + 0x8c) +
              localVar_34 * *(float *)(object + 0x90) + localVar_50[1] * *(float *)(object + 0x88);
    localVar_8 = localVar_3c * *(float *)(object + 0x8c) +
              localVar_30 * *(float *)(object + 0x90) + localVar_50[2] * *(float *)(object + 0x88);
    floatPtr6 = localVar_28;
    floatPtr4 = localVar_50;
    for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
      *floatPtr4 = *floatPtr6;
      floatPtr6 = floatPtr6 + 1;
      floatPtr4 = floatPtr4 + 1;
    }
    Weapon_Move((Task *)(uintptr_t)(get), (Vec3d *)(uintptr_t)(&localVar_68), (Matrix *)(uintptr_t)(localVar_50));
    doublePtr5 = &localVar_68;
    uintPtr8 = (uint32_t *)(object + 0x170);
    for (get = 6; get != 0; get = get + -1) {
      *uintPtr8 = *(uint32_t *)doublePtr5;
      doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
      uintPtr8 = uintPtr8 + 1;
    }
    get = *(int32_t *)(object + 0x208);
    floatPtr6 = localVar_50;
    floatPtr4 = (float *)(object + 0x188);
    for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
      *floatPtr4 = *floatPtr6;
      floatPtr6 = floatPtr6 + 1;
      floatPtr4 = floatPtr4 + 1;
    }
    if (get != 0) {
      localVar_68 = (double)((localVar_50[2] * 819.2 - localVar_50[1] * 2048.0) + (float)localVar_68);
      localVar_60 = (double)((localVar_3c * 819.2 - localVar_40 * 2048.0) + (float)localVar_60);
      localVar_58 = (double)((localVar_30 * 819.2 - localVar_34 * 2048.0) + (float)localVar_58);
      HumanView_SetCamera((HumanView *)(uintptr_t)(*(uint32_t *)(get + 0x4ec)), (const double *)(uintptr_t)(&localVar_68), (const Matrix *)(uintptr_t)(localVar_50));
    }
  }
  return;

}
