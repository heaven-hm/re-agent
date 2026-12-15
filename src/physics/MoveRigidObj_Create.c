/*
 * Project I.G.I. (2000) - decompiled function 0051F810
 *
 * Name      : MoveRigidObj_Create
 * Module    : physics
 * Signature : uint32_t MoveRigidObj_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t MoveRigidObj_Create(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  int32_t iVal5;
  long double fVal6;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;

  *(uint32_t *)(arg1 + 0x1a8) = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  *(uint32_t *)(arg1 + 0x1ac) = 0xbff00000;
  uVal2 = MagicObjContainer_New(0,arg1);
  *(uint32_t *)(arg1 + 0xe8) = uVal2;
  *(uint8_t *)(arg1 + 0x180) = 0;
  VarString_Init(arg1 + 0x1b4);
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
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  DynCube_Add(globalData_00a44344,arg1,&local_20,(float)(fVal6 * (long double)fVal1));
  uPtr4 = (uint32_t *)(arg1 + 0x158);
  uPtr3 = (uint32_t *)(arg1 + 0xf8);
  iVal5 = 2;
  do {
    uPtr3[-2] = 0;
    uPtr3[-1] = 0;
    *uPtr3 = 0;
    uPtr3[1] = 0;
    uPtr3[2] = 0;
    uPtr3[3] = 0;
    uPtr4[-2] = 0;
    *uPtr4 = 0;
    uPtr4[2] = 0;
    uPtr3[10] = 0;
    uPtr3[0xb] = 0;
    uPtr3[0xc] = 0;
    uPtr3[0xd] = 0;
    uPtr3[0xe] = 0;
    uPtr3[0xf] = 0;
    uPtr4[4] = 0xbf800000;
    uPtr4[6] = 0xbf800000;
    uPtr4[8] = 0xbf800000;
    uPtr4 = uPtr4 + 1;
    uPtr3 = uPtr3 + 6;
    iVal5 = iVal5 + -1;
  } while (iVal5 != 0);
  *(uint8_t *)(arg1 + 0x204) = 0;
  return;
}
