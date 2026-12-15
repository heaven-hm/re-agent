/*
 * Project I.G.I. (2000) - decompiled function 004F65E0
 *
 * Name      : RainObj_FindCell
 * Module    : fx
 * Signature : double * RainObj_FindCell(int32_t parameter1,double *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

double * RainObj_FindCell(int32_t parameter1,double *parameter2)
{
  float floatValue1;
  double *doublePointer2;
  int32_t integerValue3;
  double *doublePointer4;
  double *doublePointer5;
  int32_t integerValue6;
  int32_t localValue_10;

  floatValue1 = *(float *)(parameter1 + 0x2c7c) * 0.5;
  localValue_10 = 0;
  doublePointer4 = (double *)(parameter1 + 0x68);
  do {
    integerValue6 = 0;
    doublePointer5 = doublePointer4;
    do {
      integerValue3 = 0;
      doublePointer2 = doublePointer5;
      do {
        if (((ABS(*doublePointer2 - *parameter2) <= (double)floatValue1) &&
            (ABS((float)((long double)doublePointer2[1] - (long double)parameter2[1])) <= floatValue1)) &&
           (ABS((float)((long double)doublePointer2[2] - (long double)parameter2[2])) <= floatValue1)) {
          return doublePointer2;
        }
        integerValue3 = integerValue3 + 1;
        doublePointer2 = doublePointer2 + 4;
      } while (integerValue3 < 7);
      integerValue6 = integerValue6 + 1;
      doublePointer5 = doublePointer5 + 0x1c;
    } while (integerValue6 < 7);
    doublePointer4 = doublePointer4 + 0xc4;
    localValue_10 = localValue_10 + 1;
    if (6 < localValue_10) {
      return (double *)0x0;
    }
  } while( true );
}
