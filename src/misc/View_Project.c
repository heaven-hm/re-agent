/*
 * Project I.G.I. (2000) - decompiled function 00470EC0
 *
 * Name      : View_Project
 * Module    : misc
 * Signature : void View_Project(TransContext * transContext, float * floatPtr, float * floatPtr2, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void View_Project(TransContext * transContext, float * floatPtr, float * floatPtr2, const Vec3d * vec3D)
{
  float * vector = (float *)igi_ptr((uintptr_t)(transContext));
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * depth = (float *)igi_ptr((uintptr_t)(floatPtr2));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;
  long double floatValue10;

  floatValue7 = (long double)*param - (long double)*(double *)(vector + 10);
  floatValue8 = (long double)param[1] - (long double)*(double *)(vector + 0xc);
  floatValue9 = (long double)param[2] - (long double)*(double *)(vector + 0xe);
  floatValue1 = vector[2];
  floatValue2 = vector[1];
  floatValue3 = *vector;
  floatValue4 = vector[5];
  floatValue5 = vector[4];
  floatValue6 = vector[3];
  floatValue10 = floatValue7 * (long double)vector[6] + floatValue8 * (long double)vector[7] + floatValue9 * (long double)vector[8];
  *depth = (float)floatValue10;
  if ((long double)0.0 < floatValue10) {
    *out = (float)((long double)vector[0x12] *
                       (long double)(float)(floatValue7 * (long double)floatValue3 +
                                       floatValue8 * (long double)floatValue2 + floatValue9 * (long double)floatValue1) *
                       ((long double)1.0 / floatValue10) + (long double)vector[0x14]);
    out[1] = (float)((long double)vector[0x13] *
                         (long double)(float)(floatValue7 * (long double)floatValue6 +
                                         floatValue8 * (long double)floatValue5 + floatValue9 * (long double)floatValue4) *
                         ((long double)1.0 / floatValue10) + (long double)vector[0x15]);
    return;
  }
  return;

}
