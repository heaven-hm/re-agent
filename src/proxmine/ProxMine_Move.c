/*
 * Project I.G.I. (2000) - decompiled function 004754C0
 *
 * Name      : ProxMine_Move
 * Module    : proxmine
 * Signature : uint32_t ProxMine_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

uint32_t ProxMine_Move(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;

  if (*(char *)(arg1 + 0xf0) == '\0') {
    uPtr4 = (uint32_t *)*arg2;
    uPtr5 = (uint32_t *)(arg1 + 0x20);
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr5 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr5 = uPtr5 + 1;
    }
    uPtr4 = (uint32_t *)arg2[1];
    uPtr5 = (uint32_t *)(arg1 + 0x70);
    for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr5 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr5 = uPtr5 + 1;
    }
    return;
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
  uVal2 = Game_GetWorld(arg1,*arg2,(float)(fVal6 * (long double)fVal1));
  DynCube_Move(uVal2);
  uPtr4 = (uint32_t *)arg2[1];
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  return;
}
