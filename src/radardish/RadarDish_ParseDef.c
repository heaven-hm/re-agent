/*
 * Project I.G.I. (2000) - decompiled function 00449220
 *
 * Name      : RadarDish_ParseDef
 * Module    : radardish
 * Signature : void RadarDish_ParseDef(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_ParseDef(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  long double floatValue3;

  integerValue1 = parameter2[2];
  integerValue2 = *parameter2;
  Script_GetArgString(parameter2[1],integerValue1,integerValue2,0x20);
  floatValue3 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 1);
  *(float *)(integerValue2 + 0x20) = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 2);
  *(float *)(integerValue2 + 0x24) = (float)floatValue3;
  return;
}
