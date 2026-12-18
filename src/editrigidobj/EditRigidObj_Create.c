/*
 * Project I.G.I. (2000) - decompiled function 004F2930
 *
 * Name      : EditRigidObj_Create
 * Module    : editrigidobj
 * Signature : void EditRigidObj_Create(EditRigidObj * editRigidObj)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

void EditRigidObj_Create(EditRigidObj * editRigidObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(editRigidObj));
  float floatValue1;
  uint32_t position;
  long double radius;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;

  localVar_20 = 0;
  localVar_1c = 0;
  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  RigidDynCubeObj_Init(globalData_00a44344,object,0);
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c),2);
  DynCube_Add(globalData_00a44344,object,&localVar_20,(float)(radius * (long double)floatValue1));
  position = DynCubeObj_GetPosition(object);
  Sector_AddObject(globalData_00a44344,object,position);
  *(uint32_t *)(object + 0xf0) = 0;
  *(uint32_t *)(object + 0xf8) = 0;
  *(uint32_t *)(object + 0x100) = 0;
  *(uint32_t *)(object + 0xf4) = 0;
  *(uint32_t *)(object + 0xfc) = 0;
  *(uint32_t *)(object + 0x104) = 0;
  *(uint32_t *)(object + 0x108) = 0x3f800000;
  *(uint32_t *)(object + 0x10c) = 0;
  *(uint32_t *)(object + 0x110) = 0;
  *(uint32_t *)(object + 0x114) = 0;
  *(uint32_t *)(object + 0x118) = 0x3f800000;
  *(uint32_t *)(object + 0x11c) = 0;
  *(uint32_t *)(object + 0x120) = 0;
  *(uint32_t *)(object + 0x124) = 0;
  *(uint32_t *)(object + 0x128) = 0x3f800000;
  *(uint32_t *)(object + 300) = 0;
  *(uint8_t *)(object + 0x130) = 0;
  *(uint32_t *)(object + 0x140) = 0x3f800000;
  *(uint32_t *)(object + 0x144) = 0x3f800000;
  *(uint32_t *)(object + 0x148) = 0x3f800000;
  *(uint32_t *)(object + 0x14c) = 0;
  *(uint32_t *)(object + 0x150) = 0;
  *(uint32_t *)(object + 0x154) = 0;
  *(uint32_t *)(object + 0x198) = 1;
  return;

}
