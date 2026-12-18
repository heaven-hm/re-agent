/*
 * Project I.G.I. (2000) - decompiled function 004D4500
 *
 * Name      : BoneObj_Slerp
 * Module    : anim
 * Signature : void BoneObj_Slerp(Quat * quat, const Quat * quat2, const Quat * quat3, float floatValue)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Slerp(Quat * quat, const Quat * quat2, const Quat * quat3, float floatValue)
{
  float * out = (float *)igi_ptr((uintptr_t)(quat));
  float * valueA = (float *)igi_ptr((uintptr_t)(quat2));
  float * valueB = (float *)igi_ptr((uintptr_t)(quat3));
  double timeValue = (double)(floatValue);
  int32_t intValue1;
  float * floatPtr2;
  float * floatPtr3;
  float * floatPtr4;
  long double floatValue5;
  long double floatValue6;
  int32_t localVar_18;
  float localVar_14 [4];
  float localVar_4;

  floatPtr2 = valueB;
  floatPtr3 = valueA;
  if (timeValue <= 0.001) {
    for (intValue1 = 5; intValue1 != 0; intValue1 = intValue1 + -1) {
      *out = *valueB;
      valueB = valueB + 1;
      out = out + 1;
    }
    return;
  }
  if (timeValue < 0.999) {
    localVar_18 = 0;
    Quat_SlerpPrepare((char *)(uintptr_t)(&localVar_18), (float *)(uintptr_t)(&valueB), (float *)(uintptr_t)(&valueA), (const Quat *)(uintptr_t)(valueA), (const Quat *)(uintptr_t)(valueB));
    if (localVar_18 == 0) {
      floatPtr4 = localVar_14;
      for (intValue1 = 5; intValue1 != 0; intValue1 = intValue1 + -1) {
        *floatPtr4 = *floatPtr2;
        floatPtr2 = floatPtr2 + 1;
        floatPtr4 = floatPtr4 + 1;
      }
    }
    else {
      localVar_14[0] = -*floatPtr2;
      localVar_14[1] = -floatPtr2[1];
      localVar_14[2] = -floatPtr2[2];
      localVar_4 = floatPtr2[4];
      localVar_14[3] = -floatPtr2[3];
    }
    timeValue = 1.0 - timeValue;
    if (igi_pointer_float(valueB) == 0.0) {
      for (intValue1 = 5; intValue1 != 0; intValue1 = intValue1 + -1) {
        *out = *floatPtr3;
        floatPtr3 = floatPtr3 + 1;
        out = out + 1;
      }
      return;
    }
    if (0.01 <= igi_pointer_float(valueB)) {
      floatValue5 = (long double)fsin((long double)igi_pointer_float(valueB) - (long double)(timeValue * igi_pointer_float(valueB)));
      floatValue5 = floatValue5 * (long double)igi_pointer_float(valueA);
      floatValue6 = (long double)fsin((long double)(timeValue * igi_pointer_float(valueB)));
      floatValue6 = floatValue6 * (long double)igi_pointer_float(valueA);
    }
    else {
      floatValue5 = (long double)1.0 - (long double)timeValue;
      floatValue6 = (long double)timeValue;
    }
    *out = (float)(floatValue6 * (long double)localVar_14[0] + floatValue5 * (long double)*floatPtr3);
    out[1] = (float)(floatValue6 * (long double)localVar_14[1] + floatValue5 * (long double)floatPtr3[1]);
    out[2] = (float)(floatValue6 * (long double)localVar_14[2] + floatValue5 * (long double)floatPtr3[2]);
    out[3] = (float)(floatValue6 * (long double)localVar_14[3] + floatValue5 * (long double)floatPtr3[3]);
    out[4] = (float)((int32_t)floatPtr3[4] + 1 + (int32_t)localVar_4);
    return;
  }
  for (intValue1 = 5; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *valueA;
    valueA = valueA + 1;
    out = out + 1;
  }
  return;

}
