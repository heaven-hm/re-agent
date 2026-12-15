/*
 * Project I.G.I. (2000) - decompiled function 00474420
 *
 * Name      : StationaryGun_Aim
 * Module    : world
 * Signature : void StationaryGun_Aim(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Aim(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  float *floatPointer4;
  double *doublePointer5;
  float *floatPointer6;
  float *floatPointer7;
  uint32_t *unsignedPointer8;
  uint32_t localValue_7c;
  double localValue_68;
  double localValue_60;
  double localValue_58;
  float localValue_50 [4];
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  int32_t localValue_2c;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  integerValue2 = Table_GetAt(parameter1 + 0x20c,0);
  localValue_7c = 1;
  if (integerValue2 != 0) {
    floatPointer6 = (float *)(parameter1 + 0x70);
    Mat33_RotateZ(floatPointer6,*(uint32_t *)(parameter1 + 0x204));
    localValue_28[0] = *(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x7c) +
                  *(float *)(parameter1 + 0x110) * *(float *)(parameter1 + 0x88) +
                  *(float *)(parameter1 + 0x108) * *floatPointer6;
    localValue_28[1] = *(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x74) +
                  *(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x80) +
                  *(float *)(parameter1 + 0x110) * *(float *)(parameter1 + 0x8c);
    localValue_28[2] = *(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x78) +
                  *(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x84) +
                  *(float *)(parameter1 + 0x110) * *(float *)(parameter1 + 0x90);
    localValue_28[3] = *floatPointer6 * *(float *)(parameter1 + 0x114) +
                  *(float *)(parameter1 + 0x118) * *(float *)(parameter1 + 0x7c) +
                  *(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 0x11c);
    localValue_18 = *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x74) +
               *(float *)(parameter1 + 0x11c) * *(float *)(parameter1 + 0x8c) +
               *(float *)(parameter1 + 0x118) * *(float *)(parameter1 + 0x80);
    localValue_14 = *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x78) +
               *(float *)(parameter1 + 0x11c) * *(float *)(parameter1 + 0x90) +
               *(float *)(parameter1 + 0x118) * *(float *)(parameter1 + 0x84);
    localValue_10 = *(float *)(parameter1 + 0x120) * *floatPointer6 +
               *(float *)(parameter1 + 0x128) * *(float *)(parameter1 + 0x88) +
               *(float *)(parameter1 + 0x124) * *(float *)(parameter1 + 0x7c);
    pointerValue1 = *(int32_t **)(parameter1 + 0x6c);
    localValue_4 = *(int32_t *)(parameter1 + 300) + 1 + *(int32_t *)(parameter1 + 0x94);
    localValue_c = *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x124) +
              *(float *)(parameter1 + 0x120) * *(float *)(parameter1 + 0x74) +
              *(float *)(parameter1 + 0x128) * *(float *)(parameter1 + 0x8c);
    localValue_8 = *(float *)(parameter1 + 0x84) * *(float *)(parameter1 + 0x124) +
              *(float *)(parameter1 + 0x120) * *(float *)(parameter1 + 0x78) +
              *(float *)(parameter1 + 0x128) * *(float *)(parameter1 + 0x90);
    floatPointer4 = localValue_28;
    floatPointer7 = floatPointer6;
    for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *floatPointer7 = *floatPointer4;
      floatPointer4 = floatPointer4 + 1;
      floatPointer7 = floatPointer7 + 1;
    }
    if ((pointerValue1 != (int32_t *)0x0) && (*(int16_t *)(*(int32_t *)(*(int32_t *)(*pointerValue1 + 0xc) + 0xc) + 0x7c) < 1))
    {
      localValue_7c = 0;
    }
    WeaponType_UpdateAnim(&localValue_68,parameter1,localValue_7c);
    localValue_68 = localValue_68 + *(double *)(parameter1 + 0x20);
    localValue_60 = localValue_60 + *(double *)(parameter1 + 0x28);
    localValue_58 = localValue_58 + *(double *)(parameter1 + 0x30);
    Mat33_FromEulerAngles(localValue_50,*(uint32_t *)(parameter1 + 0x200),0,0x40490fdb);
    localValue_28[0] = localValue_50[3] * *(float *)(parameter1 + 0x74) +
                  localValue_38 * *(float *)(parameter1 + 0x78) + localValue_50[0] * *floatPointer6;
    localValue_28[1] = localValue_40 * *(float *)(parameter1 + 0x74) +
                  localValue_34 * *(float *)(parameter1 + 0x78) + localValue_50[1] * *floatPointer6;
    localValue_28[2] = localValue_3c * *(float *)(parameter1 + 0x74) +
                  localValue_30 * *(float *)(parameter1 + 0x78) + localValue_50[2] * *floatPointer6;
    localValue_28[3] = localValue_50[3] * *(float *)(parameter1 + 0x80) +
                  localValue_38 * *(float *)(parameter1 + 0x84) + localValue_50[0] * *(float *)(parameter1 + 0x7c);
    localValue_18 = localValue_40 * *(float *)(parameter1 + 0x80) +
               localValue_34 * *(float *)(parameter1 + 0x84) + localValue_50[1] * *(float *)(parameter1 + 0x7c);
    localValue_14 = localValue_3c * *(float *)(parameter1 + 0x80) +
               localValue_30 * *(float *)(parameter1 + 0x84) + localValue_50[2] * *(float *)(parameter1 + 0x7c);
    localValue_4 = *(int32_t *)(parameter1 + 0x94) + 1 + localValue_2c;
    localValue_10 = localValue_50[3] * *(float *)(parameter1 + 0x8c) +
               localValue_38 * *(float *)(parameter1 + 0x90) + localValue_50[0] * *(float *)(parameter1 + 0x88);
    localValue_c = localValue_40 * *(float *)(parameter1 + 0x8c) +
              localValue_34 * *(float *)(parameter1 + 0x90) + localValue_50[1] * *(float *)(parameter1 + 0x88);
    localValue_8 = localValue_3c * *(float *)(parameter1 + 0x8c) +
              localValue_30 * *(float *)(parameter1 + 0x90) + localValue_50[2] * *(float *)(parameter1 + 0x88);
    floatPointer6 = localValue_28;
    floatPointer4 = localValue_50;
    for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *floatPointer4 = *floatPointer6;
      floatPointer6 = floatPointer6 + 1;
      floatPointer4 = floatPointer4 + 1;
    }
    Weapon_Move(integerValue2,&localValue_68,localValue_50);
    doublePointer5 = &localValue_68;
    unsignedPointer8 = (uint32_t *)(parameter1 + 0x170);
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer8 = *(uint32_t *)doublePointer5;
      doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    integerValue2 = *(int32_t *)(parameter1 + 0x208);
    floatPointer6 = localValue_50;
    floatPointer4 = (float *)(parameter1 + 0x188);
    for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *floatPointer4 = *floatPointer6;
      floatPointer6 = floatPointer6 + 1;
      floatPointer4 = floatPointer4 + 1;
    }
    if (integerValue2 != 0) {
      localValue_68 = (double)((localValue_50[2] * 819.2 - localValue_50[1] * 2048.0) + (float)localValue_68);
      localValue_60 = (double)((localValue_3c * 819.2 - localValue_40 * 2048.0) + (float)localValue_60);
      localValue_58 = (double)((localValue_30 * 819.2 - localValue_34 * 2048.0) + (float)localValue_58);
      HumanView_SetCamera(*(uint32_t *)(integerValue2 + 0x4ec),&localValue_68,localValue_50);
    }
  }
  return;
}
