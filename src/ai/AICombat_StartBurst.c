/*
 * Project I.G.I. (2000) - decompiled function 0048B9C0
 *
 * Name      : AICombat_StartBurst
 * Module    : ai
 * Signature : uint32_t AICombat_StartBurst(int32_t arg1, int32_t arg2)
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

uint32_t AICombat_StartBurst(int32_t arg1, int32_t arg2)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  char cVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  long double fVal10;
  int32_t local_10;
  uint32_t local_8 [2];

  iVal7 = *(int32_t *)(arg1 + 0x14);
  uVal5 = Game_GetRandom();
  fVal10 = (long double)Random_Float(uVal5);
  fVal1 = *(float *)(arg1 + 0x3d74);
  fVal2 = *(float *)(arg1 + 0x3d70);
  cVal4 = HumanAI_InPose(arg1,4);
  if (cVal4 == '\0') {
    uVal5 = WeaponSlots_Get(iVal7 + 0x4c4,0);
  }
  else {
    iVal3 = **(int32_t **)(iVal7 + 0x7b4);
    StationaryGun_GetMuzzle(iVal3,arg1 + 0x38,arg1 + 0x78);
    uVal5 = WeaponSlots_Get(iVal3 + 0x20c,0);
  }
  iVal6 = Weapon_GetType(uVal5);
  Weapon_GetAmmo(uVal5,local_8);
  iVal3 = *(int32_t *)(iVal6 + 0x610);
  if (iVal3 < 0) goto label_0048bb81;
  if (2 < iVal3) {
    if (iVal3 == 4) {
      *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) = 1;
      *(uint32_t *)(iVal7 + 0x4d4) = 0x3f800000;
    }
    goto label_0048bb81;
  }
  iVal3 = *(int32_t *)(iVal6 + 0x64c);
  if ((iVal3 == *(int32_t *)(iVal6 + 0x648)) || (iVal3 < 2)) {
    local_10 = (int32_t)(int64_t)
                    ROUND((float)*(int32_t *)(iVal6 + 0x648) *
                          (float)(fVal10 * (long double)fVal1 + (long double)fVal2));
    *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) = local_10;
    if (local_10 < 1) {
      *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) = 1;
    }
    else if (*(int32_t *)(arg1 + 0x3d4c) < local_10) {
      *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) = *(int32_t *)(arg1 + 0x3d4c);
    }
  }
  else {
    *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) = iVal3;
  }
  if (*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) == 0) {
    *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e54)) = 1;
  }
  fVal10 = (long double)Vec3d_Distance(arg1 + 0x20,arg1 + 0x3e88);
  if (fVal10 < (long double)0.0) {
label_0048bb31:
    *(uint32_t *)(iVal7 + 0x4d4) = *(uint32_t *)(arg1 + 0x3d68);
  }
  else {
    if ((long double)*(double *)(arg1 + 0xb0) < fVal10) {
      fVal10 = (long double)*(double *)(arg1 + 0xb0);
    }
    if (fVal10 < (long double)0.01) goto label_0048bb31;
    *(float *)(iVal7 + 0x4d4) =
         (float)((fVal10 / (long double)*(double *)(arg1 + 0xb0)) *
                 ((long double)*(float *)(arg1 + 0x3d6c) - (long double)*(float *)(arg1 + 0x3d68)) +
                (long double)*(float *)(arg1 + 0x3d68));
  }
  if (arg2 != '\0') {
    *(float *)(iVal7 + 0x4d4) = *(float *)(iVal7 + 0x4d4) * 0.5;
  }
label_0048bb81:
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e58)) = local_8[0];
  uVal5 = Flow_GetFrames();
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e5c)) = uVal5;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e60)) = 0;
  *(uint8_t *)(uintptr_t)(int64_t)((arg1 + 0x3e6a)) = 0;
  *(uint8_t *)(uintptr_t)(int64_t)((arg1 + 0x3e69)) = 1;
  uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e88));
  uPtr9 = (uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e70));
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr9 = *uPtr8;
    uPtr8 = uPtr8 + 1;
    uPtr9 = uPtr9 + 1;
  }
  return;
}
