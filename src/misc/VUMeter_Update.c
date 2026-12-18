/*
 * Project I.G.I. (2000) - decompiled function 004719D0
 *
 * Name      : VUMeter_Update
 * Module    : misc
 * Signature : void VUMeter_Update(VUMeter * vuMeter, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void VUMeter_Update(VUMeter * vuMeter, void * dataPtr)
{
  float * matrix = (float *)igi_ptr((uintptr_t)(vuMeter));
  uint32_t rng = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  long double floatValue2;
  float localVar_8;

  if (0.0 < *matrix) {
    floatValue1 = *matrix - matrix[2];
    if (0.0 <= floatValue1) {
      if (1.0 < floatValue1) {
        floatValue1 = 1.0;
      }
    }
    else {
      floatValue1 = 0.0;
    }
    *matrix = floatValue1;
  }
  if (0 < (int32_t)matrix[3]) {
    matrix[3] = (float)((int32_t)matrix[3] + -1);
    return;
  }
  floatValue2 = (long double)Random_Float((Random *)(uintptr_t)(rng));
  if (floatValue2 <= (long double)*matrix) {
    floatValue2 = (long double)*matrix;
  }
  else {
    floatValue2 = (long double)Random_Float((Random *)(uintptr_t)(rng));
  }
  *matrix = (float)floatValue2;
  floatValue2 = (long double)Random_Float((Random *)(uintptr_t)(rng));
  localVar_8 = (float)(int64_t)ROUND((floatValue2 + (long double)1.0) * (long double)(int32_t)matrix[4] * (long double)0.5)
  ;
  matrix[3] = localVar_8;
  matrix[3] = (float)((int32_t)localVar_8 + -1);
  return;

}
