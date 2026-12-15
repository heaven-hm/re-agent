/*
 * Project I.G.I. (2000) - decompiled function 004395D0
 *
 * Name      : RotatingObject_Changed
 * Module    : rotatingobject
 * Signature : void RotatingObject_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

void RotatingObject_Changed(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x160);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedValue3 = DynObj_Missing(parameter1 + 0x110);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue3);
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
  unsignedValue3 = Game_GetWorld(parameter1,parameter1 + 0x188,(float)(floatValue7 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue3);
  unsignedValue3 = *(uint32_t *)(parameter1 + 0x120);
  unsignedValue2 = *(uint32_t *)(parameter1 + 0x128);
  *(uint32_t *)(parameter1 + 0x13c) = unsignedValue3;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x160);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  *(uint32_t *)(parameter1 + 0x148) = unsignedValue3;
  *(uint32_t *)(parameter1 + 0x140) = *(uint32_t *)(parameter1 + 0x124);
  *(uint32_t *)(parameter1 + 0x144) = unsignedValue2;
  *(uint32_t *)(parameter1 + 0x14c) = *(uint32_t *)(parameter1 + 0x124);
  *(uint32_t *)(parameter1 + 0x150) = unsignedValue2;
  *(uint32_t *)(parameter1 + 0x154) = 0;
  *(uint32_t *)(parameter1 + 0x158) = 0;
  *(uint32_t *)(parameter1 + 0x15c) = 0;
  if (*(int32_t **)(parameter1 + 0x1a0) != (int32_t *)0x0) {
    integerValue4 = **(int32_t **)(parameter1 + 0x1a0);
    if (integerValue4 != 0) {
      QTask_FindType(integerValue4);
    }
    Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x1a0));
    *(uint32_t *)(parameter1 + 0x1a0) = 0;
  }
  integerValue4 = Sound_Play(parameter1,parameter1 + 0xf0);
  if (integerValue4 != 0) {
    unsignedValue3 = TaskRef_Add(integerValue4);
    *(uint32_t *)(parameter1 + 0x1a0) = unsignedValue3;
  }
  Script_Isexists(parameter1 + 0x1ac,parameter1);
  return;
}
