/*
 * Project I.G.I. (2000) - decompiled function 0046D990
 *
 * Name      : AmmoPickup_OnEvent
 * Module    : weapon
 * Signature : uint32_t AmmoPickup_OnEvent(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t AmmoPickup_OnEvent(int32_t arg1, int32_t *arg2)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;
  double local_30;
  uint64_t local_28;
  double local_20;
  double local_18;
  uint32_t local_10;
  uint32_t local_c;

  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal3 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  local_30 = (double)(fVal3 * (long double)fVal1);
  if (fVal3 * (long double)fVal1 < (long double)2867.2) {
    local_30 = 2867.2;
  }
  local_20 = *(double *)(arg1 + 0x20) - *(double *)(arg2 + 2);
  local_18 = *(double *)(arg1 + 0x28) - *(double *)(arg2 + 4);
  local_28 = *(double *)(arg1 + 0x30) - *(double *)(arg2 + 6);
  if (local_28 < 0.0) {
    local_28 = -local_28;
  }
  local_10 = 0;
  local_c = 0;
  fVal3 = (long double)Vec3d_Length(&local_20);
  if ((fVal3 < (long double)local_30) && (local_28 < 4096.0)) {
    local_28 = (double)((uint64_t)(((uint64_t)((int32_t)*(int16_t *)(arg1 + 0x130)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x10c)) & 0xFFFFFFFFULL)));
    if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*arg2 + 0x1c) + (_globalData_0053fe28 & 0xff) * 0x180]
        != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*arg2 + 0x1c) + (_globalData_0053fe28 & 0xff) * 0x180]
      )(*arg2,&local_28);
    }
    *(uint8_t *)(arg1 + 0x109) = 1;
    uVal2 = Level_GetDynamic(string_PICKEDUPAMMO_0053fe38,string_STATUSSCREEN_ammo_spr_0053fe48,
                                &globalData_00567c74);
    StatusMessageShow(uVal2);
  }
  return;
}
