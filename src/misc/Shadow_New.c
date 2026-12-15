/*
 * Project I.G.I. (2000) - decompiled function 004E0CC0
 *
 * Name      : Shadow_New
 * Module    : misc
 * Signature : int32_t Shadow_New(uint32_t parent, uint32_t position, uint32_t visible, uint32_t enabled, uint32_t height, uint32_t direction, uint32_t maxHeight, uint32_t size, uint32_t texture)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Shadow_New(uint32_t parent, uint32_t position, uint32_t visible, uint32_t enabled, uint32_t height, uint32_t direction, uint32_t maxHeight, uint32_t size, uint32_t texture)
{
  int32_t intValue1;
  int32_t intValue2;
  uint32_t uintValue3;

  intValue2 = Task_New(parent,globalData_00a5e36c,0);
  *(uint32_t *)(intValue2 + 0x20) = globalData_00a44344;
  *(uint32_t *)(intValue2 + 0x24) = position;
  *(uint32_t *)(intValue2 + 0x28) = visible;
  *(uint32_t *)(intValue2 + 0x2c) = enabled;
  *(uint32_t *)(intValue2 + 0x30) = height;
  *(uint32_t *)(intValue2 + 0x34) = direction;
  *(uint32_t *)(intValue2 + 0x38) = maxHeight;
  *(uint32_t *)(intValue2 + 0x3c) = size;
  *(uint32_t *)(intValue2 + 0x70) = texture;
  uintValue3 = PolyList_New(*(uint32_t *)(intValue2 + 0x20),0,*(uint32_t *)(intValue2 + 0x24),&globalData_00548718,
                       (int32_t *)(intValue2 + 0x78),2,0,0,0,0,0);
  *(uint32_t *)(intValue2 + 0x74) = uintValue3;
  intValue1 = intValue2 + 0x118;
  *(int32_t *)(intValue2 + 0x84) = intValue1;
  *(int32_t *)(intValue2 + 0x88) = intValue1;
  *(int32_t *)(intValue2 + 0x8c) = intValue1;
  *(int32_t *)(intValue2 + 0x78) = intValue2 + 0x40;
  *(int32_t *)(intValue2 + 0xd4) = intValue1;
  *(int32_t *)(intValue2 + 0xd8) = intValue1;
  *(int32_t *)(intValue2 + 0xdc) = intValue1;
  *(int32_t *)(intValue2 + 0x7c) = intValue2 + 0x4c;
  *(int32_t *)(intValue2 + 0x80) = intValue2 + 0x58;
  *(uint32_t *)(intValue2 + 0xa8) = 0;
  *(uint32_t *)(intValue2 + 0xac) = 0;
  *(uint32_t *)(intValue2 + 0xb0) = 0;
  *(uint32_t *)(intValue2 + 0xc0) = 0;
  *(uint32_t *)(intValue2 + 0x90) = 0;
  *(uint32_t *)(intValue2 + 0x94) = 0;
  *(uint32_t *)(intValue2 + 0x98) = 0x3f800000;
  *(uint32_t *)(intValue2 + 0x9c) = 0;
  *(uint32_t *)(intValue2 + 0xa0) = 0;
  *(uint32_t *)(intValue2 + 0xa4) = 0x3f800000;
  *(int32_t *)(intValue2 + 200) = intValue2 + 0x4c;
  *(int32_t *)(intValue2 + 0xcc) = intValue2 + 100;
  *(int32_t *)(intValue2 + 0xd0) = intValue2 + 0x58;
  *(uint32_t *)(intValue2 + 0xf8) = 0;
  *(uint32_t *)(intValue2 + 0xfc) = 0;
  *(uint32_t *)(intValue2 + 0x100) = 0;
  *(uint32_t *)(intValue2 + 0x110) = 0;
  *(uint32_t *)(intValue2 + 0xe0) = 0x3f800000;
  *(uint32_t *)(intValue2 + 0xe4) = 0;
  *(uint32_t *)(intValue2 + 0xe8) = 0x3f800000;
  *(uint32_t *)(intValue2 + 0xf0) = 0;
  *(uint32_t *)(intValue2 + 0xec) = 0x3f800000;
  *(uint32_t *)(intValue2 + 0xf4) = 0x3f800000;
  return intValue2;
}
