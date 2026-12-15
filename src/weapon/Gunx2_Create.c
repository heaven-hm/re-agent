/*
 * Project I.G.I. (2000) - decompiled function 0046DDC0
 *
 * Name      : Gunx2_Create
 * Module    : weapon
 * Signature : void Gunx2_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gunx2_Create(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  integerValue1 = VirModel_Find(*parameter2);
  if (integerValue1 == 0) {
    Warning_Show(string_VirModel_s_not_available_0053badc,*parameter2);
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
  RigidDynCubeObj_Init(parameter2[1],parameter1,integerValue1);
  *(uint32_t *)(parameter1 + 0xec) = 0;
  unsignedPointer4 = parameter2 + 0xe;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedValue2 = parameter2[0x22];
  *(uint32_t *)(parameter1 + 0x130) = unsignedValue2;
  unsignedValue2 = MagicObjContainer_New(0,unsignedValue2);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue2;
  RigidDynCubeObj_CreateMagicObjs(unsignedValue2,parameter1,*(uint32_t *)(parameter1 + 0x130));
  return;
}
