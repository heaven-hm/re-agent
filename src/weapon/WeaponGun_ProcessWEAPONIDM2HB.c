/*
 * Project I.G.I. (2000) - decompiled function 00473D30
 *
 * Name      : WeaponGun_ProcessWEAPONIDM2HB
 * Module    : weapon
 * Signature : void WeaponGun_ProcessWEAPONIDM2HB(int32_t parameter1)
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

void WeaponGun_ProcessWEAPONIDM2HB(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  unsignedValue2 = Game_GetTaskList0(parameter1);
  DynObj_QtasklistIsFull(unsignedValue2);
  unsignedValue2 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x100) = 0;
  *(uint32_t *)(parameter1 + 0x104) = 0;
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0;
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
  unsignedValue2 = Game_GetWorld(parameter1,(uint32_t *)(parameter1 + 0xf0),(float)(floatValue6 * (long double)floatValue1));
  DynCube_Add(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x108) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x10c) = 0;
  *(uint32_t *)(parameter1 + 0x110) = 0;
  *(uint32_t *)(parameter1 + 0x114) = 0;
  *(uint32_t *)(parameter1 + 0x118) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x11c) = 0;
  *(uint32_t *)(parameter1 + 0x120) = 0;
  *(uint32_t *)(parameter1 + 0x124) = 0;
  *(uint32_t *)(parameter1 + 0x128) = 0x3f800000;
  *(uint32_t *)(parameter1 + 300) = 0;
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
  *(uint8_t *)(parameter1 + 0x1b0) = 0;
  Game_DataSymbolLoad(parameter1 + 0x1c0,string_WEAPON_ID_M2HB_0054051c);
  *(uint32_t *)(parameter1 + 0x1ec) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x1e0) = 0x41c80000;
  *(uint32_t *)(parameter1 + 0x1e4) = 0xc1c80000;
  *(uint32_t *)(parameter1 + 0x1e8) = 0x42b40000;
  return;
}
