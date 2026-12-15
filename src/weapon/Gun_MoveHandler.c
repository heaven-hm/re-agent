/*
 * Project I.G.I. (2000) - decompiled function 00478A90
 *
 * Name      : Gun_MoveHandler
 * Module    : weapon
 * Signature : uint32_t Gun_MoveHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_MoveHandler(int32_t arg1, uint32_t *arg2)
{
  double * dPtr1;
  float fVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;

  if (*(char *)(arg1 + 0xf0) == '\0') {
    uPtr5 = (uint32_t *)*arg2;
    uPtr6 = (uint32_t *)(arg1 + 0x20);
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr6 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      uPtr6 = uPtr6 + 1;
    }
  }
  else {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal2 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal2 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal2) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal2 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal2 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      fVal2 = *(float *)(arg1 + 0x98);
    }
    fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    uVal3 = Game_GetWorld(arg1,*arg2,(float)(fVal7 * (long double)fVal2));
    DynCube_Move(uVal3);
  }
  uPtr5 = (uint32_t *)arg2[1];
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  dPtr1 = (double *)(arg1 + 0x178);
  Model_GetPoint(dPtr1,arg1,2);
  *dPtr1 = *(double *)(arg1 + 0x20) + *dPtr1;
  *(double *)(arg1 + 0x180) = *(double *)(arg1 + 0x28) + *(double *)(arg1 + 0x180);
  *(double *)(arg1 + 0x188) = *(double *)(arg1 + 0x30) + *(double *)(arg1 + 0x188);
  GunShot_SetMuzzlePos(**(uint32_t **)(arg1 + 0x130),dPtr1);
  return;
}
