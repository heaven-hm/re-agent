/*
 * Project I.G.I. (2000) - decompiled function 004DE6B0
 *
 * Name      : Sector_Create
 * Module    : world
 * Signature : void Sector_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_Create(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  RigidDynCubeObj_Init(parameter2[1],parameter1,0);
  unsignedPointer3 = parameter2 + 2;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer3 = parameter2 + 0xe;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedValue1 = VirModel_Find(*parameter2);
  *(uint32_t *)(parameter1 + 0x6c) = unsignedValue1;
  unsignedValue1 = MagicObjContainer_New(0,parameter1);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue1;
  RigidDynCubeObj_CreateMagicObjs(unsignedValue1,parameter1,parameter1);
  unsignedPointer3 = parameter2 + 8;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0xf0);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer3 = parameter2 + 0x18;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  Pool_Init(parameter1 + 0x130,4,100,0);
  return;
}
