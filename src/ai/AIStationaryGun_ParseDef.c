/*
 * Project I.G.I. (2000) - decompiled function 0046FA50
 *
 * Name      : AIStationaryGun_ParseDef
 * Module    : ai
 * Signature : void AIStationaryGun_ParseDef(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_ParseDef(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  long double floatValue4;

  integerValue1 = parameter2[2];
  integerValue2 = *parameter2;
  Script_GetArgString(parameter2[1],integerValue1,integerValue2,0x20);
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 1);
  *(float *)(integerValue2 + 0x28) = (float)(floatValue4 * (long double)0.017453292);
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 2);
  *(float *)(integerValue2 + 0x20) = (float)(floatValue4 * (long double)0.017453292);
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 3);
  *(float *)(integerValue2 + 0x24) = (float)(floatValue4 * (long double)0.017453292);
  unsignedValue3 = Script_GetArgInt(parameter2[1],integerValue1 + 4);
  *(uint32_t *)(integerValue2 + 0x2c) = unsignedValue3;
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 5);
  *(float *)(integerValue2 + 0x30) = (float)(floatValue4 * (long double)0.017453292 * (long double)0.033333335);
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 6);
  *(float *)(integerValue2 + 0x34) = (float)(floatValue4 * (long double)0.017453292 * (long double)0.033333335);
  Script_GetArgString(parameter2[1],integerValue1 + 7,integerValue2 + 0x38,0x20);
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 8);
  *(float *)(integerValue2 + 0x58) = (float)(floatValue4 * (long double)0.017453292 * (long double)0.033333335);
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 9);
  *(float *)(integerValue2 + 0x5c) = (float)(floatValue4 * (long double)4096.0);
  return;
}
