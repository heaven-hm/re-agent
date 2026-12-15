/*
 * Project I.G.I. (2000) - decompiled function 0043C1F0
 *
 * Name      : ExplodeMagicObj_ParseArgs
 * Module    : fx
 * Signature : void ExplodeMagicObj_ParseArgs(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeMagicObj_ParseArgs(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  long double floatValue4;

  integerValue1 = parameter2[2];
  integerValue2 = *parameter2;
  Script_GetArgString(parameter2[1],integerValue1,integerValue2,0x10);
  Script_GetArgString(parameter2[1],integerValue1 + 1,integerValue2 + 0x2c,0x10);
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 2);
  *(float *)(integerValue2 + 0x10) = (float)floatValue4;
  unsignedValue3 = Script_GetArgInt(parameter2[1],integerValue1 + 3);
  *(uint32_t *)(integerValue2 + 0x28) = unsignedValue3;
  unsignedValue3 = Script_GetArgInt(parameter2[1],integerValue1 + 4);
  *(uint32_t *)(integerValue2 + 0x24) = unsignedValue3;
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 5);
  *(float *)(integerValue2 + 0x20) = (float)floatValue4;
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 6);
  *(float *)(integerValue2 + 0x18) = (float)floatValue4;
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 7);
  *(float *)(integerValue2 + 0x1c) = (float)floatValue4;
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 8);
  *(float *)(integerValue2 + 0x14) = (float)floatValue4;
  return;
}
