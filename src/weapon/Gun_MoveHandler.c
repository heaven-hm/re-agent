/*
 * Project I.G.I. (2000) - decompiled function 00478A90
 *
 * Name      : Gun_MoveHandler
 * Module    : weapon
 * Signature : void Gun_MoveHandler(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_MoveHandler(int32_t parameter1,uint32_t *parameter2)
{
  double *doublePointer1;
  float floatValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  if (*(char *)(parameter1 + 0xf0) == '\0') {
    unsignedPointer5 = (uint32_t *)*parameter2;
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x20);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer6 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
  }
  else {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue2 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue2) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue2 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue2 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x98);
    }
    floatValue7 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
    unsignedValue3 = Game_GetWorld(parameter1,*parameter2,(float)(floatValue7 * (long double)floatValue2));
    WorldObject_CommitTransform(unsignedValue3);
  }
  unsignedPointer5 = (uint32_t *)parameter2[1];
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  doublePointer1 = (double *)(parameter1 + 0x178);
  WeaponType_UpdateAnim(doublePointer1,parameter1,2);
  *doublePointer1 = *(double *)(parameter1 + 0x20) + *doublePointer1;
  *(double *)(parameter1 + 0x180) = *(double *)(parameter1 + 0x28) + *(double *)(parameter1 + 0x180);
  *(double *)(parameter1 + 0x188) = *(double *)(parameter1 + 0x30) + *(double *)(parameter1 + 0x188);
  GunShot_SetMuzzlePos(**(uint32_t **)(parameter1 + 0x130),doublePointer1);
  return;
}
