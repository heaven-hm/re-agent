/*
 * Project I.G.I. (2000) - decompiled function 0048D8E0
 *
 * Name      : AICombat_Fire
 * Module    : ai
 * Signature : uint32_t AICombat_Fire(int32_t arg1)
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

uint32_t AICombat_Fire(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  double * dPtr6;
  long double extraOutST0;
  int32_t local_40 [2];
  uint32_t local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  iVal4 = *(int32_t *)(arg1 + 0x14);
  cVal1 = HumanAI_InPose(arg1,4);
  if (cVal1 == '\0') {
    uVal2 = WeaponSlots_Get(iVal4 + 0x4c4,0);
  }
  else {
    iVal4 = **(int32_t **)(iVal4 + 0x7b4);
    StationaryGun_GetMuzzle(iVal4,arg1 + 0x38,arg1 + 0x78);
    uVal2 = WeaponSlots_Get(iVal4 + 0x20c,0);
  }
  uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e88));
  dPtr6 = &local_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *(uint32_t *)dPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
  }
  local_30 = local_18 - *(double *)(uintptr_t)(int64_t)((arg1 + 0x3e70));
  local_28 = local_10 - *(double *)(uintptr_t)(int64_t)((arg1 + 0x3e78));
  dPtr6 = (double *)(uintptr_t)(int64_t)((arg1 + 0x3e70));
  local_20 = local_8 - *(double *)(arg1 + 16000);
  cVal1 = Vec3d_IsZero(&local_30);
  if (cVal1 == '\0') {
    local_30 = local_30 * *(double *)(arg1 + 0x3dc8);
    local_28 = local_28 * *(double *)(arg1 + 0x3dc8);
    local_20 = local_20 * *(double *)(arg1 + 0x3dc8);
    *dPtr6 = local_30 + *dPtr6;
    *(double *)(uintptr_t)(int64_t)((arg1 + 0x3e78)) = local_28 + *(double *)(uintptr_t)(int64_t)((arg1 + 0x3e78));
    *(double *)(arg1 + 16000) = local_20 + *(double *)(arg1 + 16000);
  }
  iVal4 = Weapon_GetType(uVal2);
  Weapon_GetAmmo(uVal2,local_40);
  uVal3 = *(uint32_t *)(iVal4 + 0x610);
  if ((-1 < (int32_t)uVal3) && ((int32_t)uVal3 < 3)) {
    if ((*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) == 0) || (local_40[0] == 0)) {
      iVal4 = *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e50)) + 1;
      *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e50)) = iVal4;
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)iVal4 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
    HumanAI_SetChannel(arg1,6,0x3f800000);
    iVal4 = *(int32_t *)(iVal4 + 0x64c);
    if (local_40[0] != *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e58))) {
      *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e58)) = local_40[0];
      *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) = *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) + -1;
      if (iVal4 == 1) {
        uVal2 = Game_GetRandom();
        uVal3 = Random_Float(uVal2);
        local_38 = (uint32_t)
                   (int64_t)
                   ROUND((extraOutST0 * (long double)*(float *)(arg1 + 0x3d84) +
                         (long double)*(float *)(arg1 + 0x3d80)) * (long double)30.0);
        *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e60)) = local_38;
        goto label_0048dada;
      }
      *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e60)) = 0;
    }
    uVal3 = HumanAI_FaceTo(arg1,dPtr6,0x3d0efa35,0);
    if ((char)uVal3 != '\0') {
      if (*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e60)) == 0) {
        *(uint32_t *)(arg1 + 0x3c8c) = 0x3f800000;
        return 0;
      }
      uVal3 = *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e60)) - 1;
      *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e60)) = uVal3;
    }
  }
label_0048dada:
  return uVal3 & 0xffffff00;
}
