/*
 * Project I.G.I. (2000) - decompiled function 004719D0
 *
 * Name      : Weapon_CycleFireMode
 * Module    : weapon
 * Signature : uint32_t Weapon_CycleFireMode(float *arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Weapon_CycleFireMode(float *arg1, uint32_t arg2)
{
  float fVal1;
  long double fVal2;
  float local_8;

  if (0.0 < *arg1) {
    fVal1 = *arg1 - arg1[2];
    if (0.0 <= fVal1) {
      if (1.0 < fVal1) {
        fVal1 = 1.0;
      }
    }
    else {
      fVal1 = 0.0;
    }
    *arg1 = fVal1;
  }
  if (0 < (int32_t)arg1[3]) {
    arg1[3] = (float)((int32_t)arg1[3] + -1);
    return;
  }
  fVal2 = (long double)Random_Float(arg2);
  if (fVal2 <= (long double)*arg1) {
    fVal2 = (long double)*arg1;
  }
  else {
    fVal2 = (long double)Random_Float(arg2);
  }
  *arg1 = (float)fVal2;
  fVal2 = (long double)Random_Float(arg2);
  local_8 = (float)(int64_t)ROUND((fVal2 + (long double)1.0) * (long double)(int32_t)arg1[4] * (long double)0.5)
  ;
  arg1[3] = local_8;
  arg1[3] = (float)((int32_t)local_8 + -1);
  return;
}
