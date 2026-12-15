/*
 * Project I.G.I. (2000) - decompiled function 004D9B10
 *
 * Name      : MagicObj_CreateHandler
 * Module    : object
 * Signature : uint32_t MagicObj_CreateHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t MagicObj_CreateHandler(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;

  iVal3 = VirModel_Find(*arg2);
  if (iVal3 == 0) {
    Warning_Show(string_VirModel_s_not_available_0053badc,*arg2);
  }
  RigidDynCubeObj_Init(arg2[1],arg1,iVal3);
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
  fVal7 = (long double)VirModel_GetRadius
                             (*(uint32_t *)(arg1 + 0x6c),*(uint32_t *)(arg1 + 0xd4));
  DynCube_Add(arg2[1],arg1,arg2 + 2,(float)(fVal7 * (long double)fVal1));
  uPtr5 = arg2 + 0xe;
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr5 = arg2 + 8;
  uPtr6 = (uint32_t *)(arg1 + 0xf0);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr5 = arg2 + 0x18;
  uPtr6 = (uint32_t *)(arg1 + 0x108);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uVal2 = arg2[0x22];
  *(uint32_t *)(arg1 + 0x130) = uVal2;
  if (iVal3 != 0) {
    RigidDynCubeObj_CreateMagicObjs(arg1,arg1,uVal2);
  }
  return;
}
