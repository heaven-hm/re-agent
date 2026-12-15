/*
 * Project I.G.I. (2000) - decompiled function 00504AD0
 *
 * Name      : EditRigidObjAttachedToBone_Create
 * Module    : editrigidobjattachedtobone
 * Signature : uint32_t EditRigidObjAttachedToBone_Create(int32_t object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobjattachedtobone.h"

uint32_t EditRigidObjAttachedToBone_Create(int32_t object)
{
  long double radius;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  *(uint32_t *)(object + 0xf0) = 0;
  *(uint32_t *)(object + 0xf4) = 0;
  *(uint32_t *)(object + 0xf8) = 0;
  *(uint32_t *)(object + 0xfc) = 0x3f800000;
  *(uint32_t *)(object + 0x100) = 0;
  *(uint32_t *)(object + 0x104) = 0;
  *(uint32_t *)(object + 0x108) = 0;
  *(uint32_t *)(object + 0x10c) = 0x3f800000;
  *(uint32_t *)(object + 0x110) = 0;
  *(uint32_t *)(object + 0x114) = 0;
  *(uint32_t *)(object + 0x118) = 0;
  *(uint32_t *)(object + 0x11c) = 0x3f800000;
  *(uint32_t *)(object + 0x120) = 0;
  *(uint32_t *)(object + 0x124) = 0;
  *(uint16_t *)(object + 0x128) = globalData_0054e6e8;
  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0;
  RigidDynCubeObj_Init(globalData_00a44344,object,0);
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c),2);
  DynCube_Add(*(uint32_t *)(object + 0x68),object,&localVar_18,(float)radius);
  return 0;
}
