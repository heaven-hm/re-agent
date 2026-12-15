/*
 * Project I.G.I. (2000) - decompiled function 0046EAE0
 *
 * Name      : AIStationaryGun_Create
 * Module    : ai
 * Signature : void AIStationaryGun_Create(int32_t parameter1,uint32_t *parameter2)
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

void AIStationaryGun_Create(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  integerValue2 = DynObj_Missing(*parameter2);
  if (integerValue2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedPointer3 = parameter2 + 8;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0xf0);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer5 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedPointer3 = parameter2 + 0x18;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer5 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(uint32_t *)(parameter1 + 0x130) = parameter2[0x22];
  RigidDynCubeObj_Init_004C5710(parameter2[1],parameter1,integerValue2);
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
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,(float)(floatValue6 * (long double)floatValue1));
  unsignedPointer3 = parameter2 + 0xe;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer5 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(uint32_t *)(parameter1 + 0x1b8) = parameter2[0x23];
  unsignedPointer3 = parameter2 + 2;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x138);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer5 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedPointer3 = parameter2 + 0xe;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x150);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer5 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(uint32_t *)(parameter1 + 0x1bc) = 0;
  *(uint32_t *)(parameter1 + 0x1c0) = 0;
  WeaponSlots_Init(parameter1 + 0x1c4);
  unsignedPointer3 = (uint32_t *)WeaponType_FindByKey(*(uint32_t *)(parameter1 + 0x1b8));
  Weapon_EntityCreate(parameter1,0,*unsignedPointer3,*(uint32_t *)(*(int32_t *)(parameter1 + 0x1b8) + 0x2c),0);
  WeaponSlots_SelectNext(parameter1,parameter1 + 0x1c4,0);
  AIStationaryGun_PlaceInitial(parameter1,*(int32_t *)(parameter1 + 0x130) + 0x70);
  Car_GunCreate(parameter1,parameter1,*(uint32_t *)(parameter1 + 0x130));
  *(uint32_t *)(parameter1 + 0x1d0) = 0;
  *(uint32_t *)(parameter1 + 0x1d4) = 0;
  *(uint32_t *)(parameter1 + 0x1e4) = 0;
  *(uint8_t *)(parameter1 + 0x1d8) = 0;
  return;
}
