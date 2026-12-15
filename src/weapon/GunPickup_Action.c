/*
 * Project I.G.I. (2000) - decompiled function 0046D230
 *
 * Name      : GunPickup_Action
 * Module    : weapon
 * Signature : uint32_t GunPickup_Action(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunPickup_Action(int32_t arg1, int32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  uint32_t uVal3;
  long double fVal4;
  double local_130;
  uint64_t local_128;
  double local_120;
  double local_118;
  uint32_t local_110;
  uint32_t local_10c;
  uint8_t stackArr_108 [260];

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
  fVal4 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  local_130 = (double)(fVal4 * (long double)fVal1);
  if (fVal4 * (long double)fVal1 < (long double)2867.2) {
    local_130 = 2867.2;
  }
  local_120 = *(double *)(arg1 + 0x20) - *(double *)(arg2 + 2);
  local_118 = *(double *)(arg1 + 0x28) - *(double *)(arg2 + 4);
  local_128 = *(double *)(arg1 + 0x30) - *(double *)(arg2 + 6);
  if (local_128 < 0.0) {
    local_128 = -local_128;
  }
  local_110 = 0;
  local_10c = 0;
  fVal4 = (long double)Vec3d_Length(&local_120);
  if ((fVal4 < (long double)local_130) && (local_128 < 4096.0)) {
    local_128 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x150)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 300)) & 0xFFFFFFFFULL)));
    if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*arg2 + 0x1c) + (_globalData_0053fde0 & 0xff) * 0x180]
        != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*arg2 + 0x1c) + (_globalData_0053fde0 & 0xff) * 0x180]
      )(*arg2,&local_128);
    }
    *(uint8_t *)(arg1 + 0x129) = 1;
    iVal2 = WeaponType_Find(*(uint32_t *)(arg1 + 300));
    Game_DataSymbolLoad(stackArr_108,string_PICKEDUPWEAPON_s_0053fe14,iVal2 + 0x110);
    uVal3 = Level_GetDynamic(stackArr_108,&globalData_00567c74,&globalData_00567c74);
    StatusMessageShow(uVal3);
  }
  return;
}
