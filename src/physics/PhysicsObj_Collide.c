/*
 * Project I.G.I. (2000) - decompiled function 004FC0E0
 *
 * Name      : PhysicsObj_Collide
 * Module    : physics
 * Signature : uint32_t PhysicsObj_Collide(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_Collide(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
  float fVal1;
  int32_t iVal2;
  float * fPtr3;
  float * fPtr4;
  uint32_t * uPtr5;
  float * fPtr6;
  double * dPtr7;
  float * fPtr8;
  uint32_t * uPtr9;
  long double fVal10;
  double local_40;
  double local_38;
  double local_30;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  fPtr6 = (float *)(arg1 + 0x70);
  fPtr3 = fPtr6;
  fPtr4 = local_28;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *fPtr4 = *fPtr3;
    fPtr3 = fPtr3 + 1;
    fPtr4 = fPtr4 + 1;
  }
  uPtr5 = (uint32_t *)(arg1 + 0x20);
  dPtr7 = &local_40;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *(uint32_t *)dPtr7 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
  }
  PhysicsObj_Integrate(arg1,arg2,arg3,arg4,arg5);
  if (*(char *)(arg1 + 0x6d8) != '\0') {
    Body_ResolveCollision(arg1,arg2,arg4,arg5,arg6,arg7);
  }
  if (*(char *)(arg1 + 0x6d9) != '\0') {
    *(uint32_t *)(arg1 + 0x108) = *(uint32_t *)(arg1 + 0x108);
    *(uint32_t *)(arg1 + 0x10c) = *(uint32_t *)(arg1 + 0x10c);
    *(uint32_t *)(arg1 + 0x110) = 0;
    Body_Update(arg1 + 0xf0);
  }
  if (40.96 < *(float *)(arg1 + 0xf8)) {
    local_40 = (double)(*(float *)(arg1 + 0x108) + (float)local_40);
    local_38 = (double)(*(float *)(arg1 + 0x10c) + (float)local_38);
    local_30 = (double)(*(float *)(arg1 + 0x110) + (float)local_30);
  }
  if (*(char *)(arg1 + 0x6d9) != '\0') {
    *fPtr6 = local_8 * *(float *)(arg1 + 0x80) - local_c * *(float *)(arg1 + 0x84);
    *(float *)(arg1 + 0x74) =
         -(local_8 * *(float *)(arg1 + 0x7c) - local_10 * *(float *)(arg1 + 0x84));
    *(float *)(arg1 + 0x78) =
         local_c * *(float *)(arg1 + 0x7c) - local_10 * *(float *)(arg1 + 0x80);
    *(float *)(arg1 + 0x7c) =
         local_c * *(float *)(arg1 + 0x78) - local_8 * *(float *)(arg1 + 0x74);
    *(float *)(arg1 + 0x80) = -(local_10 * *(float *)(arg1 + 0x78) - local_8 * *fPtr6);
    *(float *)(arg1 + 0x88) = local_10;
    *(float *)(arg1 + 0x84) = local_10 * *(float *)(arg1 + 0x74) - local_c * *fPtr6;
    *(float *)(arg1 + 0x8c) = local_c;
    *(float *)(arg1 + 0x90) = local_8;
  }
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
  fVal10 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move(arg5,arg1,&local_40,(float)(fVal10 * (long double)fVal1));
  iVal2 = PhysicsObj_CheckContacts(arg1,arg5,arg6,arg7);
  if (iVal2 == 0) {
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
    fVal10 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    DynCube_Move(arg5,arg1,arg1 + 0x6c0,(float)(fVal10 * (long double)fVal1));
    fPtr3 = (float *)(arg1 + 0x694);
    fPtr4 = fPtr6;
    for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
      *fPtr4 = *fPtr3;
      fPtr3 = fPtr3 + 1;
      fPtr4 = fPtr4 + 1;
    }
  }
  *(double *)(arg1 + 0x708) = *(double *)(arg1 + 0x20) - *(double *)(arg1 + 0x6c0);
  *(double *)(arg1 + 0x710) = *(double *)(arg1 + 0x28) - *(double *)(arg1 + 0x6c8);
  *(double *)(arg1 + 0x718) = *(double *)(arg1 + 0x30) - *(double *)(arg1 + 0x6d0);
  local_28[1] = (float)*(uint32_t *)(arg1 + 0x6a0);
  local_28[0] = *(float *)(arg1 + 0x694);
  local_28[3] = (float)*(uint32_t *)(arg1 + 0x698);
  local_28[2] = (float)*(uint32_t *)(arg1 + 0x6ac);
  local_14 = (float)*(uint32_t *)(arg1 + 0x6b0);
  local_18 = (float)*(uint32_t *)(arg1 + 0x6a4);
  fVal1 = *(float *)(arg1 + 0x78);
  local_c = (float)*(uint32_t *)(arg1 + 0x6a8);
  local_10 = (float)*(uint32_t *)(arg1 + 0x69c);
  local_4 = *(uint32_t *)(arg1 + 0x6b8);
  fPtr3 = (float *)(arg1 + 0x6dc);
  local_8 = (float)*(uint32_t *)(arg1 + 0x6b4);
  fPtr4 = local_28;
  fPtr8 = fPtr3;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *fPtr8 = *fPtr4;
    fPtr4 = fPtr4 + 1;
    fPtr8 = fPtr8 + 1;
  }
  local_28[0] = *(float *)(arg1 + 0x74) * *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e8)) +
                *fPtr6 * *fPtr3 + fVal1 * *(float *)(arg1 + 0x6f4);
  local_28[1] = *(float *)(arg1 + 0x74) * *(float *)(arg1 + 0x6ec) +
                *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e0)) * *fPtr6 +
                *(float *)(arg1 + 0x78) * *(float *)(arg1 + 0x6f8);
  local_28[2] = *fPtr6 * *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e4)) +
                *(float *)(arg1 + 0x6fc) * *(float *)(arg1 + 0x78) +
                *(float *)(arg1 + 0x6f0) * *(float *)(arg1 + 0x74);
  local_28[3] = *(float *)(arg1 + 0x80) * *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e8)) +
                *(float *)(arg1 + 0x6f4) * *(float *)(arg1 + 0x84) +
                *(float *)(arg1 + 0x7c) * *fPtr3;
  local_4 = *(int32_t *)(arg1 + 0x700) + 1 + *(int32_t *)(arg1 + 0x94);
  local_18 = *(float *)(arg1 + 0x7c) * *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e0)) +
             *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x6ec) +
             *(float *)(arg1 + 0x84) * *(float *)(arg1 + 0x6f8);
  local_14 = *(float *)(arg1 + 0x7c) * *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e4)) +
             *(float *)(arg1 + 0x6f0) * *(float *)(arg1 + 0x80) +
             *(float *)(arg1 + 0x6fc) * *(float *)(arg1 + 0x84);
  local_10 = *(float *)(arg1 + 0x6f4) * *(float *)(arg1 + 0x90) +
             *(float *)(arg1 + 0x88) * *fPtr3 +
             *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e8)) * *(float *)(arg1 + 0x8c);
  local_c = *(float *)(arg1 + 0x88) * *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e0)) +
            *(float *)(arg1 + 0x8c) * *(float *)(arg1 + 0x6ec) +
            *(float *)(arg1 + 0x90) * *(float *)(arg1 + 0x6f8);
  local_8 = *(float *)(arg1 + 0x6f0) * *(float *)(arg1 + 0x8c) +
            *(float *)(arg1 + 0x6fc) * *(float *)(arg1 + 0x90) +
            *(float *)(arg1 + 0x88) * *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e4));
  fPtr4 = local_28;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *fPtr3 = *fPtr4;
    fPtr4 = fPtr4 + 1;
    fPtr3 = fPtr3 + 1;
  }
  uPtr5 = (uint32_t *)(arg1 + 0x20);
  uPtr9 = (uint32_t *)(arg1 + 0x6c0);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr9 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr9 = uPtr9 + 1;
  }
  fPtr3 = (float *)(arg1 + 0x694);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *fPtr3 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr3 = fPtr3 + 1;
  }
  return;
}
