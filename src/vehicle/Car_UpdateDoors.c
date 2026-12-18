/*
 * Project I.G.I. (2000) - decompiled function 0042E810
 *
 * Name      : Car_UpdateDoors
 * Module    : vehicle
 * Signature : void Car_UpdateDoors(Car * car)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_UpdateDoors(Car * car)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  char expr;
  uint32_t type;
  int32_t child;
  long double floatValue4;
  uint32_t localVar_8;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(object + 0x928));
  if (expr != '\0') {
    floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(object + 0x928), (Task *)(uintptr_t)(object));
    localVar_8 = (uint32_t)(int64_t)ROUND(floatValue4);
    type = CarDoor_GetType();
    child = Task_FindChild((Task *)(uintptr_t)(*(uint32_t *)(object + 0xe8)), (uint16_t)(type));
    if (child != 0) {
      CarDoor_SetOpen(child,localVar_8);
    }
  }
  return;

}
