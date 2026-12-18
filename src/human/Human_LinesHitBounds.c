/*
 * Project I.G.I. (2000) - decompiled function 0045F580
 *
 * Name      : Human_LinesHitBounds
 * Module    : human
 * Signature : int Human_LinesHitBounds(Human * human2, const double * doublePtr, const double * doublePtr2, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int Human_LinesHitBounds(Human * human2, const double * doublePtr, const double * doublePtr2, int intValue)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  double * text = (double *)igi_ptr((uintptr_t)(doublePtr));
  double * entry = (double *)igi_ptr((uintptr_t)(doublePtr2));
  int32_t count = (int32_t)(intValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  int32_t intValue15;

  intValue15 = 0;
  if (0 < count) {
    floatValue7 = *(float *)(human + 0xa0);
    do {
      floatValue1 = (float)((long double)*text - (long double)*(double *)(human + 0x20));
      floatValue2 = (float)((long double)text[1] - (long double)*(double *)(human + 0x28));
      floatValue3 = (float)((long double)text[2] - (long double)*(double *)(human + 0x30));
      floatValue13 = (float)((long double)*entry - (long double)*(double *)(human + 0x20));
      floatValue14 = (float)((long double)entry[1] - (long double)*(double *)(human + 0x28));
      floatValue4 = (float)((long double)entry[2] - (long double)*(double *)(human + 0x30));
      if (floatValue13 <= floatValue1) {
        floatValue8 = floatValue13;
      }
      else {
        floatValue8 = floatValue1;
      }
      floatValue10 = floatValue2;
      if (floatValue14 <= floatValue2) {
        floatValue10 = floatValue14;
      }
      floatValue11 = floatValue3;
      if (floatValue4 <= floatValue3) {
        floatValue11 = floatValue4;
      }
      floatValue12 = floatValue1;
      if (floatValue1 <= floatValue13) {
        floatValue12 = floatValue13;
      }
      floatValue13 = floatValue2;
      if (floatValue2 <= floatValue14) {
        floatValue13 = floatValue14;
      }
      floatValue14 = floatValue3;
      if (floatValue3 <= floatValue4) {
        floatValue14 = floatValue4;
      }
      floatValue4 = (float)((long double)*entry - (long double)*text);
      floatValue5 = (float)((long double)entry[1] - (long double)text[1]);
      floatValue6 = (float)((long double)entry[2] - (long double)text[2]);
      floatValue1 = -floatValue1;
      floatValue2 = -floatValue2;
      floatValue3 = -floatValue3;
      floatValue9 = floatValue1 * floatValue4 + floatValue2 * floatValue5 + floatValue3 * floatValue6;
      if (((((floatValue3 * floatValue3 + floatValue2 * floatValue2 + floatValue1 * floatValue1) -
             floatValue9 * floatValue9 * (1.0 / (floatValue6 * floatValue6 + floatValue5 * floatValue5 + floatValue4 * floatValue4)) <=
             floatValue7 * floatValue7) && (floatValue8 <= floatValue7)) && (floatValue10 <= floatValue7)) &&
         (((floatValue11 <= floatValue7 && (floatValue1 = -floatValue7, floatValue1 <= floatValue12)) &&
          ((floatValue1 <= floatValue13 && (floatValue1 <= floatValue14)))))) {
        return (int)(1);
      }
      text = text + 3;
      entry = entry + 3;
      intValue15 = intValue15 + 1;
    } while (intValue15 < count);
  }
  return (int)(0);

}
