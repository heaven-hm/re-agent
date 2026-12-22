/*
 * Project I.G.I. (2000) - decompiled function 004F65E0
 *
 * Name      : RainObj_FindCell
 * Module    : fx
 * Signature : RainCell * RainObj_FindCell(RainObj * rainObj, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

RainCell * RainObj_FindCell(RainObj * rainObj, const Vec3d * vec3D)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  float floatValue1;
  double * doublePtr2;
  int32_t intValue3;
  double * doublePtr4;
  double * doublePtr5;
  int32_t intValue6;
  int32_t localVar_10;

  floatValue1 = *(float *)(result + 0x2c7c) * 0.5;
  localVar_10 = 0;
  doublePtr4 = (double *)(result + 0x68);
  do {
    intValue6 = 0;
    doublePtr5 = doublePtr4;
    do {
      intValue3 = 0;
      doublePtr2 = doublePtr5;
      do {
        if (((ABS(*doublePtr2 - *param) <= (double)floatValue1) &&
            (ABS((float)((long double)doublePtr2[1] - (long double)param[1])) <= floatValue1)) &&
           (ABS((float)((long double)doublePtr2[2] - (long double)param[2])) <= floatValue1)) {
          return (RainCell *)(doublePtr2);
        }
        intValue3 = intValue3 + 1;
        doublePtr2 = doublePtr2 + 4;
      } while (intValue3 < 7);
      intValue6 = intValue6 + 1;
      doublePtr5 = doublePtr5 + 0x1c;
    } while (intValue6 < 7);
    doublePtr4 = doublePtr4 + 0xc4;
    localVar_10 = localVar_10 + 1;
    if (6 < localVar_10) {
      return (RainCell *)((double *)0x0);
    }
  } while( true );

}
