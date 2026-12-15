/*
 * Project I.G.I. (2000) - decompiled function 004F4660
 *
 * Name      : Vehicle_RunParts
 * Module    : vehicle
 * Signature : void Vehicle_RunParts(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_RunParts(int32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = *(int32_t *)(parameter1 + 0xe8);
  if (integerValue1 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c) * 4))(integerValue1);
  }
  return;
}
