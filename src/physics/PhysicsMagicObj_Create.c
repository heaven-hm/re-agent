/*
 * Project I.G.I. (2000) - decompiled function 00503DF0
 *
 * Name      : PhysicsMagicObj_Create
 * Module    : physics
 * Signature : void PhysicsMagicObj_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsMagicObj_Create(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  integerValue2 = DynObj_Missing(*parameter2);
  if (integerValue2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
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
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,(float)(floatValue6 * (long double)floatValue1));
  unsignedPointer4 = parameter2 + 0xe;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedPointer4 = parameter2 + 8;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x720);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedPointer4 = parameter2 + 0x18;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x738);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(uint32_t *)(parameter1 + 0x760) = parameter2[0x22];
  PhysicsObj_Init_004FB5F0(parameter1);
  unsignedValue3 = PhysicsObjType_Find(*parameter2);
  PhysicsObj_SetPhysType(parameter1,unsignedValue3);
  Car_GunCreate(parameter1,parameter1,parameter2[0x22]);
  return;
}
