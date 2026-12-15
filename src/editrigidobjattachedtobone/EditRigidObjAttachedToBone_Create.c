/*
 * Project I.G.I. (2000) - decompiled function 00504AD0
 *
 * Name      : EditRigidObjAttachedToBone_Create
 * Module    : editrigidobjattachedtobone
 * Signature : void EditRigidObjAttachedToBone_Create(int32_t parameter1)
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

void EditRigidObjAttachedToBone_Create(int32_t parameter1)
{
  long double floatValue1;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x100) = 0;
  *(uint32_t *)(parameter1 + 0x104) = 0;
  *(uint32_t *)(parameter1 + 0x108) = 0;
  *(uint32_t *)(parameter1 + 0x10c) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x110) = 0;
  *(uint32_t *)(parameter1 + 0x114) = 0;
  *(uint32_t *)(parameter1 + 0x118) = 0;
  *(uint32_t *)(parameter1 + 0x11c) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x120) = 0;
  *(uint32_t *)(parameter1 + 0x124) = 0;
  *(uint16_t *)(parameter1 + 0x128) = globalData_0054e6e8;
  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0;
  RigidDynCubeObj_Init_004C5710(globalData_00a44344,parameter1,0);
  floatValue1 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  DynCube_Add(*(uint32_t *)(parameter1 + 0x68),parameter1,&localValue_18,(float)floatValue1);
  return;
}
