/*
 * Project I.G.I. (2000) - decompiled function 00473D30
 *
 * Name      : WeaponGun_ProcessWEAPONIDM2HB
 * Module    : weapon
 * Signature : uint32_t WeaponGun_ProcessWEAPONIDM2HB(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t WeaponGun_ProcessWEAPONIDM2HB(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;

  uVal2 = Game_GetTaskList0(arg1);
  QTaskList_Add(uVal2);
  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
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
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
  uVal2 = Game_GetWorld(arg1,(uint32_t *)(arg1 + 0xf0),(float)(fVal6 * (long double)fVal1));
  DynCube_Add(uVal2);
  *(uint32_t *)(arg1 + 0x108) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x10c) = 0;
  *(uint32_t *)(arg1 + 0x110) = 0;
  *(uint32_t *)(arg1 + 0x114) = 0;
  *(uint32_t *)(arg1 + 0x118) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x11c) = 0;
  *(uint32_t *)(arg1 + 0x120) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0x3f800000;
  *(uint32_t *)(arg1 + 300) = 0;
  uPtr4 = (uint32_t *)(arg1 + 0x108);
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(uint32_t *)(arg1 + 0x200) = 0;
  *(uint32_t *)(arg1 + 0x204) = 0;
  *(uint32_t *)(arg1 + 0x1f8) = 0;
  *(uint32_t *)(arg1 + 0x1fc) = 0;
  *(uint32_t *)(arg1 + 0x1f0) = 0;
  *(uint32_t *)(arg1 + 500) = 0;
  *(uint32_t *)(arg1 + 0x208) = 0;
  *(uint32_t *)(arg1 + 0x218) = 0xffffffff;
  *(uint8_t *)(arg1 + 0x21c) = 0;
  *(uint8_t *)(arg1 + 0x1b0) = 0;
  Game_DataSymbolLoad(arg1 + 0x1c0,string_WEAPON_ID_M2HB_0054051c);
  *(uint32_t *)(arg1 + 0x1ec) = 0xffffffff;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e0)) = 0x41c80000;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) = 0xc1c80000;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) = 0x42b40000;
  return;
}
