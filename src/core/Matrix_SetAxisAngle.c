/*
 * Project I.G.I. (2000) - decompiled function 004B3EF0
 *
 * Name      : Matrix_SetAxisAngle
 * Module    : core
 * Signature : void Matrix_SetAxisAngle(float *parameter1,float *parameter2,float parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_SetAxisAngle(float *parameter1,float *parameter2,float parameter3)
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
  long double floatValue10;

  floatValue10 = (long double)fsin((long double)parameter3 * (long double)0.5);
  floatValue1 = (float)(floatValue10 * (long double)*parameter2);
  floatValue2 = (float)(floatValue10 * (long double)parameter2[1]);
  floatValue3 = (float)(floatValue10 * (long double)parameter2[2]);
  floatValue10 = (long double)fcos((long double)parameter3 * (long double)0.5);
  floatValue5 = floatValue2 * floatValue1 + floatValue2 * floatValue1;
  floatValue6 = floatValue3 * floatValue1 + floatValue3 * floatValue1;
  floatValue4 = (float)(floatValue10 * (long double)floatValue1 + floatValue10 * (long double)floatValue1);
  floatValue7 = floatValue2 * floatValue2 + floatValue2 * floatValue2;
  floatValue8 = floatValue3 * floatValue2 + floatValue3 * floatValue2;
  floatValue2 = (float)(floatValue10 * (long double)floatValue2 + floatValue10 * (long double)floatValue2);
  floatValue9 = floatValue3 * floatValue3 + floatValue3 * floatValue3;
  floatValue10 = floatValue10 * (long double)floatValue3 + floatValue10 * (long double)floatValue3;
  *parameter1 = (1.0 - floatValue7) - floatValue9;
  parameter1[1] = (float)((long double)floatValue5 - floatValue10);
  parameter1[2] = floatValue2 + floatValue6;
  parameter1[3] = (float)(floatValue10 + (long double)floatValue5);
  floatValue1 = 1.0 - (floatValue1 * floatValue1 + floatValue1 * floatValue1);
  parameter1[4] = floatValue1 - floatValue9;
  parameter1[5] = floatValue8 - floatValue4;
  parameter1[9] = 0.0;
  parameter1[6] = floatValue6 - floatValue2;
  parameter1[7] = floatValue8 + floatValue4;
  parameter1[8] = floatValue1 - floatValue7;
  return;
}
