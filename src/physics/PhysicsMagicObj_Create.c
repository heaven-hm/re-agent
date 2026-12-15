/*
 * Project I.G.I. (2000) - decompiled function 00503DF0
 *
 * Name      : PhysicsMagicObj_Create
 * Module    : physics
 * Signature : uint32_t PhysicsMagicObj_Create(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsMagicObj_Create(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;

  iVal2 = VirModel_Find(*arg2);
  if (iVal2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_Init(arg2[1],arg1,iVal2);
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
  DynCube_Add(arg2[1],arg1,arg2 + 2,(float)(fVal6 * (long double)fVal1));
  uPtr4 = arg2 + 0xe;
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uPtr4 = arg2 + 8;
  uPtr5 = (uint32_t *)(arg1 + 0x720);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uPtr4 = arg2 + 0x18;
  uPtr5 = (uint32_t *)(arg1 + 0x738);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(uint32_t *)(arg1 + 0x760) = arg2[0x22];
  PhysicsObj_Init(arg1);
  uVal3 = PhysicsObjType_Find(*arg2);
  PhysicsObj_SetPhysType(arg1,uVal3);
  RigidDynCubeObj_CreateMagicObjs(arg1,arg1,arg2[0x22]);
  return;
}
