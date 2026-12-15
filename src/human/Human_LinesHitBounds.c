/*
 * Project I.G.I. (2000) - decompiled function 0045F580
 *
 * Name      : Human_LinesHitBounds
 * Module    : human
 * Signature : uint32_t Human_LinesHitBounds(int32_t parameter1,double *parameter2,double *parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_LinesHitBounds(int32_t parameter1,double *parameter2,double *parameter3,int32_t parameter4)
{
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
  int32_t integerValue15;

  integerValue15 = 0;
  if (0 < parameter4) {
    floatValue7 = *(float *)(parameter1 + 0xa0);
    do {
      floatValue1 = (float)((long double)*parameter2 - (long double)*(double *)(parameter1 + 0x20));
      floatValue2 = (float)((long double)parameter2[1] - (long double)*(double *)(parameter1 + 0x28));
      floatValue3 = (float)((long double)parameter2[2] - (long double)*(double *)(parameter1 + 0x30));
      floatValue13 = (float)((long double)*parameter3 - (long double)*(double *)(parameter1 + 0x20));
      floatValue14 = (float)((long double)parameter3[1] - (long double)*(double *)(parameter1 + 0x28));
      floatValue4 = (float)((long double)parameter3[2] - (long double)*(double *)(parameter1 + 0x30));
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
      floatValue4 = (float)((long double)*parameter3 - (long double)*parameter2);
      floatValue5 = (float)((long double)parameter3[1] - (long double)parameter2[1]);
      floatValue6 = (float)((long double)parameter3[2] - (long double)parameter2[2]);
      floatValue1 = -floatValue1;
      floatValue2 = -floatValue2;
      floatValue3 = -floatValue3;
      floatValue9 = floatValue1 * floatValue4 + floatValue2 * floatValue5 + floatValue3 * floatValue6;
      if (((((floatValue3 * floatValue3 + floatValue2 * floatValue2 + floatValue1 * floatValue1) -
             floatValue9 * floatValue9 * (1.0 / (floatValue6 * floatValue6 + floatValue5 * floatValue5 + floatValue4 * floatValue4)) <=
             floatValue7 * floatValue7) && (floatValue8 <= floatValue7)) && (floatValue10 <= floatValue7)) &&
         (((floatValue11 <= floatValue7 && (floatValue1 = -floatValue7, floatValue1 <= floatValue12)) &&
          ((floatValue1 <= floatValue13 && (floatValue1 <= floatValue14)))))) {
        return 1;
      }
      parameter2 = parameter2 + 3;
      parameter3 = parameter3 + 3;
      integerValue15 = integerValue15 + 1;
    } while (integerValue15 < parameter4);
  }
  return 0;
}
