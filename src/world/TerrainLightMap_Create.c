/*
 * Project I.G.I. (2000) - decompiled function 004F8190
 *
 * Name      : TerrainLightMap_Create
 * Module    : world
 * Signature : void TerrainLightMap_Create(int32_t parameter1)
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

void TerrainLightMap_Create(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  *(uint32_t *)(parameter1 + 0x68) = globalData_00a44344;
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
  unsignedPointer2 = (uint32_t *)(parameter1 + 0xe4);
  for (integerValue1 = 9; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  *(uint8_t *)(parameter1 + 0xc1) = 0;
  *(uint8_t *)(parameter1 + 0xc0) = 0;
  *(uint8_t *)(parameter1 + 0xc2) = 0;
  *(uint8_t *)(parameter1 + 200) = 0;
  *(uint8_t *)(parameter1 + 199) = 0;
  *(uint32_t *)(parameter1 + 0xd8) = 0;
  *(uint32_t *)(parameter1 + 0xdc) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xb8) = 10;
  *(uint8_t *)(parameter1 + 0xc5) = 0;
  *(uint8_t *)(parameter1 + 0xc4) = 0;
  *(uint8_t *)(parameter1 + 0xc6) = 0;
  *(uint8_t *)(parameter1 + 0xc3) = 0;
  *(uint32_t *)(parameter1 + 0xd0) = 0x40;
  *(uint8_t *)(parameter1 + 0xc9) = 0;
  *(uint32_t *)(parameter1 + 0x10c) = 0;
  *(uint8_t *)(parameter1 + 0xca) = 0;
  *(uint8_t *)(parameter1 + 0xcb) = 0;
  *(uint8_t *)(parameter1 + 0xcc) = 0;
  *(uint8_t *)(parameter1 + 0xcd) = 0;
  *(uint32_t *)(parameter1 + 0xd4) = 0x40;
  *(uint32_t *)(parameter1 + 0x108) = 0;
  Random_Seed(&globalData_00a76cd0,0x19111911);
  return;
}
