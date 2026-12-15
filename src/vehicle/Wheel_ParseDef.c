/*
 * Project I.G.I. (2000) - decompiled function 0042FE80
 *
 * Name      : Wheel_ParseDef
 * Module    : vehicle
 * Signature : void Wheel_ParseDef(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_ParseDef(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  long double floatValue4;

  integerValue1 = *parameter2;
  integerValue2 = parameter2[2];
  integerValue3 = parameter2[1];
  parameter2[2] = integerValue2 + 1;
  Script_GetArgString(integerValue3,integerValue2,integerValue1 + 0x2d8,0x10);
  integerValue2 = parameter2[2];
  parameter2[2] = integerValue2 + 1;
  floatValue4 = (long double)Script_GetArgReal(integerValue3,integerValue2);
  *(float *)(integerValue1 + 0x2e8) = (float)(floatValue4 * (long double)4096.0);
  integerValue2 = parameter2[2];
  parameter2[2] = integerValue2 + 1;
  floatValue4 = (long double)Script_GetArgReal(integerValue3,integerValue2);
  *(float *)(integerValue1 + 0x2ec) = (float)(floatValue4 * (long double)4096.0);
  return;
}
