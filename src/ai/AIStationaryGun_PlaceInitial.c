/*
 * Project I.G.I. (2000) - decompiled function 0046EC90
 *
 * Name      : AIStationaryGun_PlaceInitial
 * Module    : ai
 * Signature : void AIStationaryGun_PlaceInitial(int32_t parameter1,float *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_PlaceInitial(int32_t parameter1,float *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  double *doublePointer7;
  float *floatPointer8;
  uint32_t *unsignedPointer9;
  float *floatPointer10;
  float localValue_94 [4];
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
  int32_t localValue_1c;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  localValue_1c = Table_GetAt(parameter1 + 0x1c4,0);
  if (localValue_1c != 0) {
    Mat33_RotateZ(localValue_94,*(uint32_t *)(parameter1 + 0x1c0));
    localValue_6c[0] = localValue_94[3] * *(float *)(parameter1 + 0x10c) +
                  localValue_94[0] * *(float *)(parameter1 + 0x108) + localValue_7c * *(float *)(parameter1 + 0x110)
    ;
    localValue_6c[1] = localValue_84 * *(float *)(parameter1 + 0x10c) +
                  localValue_94[1] * *(float *)(parameter1 + 0x108) + localValue_78 * *(float *)(parameter1 + 0x110)
    ;
    localValue_6c[2] = localValue_80 * *(float *)(parameter1 + 0x10c) +
                  localValue_94[2] * *(float *)(parameter1 + 0x108) + localValue_74 * *(float *)(parameter1 + 0x110)
    ;
    floatValue3 = localValue_94[3] * *(float *)(parameter1 + 0x118) +
            localValue_94[0] * *(float *)(parameter1 + 0x114) + localValue_7c * *(float *)(parameter1 + 0x11c);
    localValue_6c[3] = floatValue3;
    localValue_5c = localValue_84 * *(float *)(parameter1 + 0x118) +
               localValue_94[1] * *(float *)(parameter1 + 0x114) + localValue_78 * *(float *)(parameter1 + 0x11c);
    localValue_58 = localValue_80 * *(float *)(parameter1 + 0x118) +
               localValue_94[2] * *(float *)(parameter1 + 0x114) + localValue_74 * *(float *)(parameter1 + 0x11c);
    floatValue4 = localValue_94[3] * *(float *)(parameter1 + 0x124) +
            localValue_94[0] * *(float *)(parameter1 + 0x120) + localValue_7c * *(float *)(parameter1 + 0x128);
    localValue_54 = floatValue4;
    integerValue6 = *(int32_t *)(parameter1 + 300) + 1 + localValue_70;
    localValue_48 = integerValue6;
    localValue_50 = localValue_84 * *(float *)(parameter1 + 0x124) +
               localValue_94[1] * *(float *)(parameter1 + 0x120) + localValue_78 * *(float *)(parameter1 + 0x128);
    localValue_4c = localValue_80 * *(float *)(parameter1 + 0x124) +
               localValue_94[2] * *(float *)(parameter1 + 0x120) + localValue_74 * *(float *)(parameter1 + 0x128);
    floatValue1 = parameter2[2];
    floatValue2 = parameter2[1];
    floatPointer8 = localValue_6c;
    floatPointer10 = localValue_94;
    for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *floatPointer10 = *floatPointer8;
      floatPointer8 = floatPointer8 + 1;
      floatPointer10 = floatPointer10 + 1;
    }
    localValue_44[0] = localValue_6c[0] * *parameter2 + floatValue3 * floatValue2 + floatValue4 * floatValue1;
    localValue_44[1] = localValue_6c[1] * *parameter2 + localValue_5c * parameter2[1] + localValue_50 * parameter2[2];
    localValue_44[2] = localValue_6c[2] * *parameter2 + localValue_58 * parameter2[1] + localValue_4c * parameter2[2];
    localValue_44[3] = localValue_6c[3] * parameter2[4] + localValue_54 * parameter2[5] + localValue_6c[0] * parameter2[3];
    localValue_34 = localValue_5c * parameter2[4] + localValue_50 * parameter2[5] + localValue_6c[1] * parameter2[3];
    localValue_20 = (int32_t)parameter2[9] + 1 + integerValue6;
    localValue_30 = localValue_58 * parameter2[4] + localValue_4c * parameter2[5] + localValue_6c[2] * parameter2[3];
    localValue_2c = localValue_6c[3] * parameter2[7] + localValue_54 * parameter2[8] + localValue_6c[0] * parameter2[6];
    localValue_28 = localValue_5c * parameter2[7] + localValue_50 * parameter2[8] + localValue_6c[1] * parameter2[6];
    localValue_24 = localValue_58 * parameter2[7] + localValue_4c * parameter2[8] + localValue_6c[2] * parameter2[6];
    floatPointer8 = localValue_44;
    floatPointer10 = (float *)(parameter1 + 0x70);
    for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *floatPointer10 = *floatPointer8;
      floatPointer8 = floatPointer8 + 1;
      floatPointer10 = floatPointer10 + 1;
    }
    WeaponType_UpdateAnim(&localValue_18,parameter1,1);
    localValue_18 = localValue_18 + *(double *)(parameter1 + 0x20);
    localValue_10 = localValue_10 + *(double *)(parameter1 + 0x28);
    localValue_8 = localValue_8 + *(double *)(parameter1 + 0x30);
    Mat33_FromEulerAngles
              (localValue_94,*(uint32_t *)(parameter1 + 0x1bc),*(uint32_t *)(parameter1 + 0x1e4),
               *(float *)(parameter1 + 0x1c0) + 3.1415927);
    integerValue6 = localValue_1c;
    floatValue1 = localValue_94[3] * *(float *)(parameter1 + 0x10c) +
            localValue_94[0] * *(float *)(parameter1 + 0x108) + localValue_7c * *(float *)(parameter1 + 0x110);
    localValue_6c[1] = localValue_84 * *(float *)(parameter1 + 0x10c) +
                  localValue_94[1] * *(float *)(parameter1 + 0x108) + localValue_78 * *(float *)(parameter1 + 0x110)
    ;
    localValue_6c[2] = localValue_80 * *(float *)(parameter1 + 0x10c) +
                  localValue_94[2] * *(float *)(parameter1 + 0x108) + localValue_74 * *(float *)(parameter1 + 0x110)
    ;
    floatValue2 = localValue_94[3] * *(float *)(parameter1 + 0x118) +
            localValue_94[0] * *(float *)(parameter1 + 0x114) + localValue_7c * *(float *)(parameter1 + 0x11c);
    localValue_5c = localValue_84 * *(float *)(parameter1 + 0x118) +
               localValue_94[1] * *(float *)(parameter1 + 0x114) + localValue_78 * *(float *)(parameter1 + 0x11c);
    localValue_58 = localValue_80 * *(float *)(parameter1 + 0x118) +
               localValue_94[2] * *(float *)(parameter1 + 0x114) + localValue_74 * *(float *)(parameter1 + 0x11c);
    floatValue3 = localValue_94[3] * *(float *)(parameter1 + 0x124) +
            localValue_94[0] * *(float *)(parameter1 + 0x120) + localValue_7c * *(float *)(parameter1 + 0x128);
    localValue_50 = localValue_84 * *(float *)(parameter1 + 0x124) +
               localValue_94[1] * *(float *)(parameter1 + 0x120) + localValue_78 * *(float *)(parameter1 + 0x128);
    localValue_4c = localValue_80 * *(float *)(parameter1 + 0x124) +
               localValue_94[2] * *(float *)(parameter1 + 0x120) + localValue_74 * *(float *)(parameter1 + 0x128);
    localValue_44[0] = floatValue2 * parameter2[1] + floatValue3 * parameter2[2] + floatValue1 * *parameter2;
    localValue_44[1] = localValue_5c * parameter2[1] + localValue_50 * parameter2[2] + localValue_6c[1] * *parameter2;
    localValue_44[2] = localValue_58 * parameter2[1] + localValue_4c * parameter2[2] + localValue_6c[2] * *parameter2;
    localValue_44[3] = floatValue1 * parameter2[3] + floatValue2 * parameter2[4] + floatValue3 * parameter2[5];
    localValue_34 = localValue_6c[1] * parameter2[3] + localValue_5c * parameter2[4] + localValue_50 * parameter2[5];
    localValue_30 = localValue_6c[2] * parameter2[3] + localValue_58 * parameter2[4] + localValue_4c * parameter2[5];
    localValue_2c = floatValue2 * parameter2[7] + floatValue3 * parameter2[8] + floatValue1 * parameter2[6];
    localValue_28 = localValue_5c * parameter2[7] + localValue_50 * parameter2[8] + localValue_6c[1] * parameter2[6];
    localValue_20 = (int32_t)parameter2[9] + *(int32_t *)(parameter1 + 300) + 2 + localValue_70;
    localValue_24 = localValue_58 * parameter2[7] + localValue_4c * parameter2[8] + localValue_6c[2] * parameter2[6];
    floatPointer8 = localValue_44;
    floatPointer10 = localValue_94;
    for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *floatPointer10 = *floatPointer8;
      floatPointer8 = floatPointer8 + 1;
      floatPointer10 = floatPointer10 + 1;
    }
    Weapon_Move(integerValue6,&localValue_18,localValue_94);
    doublePointer7 = &localValue_18;
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x178);
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer9 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    floatPointer8 = localValue_94;
    floatPointer10 = (float *)(parameter1 + 400);
    for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *floatPointer10 = *floatPointer8;
      floatPointer8 = floatPointer8 + 1;
      floatPointer10 = floatPointer10 + 1;
    }
  }
  return;
}
