/*
 * Project I.G.I. (2000) - decompiled function 00477600
 *
 * Name      : GunClip_LoadParameters
 * Module    : weapon
 * Signature : void GunClip_LoadParameters(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunClip_LoadParameters(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  unsignedValue1 = Qtask_GetList(parameter1);
  DynObj_QtasklistIsFull(unsignedValue1);
  integerValue2 = DynObj_Missing(*parameter2);
  if (integerValue2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedPointer4 = parameter2 + 8;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0xf0);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedPointer4 = parameter2 + 0x18;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  RigidDynCubeObj_Init_004C5710(parameter2[1],parameter1,integerValue2);
  unsignedPointer4 = parameter2 + 0xe;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(uint32_t *)(parameter1 + 0x138) = parameter2[0x23];
  *(uint32_t *)(parameter1 + 0x130) = parameter2[0x22];
  *(uint32_t *)(parameter1 + 0x13c) = 0xffffffff;
  return;
}
