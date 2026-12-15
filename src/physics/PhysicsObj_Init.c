/*
 * Project I.G.I. (2000) - decompiled function 004FB5F0
 *
 * Name      : PhysicsObj_Init
 * Module    : physics
 * Signature : uint32_t PhysicsObj_Init(int32_t arg1)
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

uint32_t PhysicsObj_Init(int32_t arg1)
{
  uint8_t * uPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  *(uint32_t *)(arg1 + 0x168) = 0;
  *(uint32_t *)(arg1 + 0x170) = 0;
  *(uint32_t *)(arg1 + 0x178) = 0;
  *(uint32_t *)(arg1 + 0x18c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x19c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x1ac) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x16c) = 0;
  *(uint32_t *)(arg1 + 0x174) = 0;
  *(uint32_t *)(arg1 + 0x17c) = 0;
  *(uint32_t *)(arg1 + 0x180) = 0;
  *(uint32_t *)(arg1 + 0x184) = 0;
  *(uint32_t *)(arg1 + 0x188) = 0;
  *(uint32_t *)(arg1 + 400) = 0;
  *(uint32_t *)(arg1 + 0x194) = 0;
  *(uint32_t *)(arg1 + 0x198) = 0;
  *(uint32_t *)(arg1 + 0x1a0) = 0;
  *(uint32_t *)(arg1 + 0x1a4) = 0;
  *(uint32_t *)(arg1 + 0x1a8) = 0;
  *(uint32_t *)(arg1 + 0x1b0) = 0;
  *(uint32_t *)(arg1 + 0x1b4) = 0;
  *(uint32_t *)(arg1 + 0x1b8) = 0;
  *(uint32_t *)(arg1 + 0x68c) = 0;
  *(uint8_t *)(arg1 + 0x690) = 0;
  *(uint8_t *)(arg1 + 0x6d8) = 1;
  *(uint8_t *)(arg1 + 0x6d9) = 0;
  uPtr1 = (uint8_t *)(arg1 + 0x1d5);
  iVal2 = 0x16;
  do {
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 0x38;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  Body_Init(arg1 + 0xf0,0x447a0000,0x46133333,0x469ccccd,0x45c00000,0x20);
  uPtr3 = (uint32_t *)(arg1 + 0x20);
  uPtr4 = (uint32_t *)(arg1 + 0x6c0);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr3 = (uint32_t *)(arg1 + 0x70);
  uPtr4 = (uint32_t *)(arg1 + 0x694);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  return;
}
