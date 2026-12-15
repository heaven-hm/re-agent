/*
 * Project I.G.I. (2000) - decompiled function 00430000
 *
 * Name      : Wheel_Create
 * Module    : vehicle
 * Signature : uint32_t Wheel_Create(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Wheel_Create(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  int16_t sVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  long double fVal8;

  iVal3 = VirModel_Find(*arg2);
  if (iVal3 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uPtr6 = arg2 + 8;
  uPtr7 = (uint32_t *)(arg1 + 0xf0);
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uPtr6 = arg2 + 0x18;
  uPtr7 = (uint32_t *)(arg1 + 0x108);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr7 = uPtr7 + 1;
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
  fVal8 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  DynCube_Add(arg2[1],arg1,arg2 + 2,(float)(fVal8 * (long double)fVal1));
  uPtr6 = arg2 + 0xe;
  uPtr7 = (uint32_t *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uVal4 = PhysicsObjType_Find(*arg2);
  *(uint32_t *)(arg1 + 0x14c) = uVal4;
  *(uint32_t *)(arg1 + 0x13c) = 0;
  *(uint32_t *)(arg1 + 0x140) = 0;
  *(uint32_t *)(arg1 + 0x144) = 0;
  *(uint32_t *)(arg1 + 0x138) = 0;
  iVal3 = arg2[0x22];
  *(int32_t *)(arg1 + 0x130) = iVal3;
  sVal2 = Car_GetType();
  if (*(int16_t *)(iVal3 + 0x1c) == sVal2) {
    *(uint32_t *)(arg1 + 0x148) = *(uint32_t *)(iVal3 + 0x750);
    *(int32_t *)(iVal3 + 0x750) = *(int32_t *)(iVal3 + 0x750) + 1;
    *(uint8_t *)(iVal3 + 0x75c + *(int32_t *)(arg1 + 0x148) * 0x1c) = 1;
  }
  *(uint8_t *)(arg1 + 0x150) = 0;
  return;
}
