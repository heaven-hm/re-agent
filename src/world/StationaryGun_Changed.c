/*
 * Project I.G.I. (2000) - decompiled function 00474980
 *
 * Name      : StationaryGun_Changed
 * Module    : world
 * Signature : void StationaryGun_Changed(StatGun * statGun)
 * Evidence  : CFG gate PASS, structural score 0.933, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Changed(StatGun * statGun)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  float floatValue1;
  uint32_t find;
  int32_t find2;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(object + 0x1b0));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(object), (void **)(uintptr_t)(find));
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  find = Game_GetWorld(object,object + 0xf0,(float)(radius * (long double)floatValue1));
  DynCube_Move(find);
  uintPtr4 = (uint32_t *)(object + 0x108);
  uintPtr5 = (uint32_t *)(object + 0x70);
  for (find2 = 10; find2 != 0; find2 = find2 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(object + 0x200) = 0;
  *(uint32_t *)(object + 0x204) = 0;
  *(uint32_t *)(object + 0x1f8) = 0;
  *(uint32_t *)(object + 0x1fc) = 0;
  *(uint32_t *)(object + 0x1f0) = 0;
  *(uint32_t *)(object + 500) = 0;
  *(uint32_t *)(object + 0x208) = 0;
  *(uint32_t *)(object + 0x218) = 0xffffffff;
  *(uint8_t *)(object + 0x21c) = 0;
  WeaponSlots_Init((Task **)(uintptr_t)(object + 0x20c));
  Weapon_DeleteAll((Task *)(uintptr_t)(object));
  Mem_PushMode(1);
  find = Script_EvalExpr((const char *)(uintptr_t)(object + 0x1c0));
  Mem_PopMode();
  find2 = WeaponType_Find((int)(find));
  if (find2 != 0) {
    Gun_New(object,0,find,*(uint32_t *)(object + 0x1ec),0);
    WeaponSlots_SelectNext(object,object + 0x20c,0);
    StationaryGun_Aim((StatGun *)(uintptr_t)((StatGun *)(object)));
  }
  StationaryGun_UpdateCarrier((StatGun *)(uintptr_t)(object));
  return;

}
