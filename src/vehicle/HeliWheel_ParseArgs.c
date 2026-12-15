/*
 * Project I.G.I. (2000) - decompiled function 00427240
 *
 * Name      : HeliWheel_ParseArgs
 * Module    : vehicle
 * Signature : void HeliWheel_ParseArgs(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void HeliWheel_ParseArgs(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  long double floatValue3;

  integerValue1 = parameter2[2];
  floatPointer2 = (float *)*parameter2;
  floatValue3 = (long double)Script_GetArgReal(parameter2[1],integerValue1);
  floatPointer2[1] = (float)(floatValue3 * (long double)4096.0);
  floatValue3 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 1);
  *floatPointer2 = (float)(floatValue3 * (long double)4096.0);
  return;
}
