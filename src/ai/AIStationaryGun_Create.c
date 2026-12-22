/*
 * Project I.G.I. (2000) - decompiled function 0046EAE0
 *
 * Name      : AIStationaryGun_Create
 * Module    : ai
 * Signature : void AIStationaryGun_Create(AIStationaryGun * aiStationaryGun, MagicCreateArg * magicCreateArg)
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

void AIStationaryGun_Create(AIStationaryGun * aiStationaryGun, MagicCreateArg * magicCreateArg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(aiStationaryGun));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  float floatValue1;
  int32_t find;
  uint32_t * byKey;
  int32_t intValue4;
  uint32_t * uintPtr5;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(*arg));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *arg);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  byKey = arg + 8;
  uintPtr5 = (uint32_t *)(group + 0xf0);
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr5 = *byKey;
    byKey = byKey + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  byKey = arg + 0x18;
  uintPtr5 = (uint32_t *)(group + 0x108);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr5 = *byKey;
    byKey = byKey + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(group + 0x130) = arg[0x22];
  RigidDynCubeObj_Init(arg[1],group,find);
  if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
    floatValue1 = *(float *)(group + 0xa0);
  }
  else {
    floatValue1 = *(float *)(group + 0x9c);
  }
  if (*(float *)(group + 0x98) <= floatValue1) {
    if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
      floatValue1 = *(float *)(group + 0xa0);
    }
    else {
      floatValue1 = *(float *)(group + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(group + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c),1);
  DynCube_Add(arg[1],group,arg + 2,(float)(radius * (long double)floatValue1));
  byKey = arg + 0xe;
  uintPtr5 = (uint32_t *)(group + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *byKey;
    byKey = byKey + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(group + 0x1b8) = arg[0x23];
  byKey = arg + 2;
  uintPtr5 = (uint32_t *)(group + 0x138);
  for (find = 6; find != 0; find = find + -1) {
    *uintPtr5 = *byKey;
    byKey = byKey + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  byKey = arg + 0xe;
  uintPtr5 = (uint32_t *)(group + 0x150);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *byKey;
    byKey = byKey + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(group + 0x1bc) = 0;
  *(uint32_t *)(group + 0x1c0) = 0;
  WeaponSlots_Init((Task **)(uintptr_t)(group + 0x1c4));
  byKey = (uint32_t *)WeaponType_FindByKey((const char *)(uintptr_t)(*(uint32_t *)(group + 0x1b8)));
  Gun_New(group,0,*byKey,*(uint32_t *)(*(int32_t *)(group + 0x1b8) + 0x2c),0);
  WeaponSlots_SelectNext(group,group + 0x1c4,0);
  AIStationaryGun_PlaceInitial((AIStationaryGun *)(uintptr_t)(group), (Matrix *)(uintptr_t)(*(int32_t *)(group + 0x130) + 0x70));
  RigidDynCubeObj_CreateMagicObjs(group,group,*(uint32_t *)(group + 0x130));
  *(uint32_t *)(group + 0x1d0) = 0;
  *(uint32_t *)(group + 0x1d4) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((group + 0x1e4)) = 0;
  *(uint8_t *)(group + 0x1d8) = 0;
  return;

}
