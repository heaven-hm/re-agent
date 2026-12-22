/*
 * Project I.G.I. (2000) - decompiled function 004F4660
 *
 * Name      : Vehicle_RunParts
 * Module    : vehicle
 * Signature : void Vehicle_RunParts(Vehicle * vehicle)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_RunParts(Vehicle * vehicle)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(vehicle));
  int32_t intValue1;

  intValue1 = *(int32_t *)(vector + 0xe8);
  if (intValue1 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c) * 4))(intValue1);
  }
  return;

}
