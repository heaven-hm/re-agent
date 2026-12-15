/*
 * Project I.G.I. (2000) - decompiled function 004ECF80
 *
 * Name      : Body_GetPointVelocity
 * Module    : human
 * Signature : void Body_GetPointVelocity(float *parameter1,int32_t parameter2,float *parameter3)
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

void Body_GetPointVelocity(float *parameter1,int32_t parameter2,float *parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;

  floatValue1 = parameter3[2];
  floatValue2 = *(float *)(parameter2 + 0x48);
  floatValue3 = *(float *)(parameter2 + 0x50);
  floatValue4 = *parameter3;
  floatValue5 = *(float *)(parameter2 + 0x48);
  floatValue6 = parameter3[1];
  floatValue7 = *parameter3;
  floatValue8 = *(float *)(parameter2 + 0x4c);
  *parameter1 = parameter3[2] * *(float *)(parameter2 + 0x4c) - *(float *)(parameter2 + 0x50) * parameter3[1];
  parameter1[1] = -(floatValue1 * floatValue2 - floatValue3 * floatValue4);
  parameter1[2] = floatValue5 * floatValue6 - floatValue7 * floatValue8;
  *parameter1 = *(float *)(parameter2 + 0x18) + *parameter1;
  parameter1[1] = *(float *)(parameter2 + 0x1c) + parameter1[1];
  parameter1[2] = *(float *)(parameter2 + 0x20) + parameter1[2];
  return;
}
