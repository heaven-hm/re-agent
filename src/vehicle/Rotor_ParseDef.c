/*
 * Project I.G.I. (2000) - decompiled function 0042D9F0
 *
 * Name      : Rotor_ParseDef
 * Module    : vehicle
 * Signature : void Rotor_ParseDef(uint32_t parameter1,int32_t *parameter2)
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

void Rotor_ParseDef(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  uint8_t *unsignedPointer2;
  int32_t integerValue3;
  uint8_t unsignedValue4;
  uint32_t unsignedValue5;
  long double floatValue6;

  integerValue1 = parameter2[2];
  unsignedPointer2 = (uint8_t *)*parameter2;
  integerValue3 = parameter2[1];
  unsignedValue4 = Script_GetArgInt(integerValue3,integerValue1);
  *unsignedPointer2 = unsignedValue4;
  unsignedValue4 = Script_GetArgInt(integerValue3,integerValue1 + 1);
  unsignedPointer2[1] = unsignedValue4;
  unsignedValue5 = Script_GetArgInt(integerValue3,integerValue1 + 2);
  *(uint32_t *)(unsignedPointer2 + 0xc) = unsignedValue5;
  floatValue6 = (long double)Script_GetArgReal(integerValue3,integerValue1 + 3);
  *(float *)(unsignedPointer2 + 4) = (float)(floatValue6 * (long double)0.017453293005625408);
  floatValue6 = (long double)Script_GetArgReal(integerValue3,integerValue1 + 4);
  *(float *)(unsignedPointer2 + 8) = (float)floatValue6;
  Script_GetArgString(integerValue3,integerValue1 + 5,unsignedPointer2 + 0x10,0x10);
  return;
}
