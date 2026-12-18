/*
 * Project I.G.I. (2000) - decompiled function 00467620
 *
 * Name      : ComputerObject_ProjectPos
 * Module    : menu
 * Signature : void ComputerObject_ProjectPos(float * floatPtr, float * floatPtr2, Vec3d * pos, MapQuery * mapQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_ProjectPos(float * floatPtr, float * floatPtr2, Vec3d * pos, MapQuery * mapQuery)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * depth = (float *)igi_ptr((uintptr_t)(floatPtr2));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(mapQuery));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  double * doublePtr8;
  float * floatPtr9;
  float floatValue10;
  int32_t mode;
  long double floatValue12;
  long double floatValue13;
  long double floatValue14;
  long double aspect;

  doublePtr8 = (double *)*quat;
  floatValue12 = (long double)*position - (long double)*doublePtr8;
  floatValue13 = (long double)position[1] - (long double)doublePtr8[1];
  floatValue14 = (long double)position[2] - (long double)doublePtr8[2];
  floatPtr9 = (float *)quat[1];
  floatValue1 = floatPtr9[2];
  floatValue2 = floatPtr9[1];
  floatValue3 = *floatPtr9;
  floatValue4 = floatPtr9[5];
  floatValue5 = floatPtr9[4];
  floatValue6 = floatPtr9[3];
  floatValue7 = (float)(floatValue12 * (long double)floatPtr9[6] +
                 floatValue13 * (long double)floatPtr9[7] + floatValue14 * (long double)floatPtr9[8]);
  mode = Display_GetMode();
  floatValue10 = ((float)*(int32_t *)(mode + 4) * 0.5) / (floatValue7 * (float)quat[2]);
  mode = Display_GetMode();
  *out = floatValue10 * (float)(floatValue12 * (long double)floatValue3 +
                             floatValue13 * (long double)floatValue2 + floatValue14 * (long double)floatValue1) +
             (float)*(int32_t *)(mode + 4) * 0.5;
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 8);
  aspect = (long double)Display_GetAspect();
  out[1] = (float)(aspect * (long double)floatValue10 *
                       (long double)(float)(floatValue12 * (long double)floatValue6 +
                                       floatValue13 * (long double)floatValue5 + floatValue14 * (long double)floatValue4) +
                      (long double)((float)mode * 0.5));
  if (depth != (float *)0x0) {
    *depth = floatValue7;
  }
  return;

}
