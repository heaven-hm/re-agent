/*
 * Project I.G.I. (2000) - decompiled function 0048B9C0
 *
 * Name      : AICombat_StartBurst
 * Module    : ai
 * Signature : void AICombat_StartBurst(HumanAI * humanAI, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_StartBurst(HumanAI * humanAI, char character)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t half = (int32_t)(character);
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  char charValue4;
  uint32_t random;
  int32_t type;
  int32_t intValue7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  long double floatValue10;
  int32_t localVar_10;
  uint32_t localVar_8 [2];

  intValue7 = *(int32_t *)(aiState + 0x14);
  random = Game_GetRandom();
  floatValue10 = (long double)Random_Float((Random *)(uintptr_t)(random));
  floatValue1 = *(float *)(aiState + 0x3d74);
  floatValue2 = *(float *)(aiState + 0x3d70);
  charValue4 = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(4));
  if (charValue4 == '\0') {
    random = WeaponSlots_Get((Task **)(uintptr_t)(intValue7 + 0x4c4), (int)(0));
  }
  else {
    intValue3 = **(int32_t **)(intValue7 + 0x7b4);
    StationaryGun_GetMuzzle((StatGun *)(uintptr_t)(intValue3), (Vec3d *)(uintptr_t)(aiState + 0x38), (Matrix *)(uintptr_t)(aiState + 0x78));
    random = WeaponSlots_Get((Task **)(uintptr_t)(intValue3 + 0x20c), (int)(0));
  }
  type = Weapon_GetType((void *)(uintptr_t)(random));
  Weapon_GetAmmo((Task *)(uintptr_t)(random), (int *)(uintptr_t)(localVar_8));
  intValue3 = *(int32_t *)(type + 0x610);
  if (intValue3 < 0) goto label_0048bb81;
  if (2 < intValue3) {
    if (intValue3 == 4) {
      *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) = 1;
      *(uint32_t *)(intValue7 + 0x4d4) = 0x3f800000;
    }
    goto label_0048bb81;
  }
  intValue3 = *(int32_t *)(type + 0x64c);
  if ((intValue3 == *(int32_t *)(type + 0x648)) || (intValue3 < 2)) {
    localVar_10 = (int32_t)(int64_t)
                    ROUND((float)*(int32_t *)(type + 0x648) *
                          (float)(floatValue10 * (long double)floatValue1 + (long double)floatValue2));
    *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) = localVar_10;
    if (localVar_10 < 1) {
      *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) = 1;
    }
    else if (*(int32_t *)(aiState + 0x3d4c) < localVar_10) {
      *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) = *(int32_t *)(aiState + 0x3d4c);
    }
  }
  else {
    *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) = intValue3;
  }
  if (*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) == 0) {
    *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) = 1;
  }
  floatValue10 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(aiState + 0x20), (const Vec3d *)(uintptr_t)(aiState + 0x3e88));
  if (floatValue10 < (long double)0.0) {
label_0048bb31:
    *(uint32_t *)(intValue7 + 0x4d4) = *(uint32_t *)(aiState + 0x3d68);
  }
  else {
    if ((long double)*(double *)(aiState + 0xb0) < floatValue10) {
      floatValue10 = (long double)*(double *)(aiState + 0xb0);
    }
    if (floatValue10 < (long double)0.01) goto label_0048bb31;
    *(float *)(intValue7 + 0x4d4) =
         (float)((floatValue10 / (long double)*(double *)(aiState + 0xb0)) *
                 ((long double)*(float *)(aiState + 0x3d6c) - (long double)*(float *)(aiState + 0x3d68)) +
                (long double)*(float *)(aiState + 0x3d68));
  }
  if (half != '\0') {
    *(float *)(intValue7 + 0x4d4) = *(float *)(intValue7 + 0x4d4) * 0.5;
  }
label_0048bb81:
  *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e58)) = localVar_8[0];
  random = Flow_GetFrames();
  *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e5c)) = random;
  *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e60)) = 0;
  *(uint8_t *)(uintptr_t)(int64_t)((aiState + 0x3e6a)) = 0;
  *(uint8_t *)(uintptr_t)(int64_t)((aiState + 0x3e69)) = 1;
  uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e88));
  uintPtr9 = (uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e70));
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr9 = *uintPtr8;
    uintPtr8 = uintPtr8 + 1;
    uintPtr9 = uintPtr9 + 1;
  }
  return;

}
