/*
 * Project I.G.I. (2000) - decompiled function 004FB5F0
 *
 * Name      : PhysicsObj_Init
 * Module    : physics
 * Signature : void PhysicsObj_Init(PhysObj * physObj)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_Init(PhysObj * physObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  uint8_t * uintPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  *(uint32_t *)(object + 0x168) = 0;
  *(uint32_t *)(object + 0x170) = 0;
  *(uint32_t *)(object + 0x178) = 0;
  *(uint32_t *)(object + 0x18c) = 0x3f800000;
  *(uint32_t *)(object + 0x19c) = 0x3f800000;
  *(uint32_t *)(object + 0x1ac) = 0x3f800000;
  *(uint32_t *)(object + 0x16c) = 0;
  *(uint32_t *)(object + 0x174) = 0;
  *(uint32_t *)(object + 0x17c) = 0;
  *(uint32_t *)(object + 0x180) = 0;
  *(uint32_t *)(object + 0x184) = 0;
  *(uint32_t *)(object + 0x188) = 0;
  *(uint32_t *)(object + 400) = 0;
  *(uint32_t *)(object + 0x194) = 0;
  *(uint32_t *)(object + 0x198) = 0;
  *(uint32_t *)(object + 0x1a0) = 0;
  *(uint32_t *)(object + 0x1a4) = 0;
  *(uint32_t *)(object + 0x1a8) = 0;
  *(uint32_t *)(object + 0x1b0) = 0;
  *(uint32_t *)(object + 0x1b4) = 0;
  *(uint32_t *)(object + 0x1b8) = 0;
  *(uint32_t *)(object + 0x68c) = 0;
  *(uint8_t *)(object + 0x690) = 0;
  *(uint8_t *)(object + 0x6d8) = 1;
  *(uint8_t *)(object + 0x6d9) = 0;
  uintPtr1 = (uint8_t *)(object + 0x1d5);
  intValue2 = 0x16;
  do {
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 0x38;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  Body_Init((Body *)(uintptr_t)(object + 0xf0), (float)(0x447a0000), (float)(0x46133333), (float)(0x469ccccd), (float)(0x45c00000), (int)(0x20));
  uintPtr3 = (uint32_t *)(object + 0x20);
  uintPtr4 = (uint32_t *)(object + 0x6c0);
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr3 = (uint32_t *)(object + 0x70);
  uintPtr4 = (uint32_t *)(object + 0x694);
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  return;

}
