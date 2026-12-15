/*
 * Project I.G.I. (2000) - decompiled function 0051EA10
 *
 * Name      : FlatSky_Create
 * Module    : flatsky
 * Signature : uint32_t FlatSky_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

uint32_t FlatSky_Create(int32_t arg1)
{
  uint32_t uVal1;

  uVal1 = globalData_00a44344;
  *(uint32_t *)(arg1 + 0x68) = globalData_00a44344;
  *(uint32_t *)(arg1 + 0x74) = 0x3f000000;
  *(uint32_t *)(arg1 + 0x70) = 0x42c80000;
  *(uint32_t *)(arg1 + 0x6c) = 0x40a00000;
  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(uint32_t *)(arg1 + 0x80) = 0;
  DynCube_ListAdd(uVal1,arg1,0xffffffff);
  uVal1 = SkyDome_New();
  *(uint32_t *)(arg1 + 0x84) = uVal1;
  *(uint32_t *)(arg1 + 0x88) = 0x41700000;
  *(uint8_t *)(arg1 + 200) = 0;
  *(uint32_t *)(arg1 + 0x8c) = 0x3e428f5c;
  *(uint32_t *)(arg1 + 0x90) = 0x3e99999a;
  *(uint32_t *)(arg1 + 0x94) = 0x3edc28f6;
  *(uint32_t *)(arg1 + 0xa4) = 0x3e428f5c;
  *(uint32_t *)(arg1 + 0xa8) = 0x3e99999a;
  *(uint32_t *)(arg1 + 0xac) = 0x3edc28f6;
  *(uint32_t *)(arg1 + 0xbc) = 0x3e428f5c;
  *(uint32_t *)(arg1 + 0xc0) = 0x3e99999a;
  *(uint32_t *)(arg1 + 0xc4) = 0x3edc28f6;
  *(uint32_t *)(arg1 + 0x98) = 0x3e428f5c;
  *(uint32_t *)(arg1 + 0x9c) = 0x3e99999a;
  *(uint32_t *)(arg1 + 0xa0) = 0x3edc28f6;
  *(uint32_t *)(arg1 + 0xb0) = 0x3e428f5c;
  *(uint32_t *)(arg1 + 0xb4) = 0x3e99999a;
  *(uint32_t *)(arg1 + 0xb8) = 0x3edc28f6;
  return;
}
