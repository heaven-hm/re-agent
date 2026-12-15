/*
 * Project I.G.I. (2000) - decompiled function 00430170
 *
 * Name      : Wheel_Delete
 * Module    : vehicle
 * Signature : void Wheel_Delete(int32_t parameter1)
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

void Wheel_Delete(int32_t parameter1)
{
  int32_t integerValue1;
  int16_t shortValue2;

  integerValue1 = *(int32_t *)(parameter1 + 0x130);
  shortValue2 = Car_GetType();
  if (*(int16_t *)(integerValue1 + 0x1c) == shortValue2) {
    *(int32_t *)(integerValue1 + 0x750) = *(int32_t *)(integerValue1 + 0x750) + -1;
    *(uint8_t *)(integerValue1 + 0x75c + *(int32_t *)(parameter1 + 0x148) * 0x1c) = 0;
  }
  DynCube_Remove(*(uint32_t *)(parameter1 + 0x68),parameter1);
  return;
}
