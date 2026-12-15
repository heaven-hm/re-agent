/*
 * Project I.G.I. (2000) - decompiled function 00467620
 *
 * Name      : ComputerObject_ProjectPos
 * Module    : menu
 * Signature : void ComputerObject_ProjectPos(float *parameter1,float *parameter2,double *parameter3,uint32_t *parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_ProjectPos(float *parameter1,float *parameter2,double *parameter3,uint32_t *parameter4)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  double *doublePointer8;
  float *floatPointer9;
  float floatValue10;
  int32_t integerValue11;
  long double floatValue12;
  long double floatValue13;
  long double floatValue14;
  long double floatValue15;

  doublePointer8 = (double *)*parameter4;
  floatValue12 = (long double)*parameter3 - (long double)*doublePointer8;
  floatValue13 = (long double)parameter3[1] - (long double)doublePointer8[1];
  floatValue14 = (long double)parameter3[2] - (long double)doublePointer8[2];
  floatPointer9 = (float *)parameter4[1];
  floatValue1 = floatPointer9[2];
  floatValue2 = floatPointer9[1];
  floatValue3 = *floatPointer9;
  floatValue4 = floatPointer9[5];
  floatValue5 = floatPointer9[4];
  floatValue6 = floatPointer9[3];
  floatValue7 = (float)(floatValue12 * (long double)floatPointer9[6] +
                 floatValue13 * (long double)floatPointer9[7] + floatValue14 * (long double)floatPointer9[8]);
  integerValue11 = Display_GetActiveMode();
  floatValue10 = ((float)*(int32_t *)(integerValue11 + 4) * 0.5) / (floatValue7 * (float)parameter4[2]);
  integerValue11 = Display_GetActiveMode();
  *parameter1 = floatValue10 * (float)(floatValue12 * (long double)floatValue3 +
                             floatValue13 * (long double)floatValue2 + floatValue14 * (long double)floatValue1) +
             (float)*(int32_t *)(integerValue11 + 4) * 0.5;
  integerValue11 = Display_GetActiveMode();
  integerValue11 = *(int32_t *)(integerValue11 + 8);
  floatValue15 = (long double)Display_GetAspect();
  parameter1[1] = (float)(floatValue15 * (long double)floatValue10 *
                       (long double)(float)(floatValue12 * (long double)floatValue6 +
                                       floatValue13 * (long double)floatValue5 + floatValue14 * (long double)floatValue4) +
                      (long double)((float)integerValue11 * 0.5));
  if (parameter2 != (float *)0x0) {
    *parameter2 = floatValue7;
  }
  return;
}
