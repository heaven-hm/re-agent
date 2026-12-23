/*
 * Project I.G.I. (2000) - decompiled function 004F7CC0
 *
 * Name      : RainObj_WrapCell
 * Module    : fx
 * Signature : void RainObj_WrapCell(RainObj * rainObj, RainCell * rainCell, float floatValue)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_WrapCell(RainObj * rainObj, RainCell * rainCell, float floatValue)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  double * count = (double *)igi_ptr((uintptr_t)(rainCell));
  double size = (double)(floatValue);
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;

  doubleValue1 = *count - *(double *)(result + 0x2c08);
  doubleValue2 = count[1] - *(double *)(result + 0x2c10);
  doubleValue3 = count[2] - *(double *)(result + 0x2c18);
  floatValue6 = (long double)Unresolved_004A56DA();
  floatValue6 = (long double)*count - ((long double)doubleValue1 - floatValue6);
  *count = (double)floatValue6;
  floatValue7 = (long double)Unresolved_004A56DA();
  floatValue7 = (long double)count[1] - ((long double)doubleValue2 - floatValue7);
  count[1] = (double)floatValue7;
  floatValue8 = (long double)Unresolved_004A56DA();
  doubleValue5 = count[2] - (doubleValue3 - (double)(float)floatValue8);
  count[2] = doubleValue5;
  doubleValue4 = (double)size * 0.5;
  if (doubleValue4 < doubleValue1) {
    *count = (double)((float)floatValue6 - size);
  }
  if (doubleValue4 < doubleValue2) {
    count[1] = (double)((float)floatValue7 - size);
  }
  if (doubleValue4 < doubleValue3) {
    count[2] = doubleValue5 - (double)size;
  }
  doubleValue4 = (double)size * -0.5;
  if (doubleValue1 < doubleValue4) {
    *count = (double)(size + (float)*count);
  }
  if (doubleValue2 < doubleValue4) {
    count[1] = (double)(size + (float)count[1]);
  }
  if (doubleValue3 < doubleValue4) {
    count[2] = (double)(size + (float)count[2]);
  }
  return;

}
