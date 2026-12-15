/*
 * Project I.G.I. (2000) - decompiled function 004D9B10
 *
 * Name      : MagicObj_CreateHandler
 * Module    : object
 * Signature : void MagicObj_CreateHandler(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MagicObj_CreateHandler(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  integerValue3 = VirModel_Find(*parameter2);
  if (integerValue3 == 0) {
    Warning_Show(string_VirModel_s_not_available_0053badc,*parameter2);
  }
  RigidDynCubeObj_Init(parameter2[1],parameter1,integerValue3);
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
  floatValue7 = (long double)VirModel_GetRadius
                             (*(uint32_t *)(parameter1 + 0x6c),*(uint32_t *)(parameter1 + 0xd4));
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,(float)(floatValue7 * (long double)floatValue1));
  unsignedPointer5 = parameter2 + 0xe;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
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
  unsignedValue2 = parameter2[0x22];
  *(uint32_t *)(parameter1 + 0x130) = unsignedValue2;
  if (integerValue3 != 0) {
    RigidDynCubeObj_CreateMagicObjs(parameter1,parameter1,unsignedValue2);
  }
  return;
}
