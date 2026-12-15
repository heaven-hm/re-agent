/*
 * Project I.G.I. (2000) - decompiled function 00448B70
 *
 * Name      : RadarDish_Create
 * Module    : radardish
 * Signature : void RadarDish_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_Create(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  integerValue2 = VirModel_Find(*parameter2);
  if (integerValue2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedPointer5 = parameter2 + 8;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0xf0);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer5 = parameter2 + 0x18;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  RigidDynCubeObj_Init(parameter2[1],parameter1,integerValue2);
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
  floatValue7 = (long double)VirModel_GetRadius(*(uint32_t *)(parameter1 + 0x6c),2);
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,(float)(floatValue7 * (long double)floatValue1));
  unsignedPointer5 = parameter2 + 0xe;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer5 = parameter2 + 0xe;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x148);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  integerValue2 = parameter2[0x23];
  *(int32_t *)(parameter1 + 0x138) = integerValue2;
  *(uint32_t *)(parameter1 + 0x13c) = *(uint32_t *)(integerValue2 + 0x20);
  *(uint32_t *)(parameter1 + 0x140) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x138) + 0x20);
  *(uint32_t *)(parameter1 + 0x144) = 0;
  *(uint32_t *)(parameter1 + 0x174) = 0;
  unsignedValue3 = parameter2[0x22];
  *(uint32_t *)(parameter1 + 0x130) = unsignedValue3;
  RigidDynCubeObj_CreateMagicObjs(parameter1,parameter1,unsignedValue3);
  unsignedValue3 = SoundParams_New(1);
  *(uint32_t *)(parameter1 + 0x178) = unsignedValue3;
  integerValue2 = Sound_Play(parameter1,*(uint32_t *)(parameter1 + 0x138));
  if (integerValue2 != 0) {
    unsignedValue3 = TaskRef_Add(integerValue2);
    *(uint32_t *)(parameter1 + 0x174) = unsignedValue3;
  }
  return;
}
