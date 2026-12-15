/*
 * Project I.G.I. (2000) - decompiled function 004452F0
 *
 * Name      : Switch_ParamsChanged
 * Module    : world
 * Signature : void Switch_ParamsChanged(int32_t parameter1)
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

void Switch_ParamsChanged(int32_t parameter1)
{
  float floatValue1;
  uint8_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  unsignedValue3 = DynObj_Missing(parameter1 + 0x170);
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
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,parameter1 + 0xf0,(float)(floatValue7 * (long double)floatValue1))
  ;
  unsignedValue3 = DynCubeObj_GetPosition(parameter1);
  Sector_MoveObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue3);
  unsignedValue2 = *(uint8_t *)(parameter1 + 0x1c0);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x108);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  *(uint8_t *)(parameter1 + 0x1c1) = unsignedValue2;
  Script_Isexists(parameter1 + 0x1d0,parameter1);
  Switch_UpdateLocal(parameter1);
  return;
}
