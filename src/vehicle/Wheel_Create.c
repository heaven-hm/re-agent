/*
 * Project I.G.I. (2000) - decompiled function 00430000
 *
 * Name      : Wheel_Create
 * Module    : vehicle
 * Signature : void Wheel_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_Create(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  int16_t shortValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  long double floatValue8;

  integerValue3 = DynObj_Missing(*parameter2);
  if (integerValue3 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedPointer6 = parameter2 + 8;
  unsignedPointer7 = (uint32_t *)(parameter1 + 0xf0);
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedPointer6 = parameter2 + 0x18;
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  RigidDynCubeObj_Init_004C5710(parameter2[1],parameter1,integerValue3);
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
  floatValue8 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,(float)(floatValue8 * (long double)floatValue1));
  unsignedPointer6 = parameter2 + 0xe;
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedValue4 = PhysicsObjType_Find(*parameter2);
  *(uint32_t *)(parameter1 + 0x14c) = unsignedValue4;
  *(uint32_t *)(parameter1 + 0x13c) = 0;
  *(uint32_t *)(parameter1 + 0x140) = 0;
  *(uint32_t *)(parameter1 + 0x144) = 0;
  *(uint32_t *)(parameter1 + 0x138) = 0;
  integerValue3 = parameter2[0x22];
  *(int32_t *)(parameter1 + 0x130) = integerValue3;
  shortValue2 = Car_GetType();
  if (*(int16_t *)(integerValue3 + 0x1c) == shortValue2) {
    *(uint32_t *)(parameter1 + 0x148) = *(uint32_t *)(integerValue3 + 0x750);
    *(int32_t *)(integerValue3 + 0x750) = *(int32_t *)(integerValue3 + 0x750) + 1;
    *(uint8_t *)(integerValue3 + 0x75c + *(int32_t *)(parameter1 + 0x148) * 0x1c) = 1;
  }
  *(uint8_t *)(parameter1 + 0x150) = 0;
  return;
}
