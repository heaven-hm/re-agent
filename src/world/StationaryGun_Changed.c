/*
 * Project I.G.I. (2000) - decompiled function 00474980
 *
 * Name      : StationaryGun_Changed
 * Module    : world
 * Signature : uint32_t StationaryGun_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.933, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_Changed(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;

  uVal2 = VirModel_Find(arg1 + 0x1b0);
  RigidDynCubeObj_SetModel(arg1,uVal2);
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
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal2 = Game_GetWorld(arg1,arg1 + 0xf0,(float)(fVal6 * (long double)fVal1));
  DynCube_Move(uVal2);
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
  WeaponSlots_Init(arg1 + 0x20c);
  Weapon_DeleteAll(arg1);
  Mem_PushMode(1);
  uVal2 = Script_EvalExpr(arg1 + 0x1c0);
  Mem_PopMode();
  iVal3 = WeaponType_Find(uVal2);
  if (iVal3 != 0) {
    Gun_New(arg1,0,uVal2,*(uint32_t *)(arg1 + 0x1ec),0);
    WeaponSlots_SelectNext(arg1,arg1 + 0x20c,0);
    StationaryGun_Aim(arg1,arg1 + 0x70);
  }
  StationaryGun_UpdateCarrier(arg1);
  return;
}
