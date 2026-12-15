/*
 * Project I.G.I. (2000) - decompiled function 004C3110
 *
 * Name      : Qvm_ProcessRigidObject
 * Module    : qtask
 * Signature : uint32_t Qvm_ProcessRigidObject(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_ProcessRigidObject(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  char * cPtr2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;

  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr5 = arg2;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  arg2[6] = 0;
  arg2[7] = 0;
  arg2[8] = 0;
  uPtr4 = (uint32_t *)(arg1 + 0x70);
  uPtr5 = arg2 + 9;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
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
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  arg2[0x13] = (float)(fVal6 * (long double)fVal1);
  cPtr2 = (char *)arg2[0x14];
  if (cPtr2 != (char *)0x0) {
    *(uint32_t *)cPtr2 = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 0);
    *(uint32_t *)(cPtr2 + 4) = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 4);
    *(uint32_t *)(cPtr2 + 8) = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 8);
    cPtr2[0xc] = string_Rigid_Object_00547f4c[0xc];
  }
  return;
}
