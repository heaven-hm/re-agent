/*
 * Project I.G.I. (2000) - decompiled function 004F65E0
 *
 * Name      : RainObj_FindCell
 * Module    : fx
 * Signature : double * RainObj_FindCell(int32_t arg1, double *arg2)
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

double * RainObj_FindCell(int32_t arg1, double *arg2)
{
  float fVal1;
  double * dPtr2;
  int32_t iVal3;
  double * dPtr4;
  double * dPtr5;
  int32_t iVal6;
  int32_t local_10;

  fVal1 = *(float *)(arg1 + 0x2c7c) * 0.5;
  local_10 = 0;
  dPtr4 = (double *)(arg1 + 0x68);
  do {
    iVal6 = 0;
    dPtr5 = dPtr4;
    do {
      iVal3 = 0;
      dPtr2 = dPtr5;
      do {
        if (((ABS(*dPtr2 - *arg2) <= (double)fVal1) &&
            (ABS((float)((long double)dPtr2[1] - (long double)arg2[1])) <= fVal1)) &&
           (ABS((float)((long double)dPtr2[2] - (long double)arg2[2])) <= fVal1)) {
          return dPtr2;
        }
        iVal3 = iVal3 + 1;
        dPtr2 = dPtr2 + 4;
      } while (iVal3 < 7);
      iVal6 = iVal6 + 1;
      dPtr5 = dPtr5 + 0x1c;
    } while (iVal6 < 7);
    dPtr4 = dPtr4 + 0xc4;
    local_10 = local_10 + 1;
    if (6 < local_10) {
      return (double *)0x0;
    }
  } while( true );
}
