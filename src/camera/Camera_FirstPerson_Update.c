/*
 * Project I.G.I. (2000) - decompiled function 00482A40
 *
 * Name      : Camera_FirstPerson_Update
 * Module    : camera
 * Signature : void Camera_FirstPerson_Update(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Camera_FirstPerson_Update(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  float *floatPointer3;
  uint32_t *unsignedPointer4;
  float *floatPointer5;
  float localValue_94 [4];
  float localValue_84;
  float localValue_80;
  float localValue_7c;
  float localValue_78;
  float localValue_74;
  int32_t localValue_70;
  float localValue_6c;
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  int32_t localValue_48;
  uint32_t localValue_44;
  float localValue_40 [4];
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  int32_t localValue_1c;
  uint32_t localValue_18 [6];

  unsignedPointer2 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer4 = localValue_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer4 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  floatPointer3 = (float *)(parameter1 + 0x88);
  floatPointer5 = localValue_94;
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *floatPointer5 = *floatPointer3;
    floatPointer3 = floatPointer3 + 1;
    floatPointer5 = floatPointer5 + 1;
  }
  localValue_44 = *(uint32_t *)(parameter1 + 0xb0);
  unsignedPointer2 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0xf0);
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer4 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  Matrix_SetRotX(&localValue_6c,0xbfc90fdb);
  localValue_40[0] = localValue_6c * localValue_94[0] + localValue_60 * localValue_94[1] + localValue_54 * localValue_94[2];
  localValue_40[1] = localValue_68 * localValue_94[0] + localValue_5c * localValue_94[1] + localValue_50 * localValue_94[2];
  localValue_40[2] = localValue_64 * localValue_94[0] + localValue_58 * localValue_94[1] + localValue_4c * localValue_94[2];
  localValue_40[3] = localValue_94[3] * localValue_6c + localValue_84 * localValue_60 + localValue_80 * localValue_54;
  localValue_30 = localValue_94[3] * localValue_68 + localValue_84 * localValue_5c + localValue_80 * localValue_50;
  localValue_2c = localValue_94[3] * localValue_64 + localValue_84 * localValue_58 + localValue_80 * localValue_4c;
  localValue_1c = localValue_48 + 1 + localValue_70;
  unsignedPointer2 = localValue_18;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer4 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  localValue_28 = localValue_7c * localValue_6c + localValue_78 * localValue_60 + localValue_74 * localValue_54;
  *(uint32_t *)(parameter1 + 0x60) = localValue_44;
  localValue_24 = localValue_7c * localValue_68 + localValue_78 * localValue_5c + localValue_74 * localValue_50;
  localValue_20 = localValue_7c * localValue_64 + localValue_78 * localValue_58 + localValue_74 * localValue_4c;
  floatPointer3 = localValue_40;
  floatPointer5 = (float *)(parameter1 + 0x38);
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *floatPointer5 = *floatPointer3;
    floatPointer3 = floatPointer3 + 1;
    floatPointer5 = floatPointer5 + 1;
  }
  return;
}
