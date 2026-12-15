/*
 * Project I.G.I. (2000) - decompiled function 004F2930
 *
 * Name      : EditRigidObj_Create
 * Module    : editrigidobj
 * Signature : void EditRigidObj_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

void EditRigidObj_Create(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  long double floatValue3;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;

  localValue_20 = 0;
  localValue_1c = 0;
  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  RigidDynCubeObj_Init_004C5710(globalData_00a44344,parameter1,0);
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
  floatValue3 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  DynCube_Add(globalData_00a44344,parameter1,&localValue_20,(float)(floatValue3 * (long double)floatValue1));
  unsignedValue2 = DynCubeObj_GetPosition(parameter1);
  Sector_AddObject(globalData_00a44344,parameter1,unsignedValue2);
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  *(uint32_t *)(parameter1 + 0x100) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0;
  *(uint32_t *)(parameter1 + 0x104) = 0;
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
  *(uint8_t *)(parameter1 + 0x130) = 0;
  *(uint32_t *)(parameter1 + 0x140) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x144) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x148) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x14c) = 0;
  *(uint32_t *)(parameter1 + 0x150) = 0;
  *(uint32_t *)(parameter1 + 0x154) = 0;
  *(uint32_t *)(parameter1 + 0x198) = 1;
  return;
}
