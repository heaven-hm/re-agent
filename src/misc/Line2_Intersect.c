/*
 * Project I.G.I. (2000) - decompiled function 005251D0
 *
 * Name      : Line2_Intersect
 * Module    : misc
 * Signature : void Line2_Intersect(float *parameter1,float *parameter2,float *parameter3,float *parameter4,float *parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Line2_Intersect(float *parameter1,float *parameter2,float *parameter3,float *parameter4,float *parameter5)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;

  if ((*parameter2 == *parameter4) && (parameter2[1] == parameter4[1])) {
    *parameter1 = *parameter2;
    parameter1[1] = parameter2[1];
    return;
  }
  if ((*parameter2 == *parameter5) && (parameter2[1] == parameter5[1])) {
    *parameter1 = *parameter2;
    parameter1[1] = parameter2[1];
    return;
  }
  if ((*parameter3 == *parameter4) && (parameter3[1] == parameter4[1])) {
    *parameter1 = *parameter3;
    parameter1[1] = parameter3[1];
    return;
  }
  if ((*parameter3 == *parameter5) && (parameter3[1] == parameter5[1])) {
    *parameter1 = *parameter3;
    parameter1[1] = parameter3[1];
    return;
  }
  floatValue1 = -(parameter3[1] - parameter2[1]);
  floatValue6 = *parameter3 - *parameter2;
  floatValue7 = -(parameter5[1] - parameter4[1]);
  floatValue4 = *parameter5 - *parameter4;
  floatValue5 = -(floatValue1 * *parameter2) - floatValue6 * parameter2[1];
  floatValue3 = -(floatValue7 * *parameter4) - floatValue4 * parameter4[1];
  floatValue2 = floatValue4 * floatValue1 - floatValue7 * floatValue6;
  *parameter1 = -((floatValue5 * floatValue4 - floatValue3 * floatValue6) / floatValue2);
  parameter1[1] = -((floatValue3 * floatValue1 - floatValue5 * floatValue7) / floatValue2);
  return;
}
