/*
 * Project I.G.I. (2000) - decompiled function 00470CE0
 *
 * Name      : Binocular_ParseArg
 * Module    : camera
 * Signature : void Binocular_ParseArg(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_ParseArg(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  int32_t integerValue3;
  long double floatValue4;

  integerValue1 = parameter2[2];
  floatPointer2 = (float *)*parameter2;
  integerValue3 = Script_GetArgInt(parameter2[1],integerValue1);
  floatValue4 = (long double)fptan((long double)(integerValue3 / 2) * (long double)0.017453292);
  floatPointer2[1] = (float)floatValue4;
  integerValue3 = Script_GetArgInt(parameter2[1],integerValue1 + 1);
  floatValue4 = (long double)fptan((long double)(integerValue3 / 2) * (long double)0.017453292);
  floatPointer2[2] = (float)floatValue4;
  integerValue3 = Script_GetArgInt(parameter2[1],integerValue1 + 2);
  floatValue4 = (long double)fptan((long double)(integerValue3 / 2) * (long double)0.017453292);
  *floatPointer2 = (float)floatValue4;
  parameter2[2] = integerValue1 + 3;
  return;
}
