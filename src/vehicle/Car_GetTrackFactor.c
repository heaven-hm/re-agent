/*
 * Project I.G.I. (2000) - decompiled function 004304B0
 *
 * Name      : Car_GetTrackFactor
 * Module    : vehicle
 * Signature : long double Car_GetTrackFactor(Car * car, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

long double Car_GetTrackFactor(Car * car, int intValue)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(car));
  int32_t joint = (int32_t)(intValue);
  float floatValue1;

  floatValue1 = *(float *)(count + 0x72c);
  if (floatValue1 <= 0.01) {
    if ((floatValue1 < -0.01) && (*(int32_t *)(count + 0x1bc + joint * 0x38) == 0)) {
      return (long double)((long double)floatValue1 + (long double)0.5 + (long double)floatValue1 + (long double)0.5);
    }
  }
  else if (*(int32_t *)(count + 0x1bc + joint * 0x38) == 1) {
    return (long double)(((long double)0.5 - (long double)floatValue1) + ((long double)0.5 - (long double)floatValue1));
  }
  return (long double)((long double)1.0);

}
