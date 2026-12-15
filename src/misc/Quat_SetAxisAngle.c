/*
 * Project I.G.I. (2000) - decompiled function 004B4660
 *
 * Name      : Quat_SetAxisAngle
 * Module    : misc
 * Signature : void Quat_SetAxisAngle(float *parameter1,float *parameter2,float parameter3)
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

void Quat_SetAxisAngle(float *parameter1,float *parameter2,float parameter3)
{
  float floatValue1;
  long double floatValue2;

  floatValue2 = (long double)fsin((long double)parameter3 * (long double)0.5);
  *parameter1 = (float)(floatValue2 * (long double)*parameter2);
  parameter1[1] = (float)(floatValue2 * (long double)parameter2[1]);
  floatValue1 = parameter2[2];
  parameter1[4] = 0.0;
  parameter1[2] = (float)(floatValue2 * (long double)floatValue1);
  floatValue2 = (long double)fcos((long double)parameter3 * (long double)0.5);
  parameter1[3] = (float)floatValue2;
  return;
}
