/*
 * Project I.G.I. (2000) - decompiled function 004F46E0
 *
 * Name      : Vehicle_SaveState
 * Module    : vehicle
 * Signature : void Vehicle_SaveState(Vehicle * vehicle, void ** msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_SaveState(Vehicle * vehicle, void ** msg)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(vehicle));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  uint32_t * uintPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  uintPtr1 = (uint32_t *)*message;
  *uintPtr1 = *(uint32_t *)(vector + 0x108);
  uintPtr1[1] = *(uint32_t *)(vector + 0x10c);
  uintPtr1[2] = *(uint32_t *)(vector + 0x110);
  uintPtr3 = (uint32_t *)(vector + 0x20);
  uintPtr4 = uintPtr1 + 4;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr3 = (uint32_t *)(vector + 0x20);
  uintPtr4 = (uint32_t *)message[2];
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr3 = (uint32_t *)(vector + 0x70);
  uintPtr4 = uintPtr1 + 10;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr1[0x14] = *(uint32_t *)(vector + 0x720);
  uintPtr1[0x15] = *(uint32_t *)(vector + 0x724);
  uintPtr1[0x16] = *(uint32_t *)(vector + 0x728);
  uintPtr1[0x17] = *(uint32_t *)(vector + 0x72c);
  uintPtr1[0x18] = *(uint32_t *)(vector + 0x730);
  uintPtr1[0x19] = *(uint32_t *)(vector + 0x734);
  uintPtr1[0x1a] = *(uint32_t *)(vector + 0x738);
  uintPtr1[0x1b] = *(uint32_t *)(vector + 0x73c);
  return;

}
