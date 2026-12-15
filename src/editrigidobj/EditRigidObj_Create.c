/*
 * Project I.G.I. (2000) - decompiled function 004F2930
 *
 * Name      : EditRigidObj_Create
 * Module    : editrigidobj
 * Signature : uint32_t EditRigidObj_Create(int32_t arg1)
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

uint32_t EditRigidObj_Create(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  RigidDynCubeObj_Init(globalData_00a44344,arg1,0);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal3 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  DynCube_Add(globalData_00a44344,arg1,&local_20,(float)(fVal3 * (long double)fVal1));
  uVal2 = DynCubeObj_GetPosition(arg1);
  Sector_AddObject(globalData_00a44344,arg1,uVal2);
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  *(uint32_t *)(arg1 + 0x108) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x10c) = 0;
  *(uint32_t *)(arg1 + 0x110) = 0;
  *(uint32_t *)(arg1 + 0x114) = 0;
  *(uint32_t *)(arg1 + 0x118) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x11c) = 0;
  *(uint32_t *)(arg1 + 0x120) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0x3f800000;
  *(uint32_t *)(arg1 + 300) = 0;
  *(uint8_t *)(arg1 + 0x130) = 0;
  *(uint32_t *)(arg1 + 0x140) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x144) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x148) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x14c) = 0;
  *(uint32_t *)(arg1 + 0x150) = 0;
  *(uint32_t *)(arg1 + 0x154) = 0;
  *(uint32_t *)(arg1 + 0x198) = 1;
  return;
}
