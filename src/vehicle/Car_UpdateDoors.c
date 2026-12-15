/*
 * Project I.G.I. (2000) - decompiled function 0042E810
 *
 * Name      : Car_UpdateDoors
 * Module    : vehicle
 * Signature : void Car_UpdateDoors(int32_t parameter1)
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

void Car_UpdateDoors(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  long double floatValue4;
  uint32_t localValue_8;

  characterValue1 = VarString_HasExpr(parameter1 + 0x928);
  if (characterValue1 != '\0') {
    floatValue4 = (long double)VarString_EvalReal(parameter1 + 0x928,parameter1);
    localValue_8 = (uint32_t)(int64_t)ROUND(floatValue4);
    unsignedValue2 = CarDoor_GetType();
    integerValue3 = Task_FindChild(*(uint32_t *)(parameter1 + 0xe8),unsignedValue2);
    if (integerValue3 != 0) {
      CarDoor_SetOpen(integerValue3,localValue_8);
    }
  }
  return;
}
