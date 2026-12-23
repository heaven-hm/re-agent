/*
 * Project I.G.I. (2000) - decompiled function 00482A40
 *
 * Name      : Camera_FirstPerson_Update
 * Module    : camera
 * Signature : uint32_t Camera_FirstPerson_Update(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_FirstPerson_Update(int32_t param1)
{
  int32_t intValue1;
  uint32_t * uintPtr2;
  float * floatPtr3;
  uint32_t * uintPtr4;
  float * floatPtr5;
  float localVar_94 [4];
  float localVar_84;
  float localVar_80;
  float localVar_7c;
  float localVar_78;
  float localVar_74;
  int32_t localVar_70;
  float localVar_6c;
  float localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  int32_t localVar_48;
  uint32_t localVar_44;
  float localVar_40 [4];
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  int32_t localVar_1c;
  uint32_t localVar_18 [6];

  uintPtr2 = (uint32_t *)(param1 + 0x70);
  uintPtr4 = localVar_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr4 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  floatPtr3 = (float *)(param1 + 0x88);
  floatPtr5 = localVar_94;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *floatPtr5 = *floatPtr3;
    floatPtr3 = floatPtr3 + 1;
    floatPtr5 = floatPtr5 + 1;
  }
  localVar_44 = *(uint32_t *)(param1 + 0xb0);
  uintPtr2 = (uint32_t *)(param1 + 0x70);
  uintPtr4 = (uint32_t *)(param1 + 0xf0);
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr4 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_6c), (float)(0xbfc90fdb));
  localVar_40[0] = localVar_6c * localVar_94[0] + localVar_60 * localVar_94[1] + localVar_54 * localVar_94[2];
  localVar_40[1] = localVar_68 * localVar_94[0] + localVar_5c * localVar_94[1] + localVar_50 * localVar_94[2];
  localVar_40[2] = localVar_64 * localVar_94[0] + localVar_58 * localVar_94[1] + localVar_4c * localVar_94[2];
  localVar_40[3] = localVar_94[3] * localVar_6c + localVar_84 * localVar_60 + localVar_80 * localVar_54;
  localVar_30 = localVar_94[3] * localVar_68 + localVar_84 * localVar_5c + localVar_80 * localVar_50;
  localVar_2c = localVar_94[3] * localVar_64 + localVar_84 * localVar_58 + localVar_80 * localVar_4c;
  localVar_1c = localVar_48 + 1 + localVar_70;
  uintPtr2 = localVar_18;
  uintPtr4 = (uint32_t *)(param1 + 0x20);
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr4 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  localVar_28 = localVar_7c * localVar_6c + localVar_78 * localVar_60 + localVar_74 * localVar_54;
  *(uint32_t *)(param1 + 0x60) = localVar_44;
  localVar_24 = localVar_7c * localVar_68 + localVar_78 * localVar_5c + localVar_74 * localVar_50;
  localVar_20 = localVar_7c * localVar_64 + localVar_78 * localVar_58 + localVar_74 * localVar_4c;
  floatPtr3 = localVar_40;
  floatPtr5 = (float *)(param1 + 0x38);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *floatPtr5 = *floatPtr3;
    floatPtr3 = floatPtr3 + 1;
    floatPtr5 = floatPtr5 + 1;
  }
  return 0;
}
