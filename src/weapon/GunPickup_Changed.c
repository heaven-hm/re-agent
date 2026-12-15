/*
 * Project I.G.I. (2000) - decompiled function 0046D050
 *
 * Name      : GunPickup_Changed
 * Module    : weapon
 * Signature : void GunPickup_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.545, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunPickup_Changed(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  Qhash_Init(1);
  unsignedValue2 = Script_EvalExpr(parameter1 + 0x130);
  *(uint32_t *)(parameter1 + 300) = unsignedValue2;
  Qhash_Reset();
  integerValue3 = WeaponType_Find(*(uint32_t *)(parameter1 + 300));
  if (integerValue3 != 0) {
    unsignedPointer5 = (uint32_t *)(parameter1 + 0xf0);
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x108);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer6 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    integerValue4 = DynObj_Missing(integerValue3 + 0x61c);
    if (integerValue4 != 0) {
      RigidDynCubeObj_SetModel(parameter1,integerValue4);
    }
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
    floatValue7 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
    unsignedValue2 = Game_GetWorld(parameter1,parameter1 + 0xf0,(float)(floatValue7 * (long double)floatValue1));
    WorldObject_CommitTransform(unsignedValue2);
    unsignedValue2 = DynCubeObj_GetPosition(parameter1);
    Sector_MoveObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue2);
    *(uint32_t *)(parameter1 + 0x150) = *(uint32_t *)(integerValue3 + 0x648);
  }
  return;
}
