/*
 * Project I.G.I. (2000) - decompiled function 00470050
 *
 * Name      : AIStationaryGun_PlaceWeapon
 * Module    : ai
 * Signature : void AIStationaryGun_PlaceWeapon(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_PlaceWeapon(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  double *doublePointer4;
  float *floatPointer5;
  uint32_t *unsignedPointer6;
  float *floatPointer7;
  float localValue_94;
  float localValue_90;
  float localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  float localValue_7c;
  float localValue_78;
  float localValue_74;
  int32_t localValue_70;
  float localValue_6c [4];
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  int32_t localValue_48;
  float localValue_44 [4];
  float localValue_34;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  int32_t localValue_20;
  float localValue_1c;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  unsignedValue2 = Table_GetAt(parameter1 + 0x1c4,0);
  WeaponType_UpdateAnim(&localValue_18,parameter1,1);
  localValue_18 = localValue_18 + *(double *)(parameter1 + 0x20);
  localValue_10 = localValue_10 + *(double *)(parameter1 + 0x28);
  localValue_8 = localValue_8 + *(double *)(parameter1 + 0x30);
  Mat33_FromEulerAngles
            (&localValue_94,*(uint32_t *)(parameter1 + 0x1bc),0,*(uint32_t *)(parameter1 + 0x1c0));
  integerValue3 = *(int32_t *)(parameter1 + 0x130);
  localValue_44[0] = localValue_94 * *(float *)(integerValue3 + 0x70) +
                localValue_7c * *(float *)(integerValue3 + 0x78) + localValue_88 * *(float *)(integerValue3 + 0x74);
  localValue_44[1] = localValue_90 * *(float *)(integerValue3 + 0x70) +
                localValue_78 * *(float *)(integerValue3 + 0x78) + localValue_84 * *(float *)(integerValue3 + 0x74);
  localValue_44[2] = localValue_8c * *(float *)(integerValue3 + 0x70) +
                localValue_74 * *(float *)(integerValue3 + 0x78) + localValue_80 * *(float *)(integerValue3 + 0x74);
  localValue_44[3] = localValue_88 * *(float *)(integerValue3 + 0x80) +
                localValue_94 * *(float *)(integerValue3 + 0x7c) + localValue_7c * *(float *)(integerValue3 + 0x84);
  localValue_34 = localValue_84 * *(float *)(integerValue3 + 0x80) +
             localValue_90 * *(float *)(integerValue3 + 0x7c) + localValue_78 * *(float *)(integerValue3 + 0x84);
  localValue_30 = localValue_80 * *(float *)(integerValue3 + 0x80) +
             localValue_8c * *(float *)(integerValue3 + 0x7c) + localValue_74 * *(float *)(integerValue3 + 0x84);
  localValue_2c = localValue_94 * *(float *)(integerValue3 + 0x88) +
             localValue_7c * *(float *)(integerValue3 + 0x90) + localValue_88 * *(float *)(integerValue3 + 0x8c);
  localValue_28 = localValue_90 * *(float *)(integerValue3 + 0x88) +
             localValue_78 * *(float *)(integerValue3 + 0x90) + localValue_84 * *(float *)(integerValue3 + 0x8c);
  localValue_20 = *(int32_t *)(integerValue3 + 0x94) + 1 + localValue_70;
  localValue_24 = localValue_8c * *(float *)(integerValue3 + 0x88) +
             localValue_74 * *(float *)(integerValue3 + 0x90) + localValue_80 * *(float *)(integerValue3 + 0x8c);
  floatValue1 = *(float *)(parameter1 + 0x1e4);
  floatPointer5 = localValue_44;
  floatPointer7 = localValue_6c;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  localValue_1c = floatValue1;
  if (floatValue1 != 0.0) {
    Mat33_RotateY(&localValue_94,floatValue1);
    localValue_44[0] = localValue_6c[0] * localValue_94 + localValue_6c[1] * localValue_88 + localValue_6c[2] * localValue_7c;
    localValue_44[1] = localValue_6c[0] * localValue_90 + localValue_6c[1] * localValue_84 + localValue_6c[2] * localValue_78;
    localValue_44[2] = localValue_6c[0] * localValue_8c + localValue_6c[1] * localValue_80 + localValue_6c[2] * localValue_74;
    localValue_44[3] = localValue_6c[3] * localValue_94 + localValue_5c * localValue_88 + localValue_58 * localValue_7c;
    localValue_34 = localValue_6c[3] * localValue_90 + localValue_5c * localValue_84 + localValue_58 * localValue_78;
    localValue_30 = localValue_6c[3] * localValue_8c + localValue_5c * localValue_80 + localValue_58 * localValue_74;
    localValue_2c = localValue_54 * localValue_94 + localValue_50 * localValue_88 + localValue_4c * localValue_7c;
    localValue_20 = localValue_48 + 1 + localValue_70;
    localValue_28 = localValue_54 * localValue_90 + localValue_50 * localValue_84 + localValue_4c * localValue_78;
    localValue_24 = localValue_54 * localValue_8c + localValue_50 * localValue_80 + localValue_4c * localValue_74;
    floatPointer5 = localValue_44;
    floatPointer7 = localValue_6c;
    for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *floatPointer7 = *floatPointer5;
      floatPointer5 = floatPointer5 + 1;
      floatPointer7 = floatPointer7 + 1;
    }
  }
  Weapon_Move(unsignedValue2,&localValue_18,localValue_6c);
  doublePointer4 = &localValue_18;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x178);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *(uint32_t *)doublePointer4;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  floatPointer5 = localValue_6c;
  floatPointer7 = (float *)(parameter1 + 400);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  return;
}
