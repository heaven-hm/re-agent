/*
 * Project I.G.I. (2000) - decompiled function 0048B9C0
 *
 * Name      : AICombat_StartBurst
 * Module    : ai
 * Signature : void AICombat_StartBurst(int32_t parameter1,char parameter2)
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

void AICombat_StartBurst(int32_t parameter1,char parameter2)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  char characterValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  long double floatValue10;
  int32_t localValue_10;
  uint32_t localValue_8 [2];

  integerValue7 = *(int32_t *)(parameter1 + 0x14);
  unsignedValue5 = Game_GetRandom();
  floatValue10 = (long double)Random_Float(unsignedValue5);
  floatValue1 = *(float *)(parameter1 + 0x3d74);
  floatValue2 = *(float *)(parameter1 + 0x3d70);
  characterValue4 = Locomotion_GetState(parameter1,4);
  if (characterValue4 == '\0') {
    unsignedValue5 = Table_GetAt(integerValue7 + 0x4c4,0);
  }
  else {
    integerValue3 = **(int32_t **)(integerValue7 + 0x7b4);
    StationaryGun_GetMuzzle(integerValue3,parameter1 + 0x38,parameter1 + 0x78);
    unsignedValue5 = Table_GetAt(integerValue3 + 0x20c,0);
  }
  integerValue6 = Weapon_GetType(unsignedValue5);
  Weapon_GetAmmo(unsignedValue5,localValue_8);
  integerValue3 = *(int32_t *)(integerValue6 + 0x610);
  if (integerValue3 < 0) goto label_0048bb81;
  if (2 < integerValue3) {
    if (integerValue3 == 4) {
      *(uint32_t *)(parameter1 + 0x3e54) = 1;
      *(uint32_t *)(integerValue7 + 0x4d4) = 0x3f800000;
    }
    goto label_0048bb81;
  }
  integerValue3 = *(int32_t *)(integerValue6 + 0x64c);
  if ((integerValue3 == *(int32_t *)(integerValue6 + 0x648)) || (integerValue3 < 2)) {
    localValue_10 = (int32_t)(int64_t)
                    ROUND((float)*(int32_t *)(integerValue6 + 0x648) *
                          (float)(floatValue10 * (long double)floatValue1 + (long double)floatValue2));
    *(int32_t *)(parameter1 + 0x3e54) = localValue_10;
    if (localValue_10 < 1) {
      *(uint32_t *)(parameter1 + 0x3e54) = 1;
    }
    else if (*(int32_t *)(parameter1 + 0x3d4c) < localValue_10) {
      *(int32_t *)(parameter1 + 0x3e54) = *(int32_t *)(parameter1 + 0x3d4c);
    }
  }
  else {
    *(int32_t *)(parameter1 + 0x3e54) = integerValue3;
  }
  if (*(int32_t *)(parameter1 + 0x3e54) == 0) {
    *(uint32_t *)(parameter1 + 0x3e54) = 1;
  }
  floatValue10 = (long double)Vec3_Distance(parameter1 + 0x20,parameter1 + 0x3e88);
  if (floatValue10 < (long double)0.0) {
label_0048bb31:
    *(uint32_t *)(integerValue7 + 0x4d4) = *(uint32_t *)(parameter1 + 0x3d68);
  }
  else {
    if ((long double)*(double *)(parameter1 + 0xb0) < floatValue10) {
      floatValue10 = (long double)*(double *)(parameter1 + 0xb0);
    }
    if (floatValue10 < (long double)0.01) goto label_0048bb31;
    *(float *)(integerValue7 + 0x4d4) =
         (float)((floatValue10 / (long double)*(double *)(parameter1 + 0xb0)) *
                 ((long double)*(float *)(parameter1 + 0x3d6c) - (long double)*(float *)(parameter1 + 0x3d68)) +
                (long double)*(float *)(parameter1 + 0x3d68));
  }
  if (parameter2 != '\0') {
    *(float *)(integerValue7 + 0x4d4) = *(float *)(integerValue7 + 0x4d4) * 0.5;
  }
label_0048bb81:
  *(uint32_t *)(parameter1 + 0x3e58) = localValue_8[0];
  unsignedValue5 = Frames_GetUpdateCounter();
  *(uint32_t *)(parameter1 + 0x3e5c) = unsignedValue5;
  *(uint32_t *)(parameter1 + 0x3e60) = 0;
  *(uint8_t *)(parameter1 + 0x3e6a) = 0;
  *(uint8_t *)(parameter1 + 0x3e69) = 1;
  unsignedPointer8 = (uint32_t *)(parameter1 + 0x3e88);
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x3e70);
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer9 = *unsignedPointer8;
    unsignedPointer8 = unsignedPointer8 + 1;
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  return;
}
