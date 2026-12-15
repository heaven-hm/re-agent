/*
 * Project I.G.I. (2000) - decompiled function 0046CEA0
 *
 * Name      : GunPickup_Run
 * Module    : weapon
 * Signature : uint32_t GunPickup_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunPickup_Run(int32_t arg1)
{
  float fVal1;
  double dVal2;
  uint32_t uVal3;
  char * cPtr4;
  int32_t iVal5;
  long double fVal6;

  if (*(double *)(arg1 + 0x100) < *(double *)(arg1 + 0x118)) {
    *(uint32_t *)(arg1 + 0x100) = *(uint32_t *)(arg1 + 0x118);
    *(uint32_t *)(arg1 + 0x104) = *(uint32_t *)(arg1 + 0x11c);
    *(double *)(arg1 + 0x120) = *(double *)(arg1 + 0x120) * -0.5;
    uVal3 = Game_GetRandom();
    fVal6 = (long double)Random_Float(uVal3);
    cPtr4 = string_weapondrop_01_0053fe04;
    if (fVal6 <= (long double)0.5) {
      cPtr4 = string_weapondrop_02_0053fdf4;
    }
    uVal3 = Level_GetDynamic(cPtr4);
    iVal5 = Sound_Play(uVal3);
    if (iVal5 != 0) {
      Sound_SetPos(iVal5,arg1 + 0xf0);
    }
  }
  if (*(double *)(arg1 + 0x100) <= *(double *)(arg1 + 0x118)) {
    dVal2 = *(double *)(arg1 + 0x120);
    if (*(double *)(arg1 + 0x120) < 0.0) {
      dVal2 = -dVal2;
    }
    if (dVal2 < 409.6) {
      *(uint32_t *)(arg1 + 0x120) = 0;
      *(uint32_t *)(arg1 + 0x124) = 0;
      goto label_0046cf9f;
    }
  }
  *(double *)(arg1 + 0x100) = *(double *)(arg1 + 0x100) - *(double *)(arg1 + 0x120);
  *(double *)(arg1 + 0x120) = *(double *)(arg1 + 0x120) + 44.60088888888889;
label_0046cf9f:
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
  uVal3 = Game_GetWorld(arg1,arg1 + 0xf0,(float)(fVal6 * (long double)fVal1));
  DynCube_Move(uVal3);
  if (*(char *)(arg1 + 0x129) != '\0') {
    QTask_FindType(arg1);
  }
  return;
}
