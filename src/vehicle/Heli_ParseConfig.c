/*
 * Project I.G.I. (2000) - decompiled function 00433030
 *
 * Name      : Heli_ParseConfig
 * Module    : vehicle
 * Signature : void Heli_ParseConfig(int32_t parameter1,int32_t *parameter2,uint32_t *parameter3)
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

void Heli_ParseConfig(int32_t parameter1,int32_t *parameter2,uint32_t *parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;

  unsignedValue1 = parameter3;
  Vehicle_ParseConfig(parameter1,parameter2,parameter3);
  integerValue2 = *parameter2;
  *parameter2 = integerValue2 + 1;
  integerValue2 = Script_GetArgInt(parameter3,integerValue2);
  integerValue4 = 0;
  *(int32_t *)(parameter1 + 0x118) = integerValue2;
  if (0 < integerValue2) {
    parameter3 = (uint32_t *)(parameter1 + 0x11c);
    do {
      integerValue2 = *parameter2;
      *parameter2 = integerValue2 + 1;
      unsignedValue3 = Script_GetArgInt(unsignedValue1,integerValue2);
      integerValue4 = integerValue4 + 1;
      *parameter3 = unsignedValue3;
      parameter3 = parameter3 + 1;
    } while (integerValue4 < *(int32_t *)(parameter1 + 0x118));
  }
  integerValue2 = *parameter2;
  *parameter2 = integerValue2 + 1;
  integerValue2 = Script_GetArgInt(unsignedValue1,integerValue2);
  integerValue4 = 0;
  *(int32_t *)(parameter1 + 0x150) = integerValue2;
  if (0 < integerValue2) {
    parameter3 = (uint32_t *)(parameter1 + 0x128);
    do {
      integerValue2 = *parameter2;
      *parameter2 = integerValue2 + 1;
      unsignedValue3 = Script_GetArgInt(unsignedValue1,integerValue2);
      integerValue4 = integerValue4 + 1;
      *parameter3 = unsignedValue3;
      parameter3 = parameter3 + 1;
    } while (integerValue4 < *(int32_t *)(parameter1 + 0x150));
  }
  return;
}
