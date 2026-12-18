/*
 * Project I.G.I. (2000) - decompiled function 004F6FE0
 *
 * Name      : RainObj_IsCameraOutside
 * Module    : fx
 * Signature : int RainObj_IsCameraOutside(RainObj * rainObj)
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

int RainObj_IsCameraOutside(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  double doubleValue1;
  double doubleValue2;

  if (*(double *)(result + 0x2c38) < 0.0) {
    return (int)(0);
  }
  if ((((*(double *)(result + 0x2c18) + *(double *)(result + 0x2c08) +
         *(double *)(result + 0x2c10) != 0.0) &&
       (doubleValue1 = *(double *)(result + 0x2c38) * 2048.0,
       *(double *)(result + 0x2c20) - doubleValue1 <= *(double *)(result + 0x2c08))) &&
      (doubleValue2 = *(double *)(result + 0x2c40) * 2048.0,
      *(double *)(result + 0x2c28) - doubleValue2 <= *(double *)(result + 0x2c10))) &&
     ((*(double *)(result + 0x2c08) <= doubleValue1 + *(double *)(result + 0x2c20) &&
      (*(double *)(result + 0x2c10) <= doubleValue2 + *(double *)(result + 0x2c28))))) {
    return (int)(0);
  }
  return (int)(1);

}
