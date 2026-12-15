/*
 * Project I.G.I. (2000) - decompiled function 004F7CC0
 *
 * Name      : RainObj_WrapCell
 * Module    : fx
 * Signature : void RainObj_WrapCell(int32_t parameter1,double *parameter2,float parameter3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_WrapCell(int32_t parameter1,double *parameter2,float parameter3)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;

  doubleValue1 = *parameter2 - *(double *)(parameter1 + 0x2c08);
  doubleValue2 = parameter2[1] - *(double *)(parameter1 + 0x2c10);
  doubleValue3 = parameter2[2] - *(double *)(parameter1 + 0x2c18);
  floatValue6 = (long double)Unresolved_004A56DA();
  floatValue6 = (long double)*parameter2 - ((long double)doubleValue1 - floatValue6);
  *parameter2 = (double)floatValue6;
  floatValue7 = (long double)Unresolved_004A56DA();
  floatValue7 = (long double)parameter2[1] - ((long double)doubleValue2 - floatValue7);
  parameter2[1] = (double)floatValue7;
  floatValue8 = (long double)Unresolved_004A56DA();
  doubleValue5 = parameter2[2] - (doubleValue3 - (double)(float)floatValue8);
  parameter2[2] = doubleValue5;
  doubleValue4 = (double)parameter3 * 0.5;
  if (doubleValue4 < doubleValue1) {
    *parameter2 = (double)((float)floatValue6 - parameter3);
  }
  if (doubleValue4 < doubleValue2) {
    parameter2[1] = (double)((float)floatValue7 - parameter3);
  }
  if (doubleValue4 < doubleValue3) {
    parameter2[2] = doubleValue5 - (double)parameter3;
  }
  doubleValue4 = (double)parameter3 * -0.5;
  if (doubleValue1 < doubleValue4) {
    *parameter2 = (double)(parameter3 + (float)*parameter2);
  }
  if (doubleValue2 < doubleValue4) {
    parameter2[1] = (double)(parameter3 + (float)parameter2[1]);
  }
  if (doubleValue3 < doubleValue4) {
    parameter2[2] = (double)(parameter3 + (float)parameter2[2]);
  }
  return;
}
