/*
 * Project I.G.I. (2000) - decompiled function 0048D8E0
 *
 * Name      : AICombat_Fire
 * Module    : ai
 * Signature : char AICombat_Fire(HumanAI * humanAI)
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

char AICombat_Fire(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  char zero;
  uint32_t get;
  uint32_t uintValue3;
  int32_t type;
  uint32_t * uintPtr5;
  double * doublePtr6;
  long double extraOutST0;
  int32_t localVar_40 [2];
  uint32_t localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  type = *(int32_t *)(aiState + 0x14);
  zero = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(4));
  if (zero == '\0') {
    get = WeaponSlots_Get((Task **)(uintptr_t)(type + 0x4c4), (int)(0));
  }
  else {
    type = **(int32_t **)(type + 0x7b4);
    StationaryGun_GetMuzzle((StatGun *)(uintptr_t)(type), (Vec3d *)(uintptr_t)(aiState + 0x38), (Matrix *)(uintptr_t)(aiState + 0x78));
    get = WeaponSlots_Get((Task **)(uintptr_t)(type + 0x20c), (int)(0));
  }
  uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e88));
  doublePtr6 = &localVar_18;
  for (type = 6; type != 0; type = type + -1) {
    *(uint32_t *)doublePtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
  }
  localVar_30 = localVar_18 - *(double *)(uintptr_t)(int64_t)((aiState + 0x3e70));
  localVar_28 = localVar_10 - *(double *)(uintptr_t)(int64_t)((aiState + 0x3e78));
  doublePtr6 = (double *)(uintptr_t)(int64_t)((aiState + 0x3e70));
  localVar_20 = localVar_8 - *(double *)(aiState + 16000);
  zero = Vec3d_IsZero(&localVar_30);
  if (zero == '\0') {
    localVar_30 = localVar_30 * *(double *)(aiState + 0x3dc8);
    localVar_28 = localVar_28 * *(double *)(aiState + 0x3dc8);
    localVar_20 = localVar_20 * *(double *)(aiState + 0x3dc8);
    *doublePtr6 = localVar_30 + *doublePtr6;
    *(double *)(uintptr_t)(int64_t)((aiState + 0x3e78)) = localVar_28 + *(double *)(uintptr_t)(int64_t)((aiState + 0x3e78));
    *(double *)(aiState + 16000) = localVar_20 + *(double *)(aiState + 16000);
  }
  type = Weapon_GetType((void *)(uintptr_t)(get));
  Weapon_GetAmmo((Task *)(uintptr_t)(get), (int *)(uintptr_t)(localVar_40));
  uintValue3 = *(uint32_t *)(type + 0x610);
  if ((-1 < (int32_t)uintValue3) && ((int32_t)uintValue3 < 3)) {
    if ((*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) == 0) || (localVar_40[0] == 0)) {
      type = *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e50)) + 1;
      *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e50)) = type;
      return (char)(((uint32_t)(((uint64_t)((int3)((uint32_t)type >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));
    }
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(6), (float)(0x3f800000));
    type = *(int32_t *)(type + 0x64c);
    if (localVar_40[0] != *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e58))) {
      *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e58)) = localVar_40[0];
      *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) = *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e54)) + -1;
      if (type == 1) {
        get = Game_GetRandom();
        uintValue3 = Random_Float((Random *)(uintptr_t)(get));
        localVar_38 = (uint32_t)
                   (int64_t)
                   ROUND((extraOutST0 * (long double)*(float *)(aiState + 0x3d84) +
                         (long double)*(float *)(aiState + 0x3d80)) * (long double)30.0);
        *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e60)) = localVar_38;
        goto label_0048dada;
      }
      *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e60)) = 0;
    }
    uintValue3 = HumanAI_FaceTo((HumanAI *)(uintptr_t)(aiState), (const Vec3d *)(uintptr_t)(doublePtr6), (float)(0x3d0efa35), (char)(0));
    if ((char)uintValue3 != '\0') {
      if (*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e60)) == 0) {
        *(uint32_t *)(aiState + 0x3c8c) = 0x3f800000;
        return (char)(0);
      }
      uintValue3 = *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e60)) - 1;
      *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e60)) = uintValue3;
    }
  }
label_0048dada:
  return (char)(uintValue3 & 0xffffff00);

}
