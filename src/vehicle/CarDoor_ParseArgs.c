/*
 * Project I.G.I. (2000) - decompiled function 00426CD0
 *
 * Name      : CarDoor_ParseArgs
 * Module    : vehicle
 * Signature : void CarDoor_ParseArgs(uint32_t parameter1,int32_t *parameter2)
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

void CarDoor_ParseArgs(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  long double floatValue4;

  integerValue1 = parameter2[2];
  unsignedPointer2 = (uint32_t *)*parameter2;
  unsignedValue3 = Script_GetArgInt(parameter2[1],integerValue1);
  *unsignedPointer2 = unsignedValue3;
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 1);
  unsignedPointer2[1] = (float)(floatValue4 * (long double)0.017453292 * (long double)0.033333335);
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 2);
  unsignedPointer2[2] = (float)(floatValue4 * (long double)0.017453292);
  return;
}
