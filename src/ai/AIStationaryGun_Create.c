/*
 * Project I.G.I. (2000) - decompiled function 0046EAE0
 *
 * Name      : AIStationaryGun_Create
 * Module    : ai
 * Signature : uint32_t AIStationaryGun_Create(int32_t arg1, uint32_t *arg2)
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

uint32_t AIStationaryGun_Create(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  int32_t iVal4;
  uint32_t * uPtr5;
  long double fVal6;

  iVal2 = VirModel_Find(*arg2);
  if (iVal2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uPtr3 = arg2 + 8;
  uPtr5 = (uint32_t *)(arg1 + 0xf0);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr5 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uPtr3 = arg2 + 0x18;
  uPtr5 = (uint32_t *)(arg1 + 0x108);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr5 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(uint32_t *)(arg1 + 0x130) = arg2[0x22];
  RigidDynCubeObj_Init(arg2[1],arg1,iVal2);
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
  DynCube_Add(arg2[1],arg1,arg2 + 2,(float)(fVal6 * (long double)fVal1));
  uPtr3 = arg2 + 0xe;
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr5 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(uint32_t *)(arg1 + 0x1b8) = arg2[0x23];
  uPtr3 = arg2 + 2;
  uPtr5 = (uint32_t *)(arg1 + 0x138);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr5 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uPtr3 = arg2 + 0xe;
  uPtr5 = (uint32_t *)(arg1 + 0x150);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr5 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(uint32_t *)(arg1 + 0x1bc) = 0;
  *(uint32_t *)(arg1 + 0x1c0) = 0;
  WeaponSlots_Init(arg1 + 0x1c4);
  uPtr3 = (uint32_t *)WeaponType_FindByKey(*(uint32_t *)(arg1 + 0x1b8));
  Gun_New(arg1,0,*uPtr3,*(uint32_t *)(*(int32_t *)(arg1 + 0x1b8) + 0x2c),0);
  WeaponSlots_SelectNext(arg1,arg1 + 0x1c4,0);
  AIStationaryGun_PlaceInitial(arg1,*(int32_t *)(arg1 + 0x130) + 0x70);
  RigidDynCubeObj_CreateMagicObjs(arg1,arg1,*(uint32_t *)(arg1 + 0x130));
  *(uint32_t *)(arg1 + 0x1d0) = 0;
  *(uint32_t *)(arg1 + 0x1d4) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) = 0;
  *(uint8_t *)(arg1 + 0x1d8) = 0;
  return;
}
