/*
 * Project I.G.I. (2000) - decompiled function 0045ECD0
 *
 * Name      : Human_Reset
 * Module    : human
 * Signature : void Human_Reset(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_Reset(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = (uint32_t *)(parameter1 + 0x110);
  for (integerValue1 = 0x28; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  unsignedPointer2 = (uint32_t *)(parameter1 + 0x1b0);
  for (integerValue1 = 0x28; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  *(uint8_t *)(parameter1 + 0x250) = 0;
  *(uint8_t *)(parameter1 + 0x33c) = 0;
  *(uint8_t *)(parameter1 + 0x33d) = 0;
  AmmoList_Init(parameter1 + 0x340);
  *(uint32_t *)(parameter1 + 0x4f0) = 1;
  *(uint8_t *)(parameter1 + 0x4f4) = 0;
  *(uint32_t *)(parameter1 + 0x4f8) = 0;
  *(uint32_t *)(parameter1 + 0x4fc) = 0;
  *(uint32_t *)(parameter1 + 0x500) = 0;
  *(uint32_t *)(parameter1 + 0x504) = 0;
  *(uint32_t *)(parameter1 + 0x508) = 0;
  *(uint32_t *)(parameter1 + 0x50c) = 0;
  *(uint8_t *)(parameter1 + 0x510) = 0;
  *(uint32_t *)(parameter1 + 0x514) = 0;
  *(uint32_t *)(parameter1 + 0x518) = 0;
  *(uint32_t *)(parameter1 + 0x51c) = 0;
  *(uint32_t *)(parameter1 + 0x520) = 0;
  *(uint32_t *)(parameter1 + 0x524) = 0;
  *(uint32_t *)(parameter1 + 0x528) = 0;
  *(uint8_t *)(parameter1 + 0x52c) = 0;
  *(uint32_t *)(parameter1 + 0x530) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x538) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x64c) = 1;
  *(uint32_t *)(parameter1 + 0x664) = 0;
  *(uint32_t *)(parameter1 + 0x668) = 0;
  *(uint32_t *)(parameter1 + 0x66c) = 0;
  *(uint32_t *)(parameter1 + 0x670) = 0;
  *(uint32_t *)(parameter1 + 0x674) = 0;
  *(uint32_t *)(parameter1 + 0x678) = 0;
  *(uint32_t *)(parameter1 + 0x67c) = 0;
  *(uint32_t *)(parameter1 + 0x680) = 0;
  *(uint32_t *)(parameter1 + 0x684) = 0;
  *(uint32_t *)(parameter1 + 0x688) = 0;
  *(uint32_t *)(parameter1 + 0x68c) = 0;
  *(uint32_t *)(parameter1 + 0x690) = 0;
  *(uint8_t *)(parameter1 + 0x694) = 0;
  *(uint8_t *)(parameter1 + 0x695) = 1;
  *(uint8_t *)(parameter1 + 0x696) = 0;
  *(uint8_t *)(parameter1 + 0x697) = 0;
  *(uint8_t *)(parameter1 + 0x698) = 0;
  unsignedPointer2 = (uint32_t *)(parameter1 + 0x6a0);
  for (integerValue1 = 0x1c; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  Human_EnableCollision(parameter1);
  *(uint32_t *)(parameter1 + 0x710) = 0;
  *(uint32_t *)(parameter1 + 0x720) = 0;
  *(uint32_t *)(parameter1 + 0x714) = 0x41d00000;
  *(uint32_t *)(parameter1 + 0x718) = 0;
  *(uint32_t *)(parameter1 + 0x724) = 0x41d00000;
  *(uint32_t *)(parameter1 + 0x768) = 0;
  *(uint32_t *)(parameter1 + 0x76c) = 0;
  *(uint32_t *)(parameter1 + 0x7b0) = 0;
  *(uint32_t *)(parameter1 + 0x7b4) = 0;
  *(uint8_t *)(parameter1 + 0x7b8) = 0;
  *(uint8_t *)(parameter1 + 0x7b9) = 0;
  *(uint32_t *)(parameter1 + 0x7bc) = 0;
  *(uint32_t *)(parameter1 + 0x838) = 0;
  *(uint32_t *)(parameter1 + 0x83c) = 0;
  *(uint32_t *)(parameter1 + 0x840) = 0;
  *(uint32_t *)(parameter1 + 0x844) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x848) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x84c) = 0;
  *(uint8_t *)(parameter1 + 0xcf5) = 0;
  *(uint8_t *)(parameter1 + 0xcf6) = 1;
  return;
}
