/*
 * Project I.G.I. (2000) - decompiled function 0044C2C0
 *
 * Name      : AmbientArea_Create
 * Module    : ambientarea
 * Signature : void AmbientArea_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Create(int32_t parameter1)
{
  uint8_t *unsignedPointer1;
  int32_t integerValue2;

  *(uint32_t *)(parameter1 + 0x38) = 0;
  *(uint32_t *)(parameter1 + 0x40) = 0;
  *(uint32_t *)(parameter1 + 0x48) = 0;
  *(uint32_t *)(parameter1 + 0x3c) = 0x3ff00000;
  *(uint32_t *)(parameter1 + 0x44) = 0x3ff00000;
  *(uint32_t *)(parameter1 + 0x4c) = 0x3ff00000;
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x50) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x60) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x70) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x80) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint32_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x58) = 0;
  *(uint32_t *)(parameter1 + 0x5c) = 0;
  *(uint32_t *)(parameter1 + 100) = 0;
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x90) = 0;
  *(uint32_t *)(parameter1 + 0x1b4) = 0;
  *(uint8_t *)(parameter1 + 0x94) = 0;
  unsignedPointer1 = (uint8_t *)(parameter1 + 0xb4);
  integerValue2 = 8;
  do {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 0x20;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  *(uint32_t *)(parameter1 + 0x1b8) = 0;
  VarString_Init(parameter1 + 0x1bc);
  return;
}
