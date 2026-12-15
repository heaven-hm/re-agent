/*
 * Project I.G.I. (2000) - decompiled function 004FC620
 *
 * Name      : PhysicsObj_CheckContacts
 * Module    : physics
 * Signature : uint32_t PhysicsObj_CheckContacts(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_CheckContacts(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  float fVal15;
  float fVal16;
  float fVal17;
  float fVal18;
  float * fPtr19;
  int32_t iVal20;
  double * dPtr21;
  double * dPtr22;
  int32_t * ptrVal23;
  uint32_t * uPtr24;
  int32_t local_cd4;
  int32_t local_cd0;
  int32_t local_cc0 [22];
  uint32_t local_c68 [44];
  uint8_t local_bb8 [8];
  double local_bb0 [65];
  uint8_t local_9a8 [80];
  int32_t local_958 [597];

  local_cd4 = 0;
  local_cd0 = 0;
  uPtr24 = local_c68;
  ptrVal23 = local_cc0;
  fPtr19 = (float *)(arg1 + 0x1d0);
  dPtr21 = local_bb0;
  do {
    dPtr22 = dPtr21;
    if ((*(char *)(uintptr_t)(int64_t)(((int32_t)fPtr19 + 5)) != '\0') && (*(char *)(fPtr19 + 1) != '\0')) {
      fVal1 = *(float *)(arg1 + 0x78);
      fVal2 = *fPtr19;
      fVal3 = *(float *)(arg1 + 0x74);
      fVal4 = fPtr19[-1];
      *ptrVal23 = local_cd0;
      local_cd4 = local_cd4 + 1;
      *uPtr24 = 0;
      fVal5 = *(float *)(arg1 + 0x70);
      fVal6 = fPtr19[-2];
      uPtr24[1] = 0x40d40000;
      dPtr22 = dPtr21 + 3;
      fVal7 = *(float *)(arg1 + 0x84);
      fVal8 = *fPtr19;
      fVal9 = *(float *)(arg1 + 0x80);
      fVal10 = fPtr19[-1];
      ptrVal23 = ptrVal23 + 1;
      uPtr24 = uPtr24 + 2;
      fVal11 = *(float *)(arg1 + 0x7c);
      fVal12 = fPtr19[-2];
      fVal13 = *(float *)(arg1 + 0x90);
      fVal14 = *fPtr19;
      fVal15 = *(float *)(arg1 + 0x8c);
      fVal16 = fPtr19[-1];
      fVal17 = *(float *)(arg1 + 0x88);
      fVal18 = fPtr19[-2];
      dPtr21[-1] = (double)(fVal5 * fVal6 + fVal3 * fVal4 + fVal1 * fVal2);
      *dPtr21 = (double)(fVal11 * fVal12 + fVal9 * fVal10 + fVal7 * fVal8);
      dPtr21[1] = (double)(fVal17 * fVal18 + fVal15 * fVal16 + fVal13 * fVal14);
      dPtr21[-1] = *(double *)(arg1 + 0x20) + dPtr21[-1];
      *dPtr21 = *(double *)(arg1 + 0x28) + *dPtr21;
      dPtr21[1] = *(double *)(arg1 + 0x30) + dPtr21[1];
    }
    local_cd0 = local_cd0 + 1;
    fPtr19 = fPtr19 + 0xe;
    dPtr21 = dPtr22;
  } while (local_cd0 < 0x16);
  if (local_cd4 != 0) {
    Coll_DropPointsMat(arg2,local_9a8,local_bb8,local_cd4,local_c68,arg3,arg4,0xffffffff);
    iVal20 = 0;
    if (0 < local_cd4) {
      ptrVal23 = local_958;
      do {
        if ((ptrVal23[2] != 0) && (*ptrVal23 != 0)) {
          *(uint8_t *)(arg1 + 0x1d6 + local_cc0[iVal20] * 0x38) = 1;
          *(int32_t *)(arg1 + 0x1b8) = *(int32_t *)(arg1 + 0x1b8) + 1;
          return 0;
        }
        iVal20 = iVal20 + 1;
        ptrVal23 = ptrVal23 + 0x1c;
      } while (iVal20 < local_cd4);
    }
  }
  return 1;
}
