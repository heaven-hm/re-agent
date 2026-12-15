/*
 * Project I.G.I. (2000) - decompiled function 004F46E0
 *
 * Name      : Vehicle_SaveState
 * Module    : vehicle
 * Signature : void Vehicle_SaveState(int32_t parameter1,int32_t *parameter2)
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

void Vehicle_SaveState(int32_t parameter1,int32_t *parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  unsignedPointer1 = (uint32_t *)*parameter2;
  *unsignedPointer1 = *(uint32_t *)(parameter1 + 0x108);
  unsignedPointer1[1] = *(uint32_t *)(parameter1 + 0x10c);
  unsignedPointer1[2] = *(uint32_t *)(parameter1 + 0x110);
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer4 = unsignedPointer1 + 4;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer4 = (uint32_t *)parameter2[2];
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer4 = unsignedPointer1 + 10;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer1[0x14] = *(uint32_t *)(parameter1 + 0x720);
  unsignedPointer1[0x15] = *(uint32_t *)(parameter1 + 0x724);
  unsignedPointer1[0x16] = *(uint32_t *)(parameter1 + 0x728);
  unsignedPointer1[0x17] = *(uint32_t *)(parameter1 + 0x72c);
  unsignedPointer1[0x18] = *(uint32_t *)(parameter1 + 0x730);
  unsignedPointer1[0x19] = *(uint32_t *)(parameter1 + 0x734);
  unsignedPointer1[0x1a] = *(uint32_t *)(parameter1 + 0x738);
  unsignedPointer1[0x1b] = *(uint32_t *)(parameter1 + 0x73c);
  return;
}
