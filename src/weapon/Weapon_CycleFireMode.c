/*
 * Project I.G.I. (2000) - decompiled function 004719D0
 *
 * Name      : Weapon_CycleFireMode
 * Module    : weapon
 * Signature : void Weapon_CycleFireMode(float *parameter1,uint32_t parameter2)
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

void Weapon_CycleFireMode(float *parameter1,uint32_t parameter2)
{
  float floatValue1;
  long double floatValue2;
  float localValue_8;

  if (0.0 < *parameter1) {
    floatValue1 = *parameter1 - parameter1[2];
    if (0.0 <= floatValue1) {
      if (1.0 < floatValue1) {
        floatValue1 = 1.0;
      }
    }
    else {
      floatValue1 = 0.0;
    }
    *parameter1 = floatValue1;
  }
  if (0 < (int32_t)parameter1[3]) {
    parameter1[3] = (float)((int32_t)parameter1[3] + -1);
    return;
  }
  floatValue2 = (long double)Random_Float(parameter2);
  if (floatValue2 <= (long double)*parameter1) {
    floatValue2 = (long double)*parameter1;
  }
  else {
    floatValue2 = (long double)Random_Float(parameter2);
  }
  *parameter1 = (float)floatValue2;
  floatValue2 = (long double)Random_Float(parameter2);
  localValue_8 = (float)(int64_t)ROUND((floatValue2 + (long double)1.0) * (long double)(int32_t)parameter1[4] * (long double)0.5)
  ;
  parameter1[3] = localValue_8;
  parameter1[3] = (float)((int32_t)localValue_8 + -1);
  return;
}
