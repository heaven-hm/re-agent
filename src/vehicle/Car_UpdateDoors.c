/*
 * Project I.G.I. (2000) - decompiled function 0042E810
 *
 * Name      : Car_UpdateDoors
 * Module    : vehicle
 * Signature : uint32_t Car_UpdateDoors(int32_t arg1)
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

uint32_t Car_UpdateDoors(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  long double fVal4;
  uint32_t local_8;

  cVal1 = VarString_HasExpr(arg1 + 0x928);
  if (cVal1 != '\0') {
    fVal4 = (long double)VarString_EvalReal(arg1 + 0x928,arg1);
    local_8 = (uint32_t)(int64_t)ROUND(fVal4);
    uVal2 = CarDoor_GetType();
    iVal3 = Task_FindChild(*(uint32_t *)(arg1 + 0xe8),uVal2);
    if (iVal3 != 0) {
      CarDoor_SetOpen(iVal3,local_8);
    }
  }
  return;
}
