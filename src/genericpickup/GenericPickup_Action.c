/*
 * Project I.G.I. (2000) - decompiled function 0046C630
 *
 * Name      : GenericPickup_Action
 * Module    : genericpickup
 * Signature : void GenericPickup_Action(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

void GenericPickup_Action(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  double doubleValue2;
  long double floatValue3;
  double localValue_30;
  double localValue_20;
  double localValue_18;
  uint32_t localValue_10;
  uint32_t localValue_c;

  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue3 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  localValue_30 = (double)(floatValue3 * (long double)floatValue1);
  if (floatValue3 * (long double)floatValue1 < (long double)2867.2) {
    localValue_30 = 2867.2;
  }
  localValue_20 = *(double *)(parameter1 + 0x20) - *(double *)(parameter2 + 8);
  localValue_18 = *(double *)(parameter1 + 0x28) - *(double *)(parameter2 + 0x10);
  doubleValue2 = *(double *)(parameter1 + 0x30) - *(double *)(parameter2 + 0x18);
  if (doubleValue2 < 0.0) {
    doubleValue2 = -doubleValue2;
  }
  localValue_10 = 0;
  localValue_c = 0;
  floatValue3 = (long double)Vec3_Length(&localValue_20);
  if ((floatValue3 < (long double)localValue_30) && (doubleValue2 < 4096.0)) {
    *(uint8_t *)(parameter1 + 0x119) = 1;
  }
  return;
}
