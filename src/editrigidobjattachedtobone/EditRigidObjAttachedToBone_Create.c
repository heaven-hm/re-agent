/*
 * Project I.G.I. (2000) - decompiled function 00504AD0
 *
 * Name      : EditRigidObjAttachedToBone_Create
 * Module    : editrigidobjattachedtobone
 * Signature : uint32_t EditRigidObjAttachedToBone_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobjattachedtobone.h"

uint32_t EditRigidObjAttachedToBone_Create(int32_t arg1)
{
  long double fVal1;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  *(uint32_t *)(arg1 + 0x108) = 0;
  *(uint32_t *)(arg1 + 0x10c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x110) = 0;
  *(uint32_t *)(arg1 + 0x114) = 0;
  *(uint32_t *)(arg1 + 0x118) = 0;
  *(uint32_t *)(arg1 + 0x11c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x120) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint16_t *)(arg1 + 0x128) = globalData_0054e6e8;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  RigidDynCubeObj_Init(globalData_00a44344,arg1,0);
  fVal1 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  DynCube_Add(*(uint32_t *)(arg1 + 0x68),arg1,&local_18,(float)fVal1);
  return;
}
