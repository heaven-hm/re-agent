/*
 * Project I.G.I. (2000) - decompiled function 00506DE0
 *
 * Name      : HeightMap_Create
 * Module    : world
 * Signature : void HeightMap_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void HeightMap_Create(int32_t parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = globalData_00a44344;
  *(uint32_t *)(parameter1 + 0xc0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xf8) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x68) = unsignedValue1;
  *(uint8_t *)(parameter1 + 0xdf) = 1;
  *(uint8_t *)(parameter1 + 0xe1) = 1;
  *(uint32_t *)(parameter1 + 0x70) = 0;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x80) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x90) = 0;
  *(uint32_t *)(parameter1 + 0x98) = 0;
  *(uint32_t *)(parameter1 + 0xa0) = 0;
  *(uint32_t *)(parameter1 + 0xa8) = 0;
  *(uint32_t *)(parameter1 + 0xb0) = 0;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint32_t *)(parameter1 + 0x9c) = 0;
  *(uint32_t *)(parameter1 + 0xa4) = 0;
  *(uint32_t *)(parameter1 + 0xac) = 0;
  *(uint32_t *)(parameter1 + 0xb4) = 0;
  *(uint32_t *)(parameter1 + 0xb8) = 0xc;
  *(uint32_t *)(parameter1 + 0xbc) = 0xff;
  *(uint32_t *)(parameter1 + 0xc4) = 0;
  *(uint8_t *)(parameter1 + 0xdc) = 0;
  *(uint32_t *)(parameter1 + 0xe4) = 0x80;
  *(uint8_t *)(parameter1 + 0xdd) = 0;
  *(uint8_t *)(parameter1 + 0xe0) = 0;
  *(uint32_t *)(parameter1 + 0xec) = 0;
  *(uint8_t *)(parameter1 + 0xde) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0;
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xd0) = 8;
  *(uint32_t *)(parameter1 + 0xd4) = 7;
  *(uint32_t *)(parameter1 + 0xd8) = 7;
  *(uint8_t *)(parameter1 + 0xe2) = 0;
  Random_Seed(&globalData_00a7b138,0x19111911);
  return;
}
