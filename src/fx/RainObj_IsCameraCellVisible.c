/*
 * Project I.G.I. (2000) - decompiled function 004F7C20
 *
 * Name      : RainObj_IsCameraCellVisible
 * Module    : fx
 * Signature : int RainObj_IsCameraCellVisible(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int RainObj_IsCameraCellVisible(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  double doubleValue1;
  double * doublePtr2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t uintValue6;

  uintValue6 = 0;
  doubleValue1 = (double)*(float *)(result + 0x2c7c) * 0.5;
  doublePtr2 = (double *)(result + 0x78);
  intValue5 = 7;
  do {
    intValue4 = 7;
    do {
      intValue3 = 7;
      do {
        if (((ABS(doublePtr2[-2] - *(double *)(result + 0x2c08)) <= doubleValue1) &&
            (ABS((double)(float)((long double)doublePtr2[-1] - (long double)*(double *)(result + 0x2c10))) <=
             doubleValue1)) &&
           (ABS((double)(float)((long double)*doublePtr2 - (long double)*(double *)(result + 0x2c18))) <= doubleValue1
           )) {
          uintValue6 = uintValue6 | *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0xc));
        }
        doublePtr2 = doublePtr2 + 4;
        intValue3 = intValue3 + -1;
      } while (intValue3 != 0);
      intValue4 = intValue4 + -1;
    } while (intValue4 != 0);
    intValue5 = intValue5 + -1;
  } while (intValue5 != 0);
  return (int)(uintValue6);

}
