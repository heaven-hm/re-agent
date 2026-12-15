/*
 * Project I.G.I. (2000) - decompiled function 00448B70
 *
 * Name      : RadarDish_Create
 * Module    : radardish
 * Signature : uint32_t RadarDish_Create(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

uint32_t RadarDish_Create(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;

  iVal2 = VirModel_Find(*arg2);
  if (iVal2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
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
  fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  DynCube_Add(arg2[1],arg1,arg2 + 2,(float)(fVal7 * (long double)fVal1));
  uPtr5 = arg2 + 0xe;
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr5 = arg2 + 0xe;
  uPtr6 = (uint32_t *)(arg1 + 0x148);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  iVal2 = arg2[0x23];
  *(int32_t *)(arg1 + 0x138) = iVal2;
  *(uint32_t *)(arg1 + 0x13c) = *(uint32_t *)(iVal2 + 0x20);
  *(uint32_t *)(arg1 + 0x140) = *(uint32_t *)(*(int32_t *)(arg1 + 0x138) + 0x20);
  *(uint32_t *)(arg1 + 0x144) = 0;
  *(uint32_t *)(arg1 + 0x174) = 0;
  uVal3 = arg2[0x22];
  *(uint32_t *)(arg1 + 0x130) = uVal3;
  RigidDynCubeObj_CreateMagicObjs(arg1,arg1,uVal3);
  uVal3 = SoundParams_New(1);
  *(uint32_t *)(arg1 + 0x178) = uVal3;
  iVal2 = Sound_Play(arg1,*(uint32_t *)(arg1 + 0x138));
  if (iVal2 != 0) {
    uVal3 = TaskRef_Add(iVal2);
    *(uint32_t *)(arg1 + 0x174) = uVal3;
  }
  return;
}
