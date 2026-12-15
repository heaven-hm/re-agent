/*
 * Project I.G.I. (2000) - decompiled function 00474980
 *
 * Name      : StationaryGun_Changed
 * Module    : world
 * Signature : void StationaryGun_Changed(int32_t parameter1)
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

void StationaryGun_Changed(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  unsignedValue2 = DynObj_Missing(parameter1 + 0x1b0);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue2);
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue2 = Game_GetWorld(parameter1,parameter1 + 0xf0,(float)(floatValue6 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue2);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x108);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(uint32_t *)(parameter1 + 0x200) = 0;
  *(uint32_t *)(parameter1 + 0x204) = 0;
  *(uint32_t *)(parameter1 + 0x1f8) = 0;
  *(uint32_t *)(parameter1 + 0x1fc) = 0;
  *(uint32_t *)(parameter1 + 0x1f0) = 0;
  *(uint32_t *)(parameter1 + 500) = 0;
  *(uint32_t *)(parameter1 + 0x208) = 0;
  *(uint32_t *)(parameter1 + 0x218) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x21c) = 0;
  WeaponSlots_Init(parameter1 + 0x20c);
  Weapon_DeleteAll(parameter1);
  Qhash_Init(1);
  unsignedValue2 = Script_EvalExpr(parameter1 + 0x1c0);
  Qhash_Reset();
  integerValue3 = WeaponType_Find(unsignedValue2);
  if (integerValue3 != 0) {
    Weapon_EntityCreate(parameter1,0,unsignedValue2,*(uint32_t *)(parameter1 + 0x1ec),0);
    WeaponSlots_SelectNext(parameter1,parameter1 + 0x20c,0);
    StationaryGun_Aim(parameter1,parameter1 + 0x70);
  }
  StationaryGun_UpdateCarrier(parameter1);
  return;
}
