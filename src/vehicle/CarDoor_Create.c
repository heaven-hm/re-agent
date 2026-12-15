/*
 * Project I.G.I. (2000) - decompiled function 00426740
 *
 * Name      : CarDoor_Create
 * Module    : vehicle
 * Signature : uint32_t CarDoor_Create(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarDoor_Create(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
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
  uPtr4 = arg2 + 8;
  uPtr5 = (uint32_t *)(arg1 + 0xf0);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uPtr4 = arg2 + 0x18;
  uPtr5 = (uint32_t *)(arg1 + 0x108);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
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
  *(uint32_t *)(arg1 + 0x138) = arg2[0x23];
  *(uint32_t *)(arg1 + 0x130) = arg2[0x22];
  *(uint8_t *)(arg1 + 0x140) = 0;
  *(uint32_t *)(arg1 + 0x13c) = 0;
  return;
}
