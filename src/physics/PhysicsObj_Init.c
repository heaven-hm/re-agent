/*
 * Project I.G.I. (2000) - decompiled function 004FB5F0
 *
 * Name      : PhysicsObj_Init
 * Module    : physics
 * Signature : void PhysicsObj_Init(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_Init(int32_t parameter1)
{
  uint8_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  *(uint32_t *)(parameter1 + 0x168) = 0;
  *(uint32_t *)(parameter1 + 0x170) = 0;
  *(uint32_t *)(parameter1 + 0x178) = 0;
  *(uint32_t *)(parameter1 + 0x18c) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x19c) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x1ac) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x16c) = 0;
  *(uint32_t *)(parameter1 + 0x174) = 0;
  *(uint32_t *)(parameter1 + 0x17c) = 0;
  *(uint32_t *)(parameter1 + 0x180) = 0;
  *(uint32_t *)(parameter1 + 0x184) = 0;
  *(uint32_t *)(parameter1 + 0x188) = 0;
  *(uint32_t *)(parameter1 + 400) = 0;
  *(uint32_t *)(parameter1 + 0x194) = 0;
  *(uint32_t *)(parameter1 + 0x198) = 0;
  *(uint32_t *)(parameter1 + 0x1a0) = 0;
  *(uint32_t *)(parameter1 + 0x1a4) = 0;
  *(uint32_t *)(parameter1 + 0x1a8) = 0;
  *(uint32_t *)(parameter1 + 0x1b0) = 0;
  *(uint32_t *)(parameter1 + 0x1b4) = 0;
  *(uint32_t *)(parameter1 + 0x1b8) = 0;
  *(uint32_t *)(parameter1 + 0x68c) = 0;
  *(uint8_t *)(parameter1 + 0x690) = 0;
  *(uint8_t *)(parameter1 + 0x6d8) = 1;
  *(uint8_t *)(parameter1 + 0x6d9) = 0;
  unsignedPointer1 = (uint8_t *)(parameter1 + 0x1d5);
  integerValue2 = 0x16;
  do {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 0x38;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  Body_Init(parameter1 + 0xf0,0x447a0000,0x46133333,0x469ccccd,0x45c00000,0x20);
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x6c0);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x694);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  return;
}
