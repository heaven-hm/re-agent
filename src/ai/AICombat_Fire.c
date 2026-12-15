/*
 * Project I.G.I. (2000) - decompiled function 0048D8E0
 *
 * Name      : AICombat_Fire
 * Module    : ai
 * Signature : uint32_t AICombat_Fire(int32_t parameter1)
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

uint32_t AICombat_Fire(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  double *doublePointer6;
  long double extraOutputRegister;
  int32_t localValue_40 [2];
  uint32_t localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  integerValue4 = *(int32_t *)(parameter1 + 0x14);
  characterValue1 = HumanAI_InPose(parameter1,4);
  if (characterValue1 == '\0') {
    unsignedValue2 = WeaponSlots_Get(integerValue4 + 0x4c4,0);
  }
  else {
    integerValue4 = **(int32_t **)(integerValue4 + 0x7b4);
    StationaryGun_GetMuzzle(integerValue4,parameter1 + 0x38,parameter1 + 0x78);
    unsignedValue2 = WeaponSlots_Get(integerValue4 + 0x20c,0);
  }
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x3e88);
  doublePointer6 = &localValue_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *(uint32_t *)doublePointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
  }
  localValue_30 = localValue_18 - *(double *)(parameter1 + 0x3e70);
  localValue_28 = localValue_10 - *(double *)(parameter1 + 0x3e78);
  doublePointer6 = (double *)(parameter1 + 0x3e70);
  localValue_20 = localValue_8 - *(double *)(parameter1 + 16000);
  characterValue1 = Vec3d_IsZero(&localValue_30);
  if (characterValue1 == '\0') {
    localValue_30 = localValue_30 * *(double *)(parameter1 + 0x3dc8);
    localValue_28 = localValue_28 * *(double *)(parameter1 + 0x3dc8);
    localValue_20 = localValue_20 * *(double *)(parameter1 + 0x3dc8);
    *doublePointer6 = localValue_30 + *doublePointer6;
    *(double *)(parameter1 + 0x3e78) = localValue_28 + *(double *)(parameter1 + 0x3e78);
    *(double *)(parameter1 + 16000) = localValue_20 + *(double *)(parameter1 + 16000);
  }
  integerValue4 = Weapon_GetType(unsignedValue2);
  Weapon_GetAmmo(unsignedValue2,localValue_40);
  unsignedValue3 = *(uint32_t *)(integerValue4 + 0x610);
  if ((-1 < (int32_t)unsignedValue3) && ((int32_t)unsignedValue3 < 3)) {
    if ((*(int32_t *)(parameter1 + 0x3e54) == 0) || (localValue_40[0] == 0)) {
      integerValue4 = *(int32_t *)(parameter1 + 0x3e50) + 1;
      *(int32_t *)(parameter1 + 0x3e50) = integerValue4;
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)integerValue4 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
    HumanAI_SetChannel(parameter1,6,0x3f800000);
    integerValue4 = *(int32_t *)(integerValue4 + 0x64c);
    if (localValue_40[0] != *(int32_t *)(parameter1 + 0x3e58)) {
      *(int32_t *)(parameter1 + 0x3e58) = localValue_40[0];
      *(int32_t *)(parameter1 + 0x3e54) = *(int32_t *)(parameter1 + 0x3e54) + -1;
      if (integerValue4 == 1) {
        unsignedValue2 = Game_GetRandom();
        unsignedValue3 = Random_Float(unsignedValue2);
        localValue_38 = (uint32_t)
                   (int64_t)
                   ROUND((extraOutputRegister * (long double)*(float *)(parameter1 + 0x3d84) +
                         (long double)*(float *)(parameter1 + 0x3d80)) * (long double)30.0);
        *(uint32_t *)(parameter1 + 0x3e60) = localValue_38;
        goto label_0048dada;
      }
      *(uint32_t *)(parameter1 + 0x3e60) = 0;
    }
    unsignedValue3 = HumanAI_FaceTo(parameter1,doublePointer6,0x3d0efa35,0);
    if ((char)unsignedValue3 != '\0') {
      if (*(int32_t *)(parameter1 + 0x3e60) == 0) {
        *(uint32_t *)(parameter1 + 0x3c8c) = 0x3f800000;
        return 0;
      }
      unsignedValue3 = *(int32_t *)(parameter1 + 0x3e60) - 1;
      *(uint32_t *)(parameter1 + 0x3e60) = unsignedValue3;
    }
  }
label_0048dada:
  return unsignedValue3 & 0xffffff00;
}
