/*
 * Project I.G.I. (2000) - decompiled function 0047B560
 *
 * Name      : GunShot_Create
 * Module    : weapon
 * Signature : void GunShot_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Create(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x80) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x90) = 0;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint32_t *)(parameter1 + 0x98) = 10;
  *(uint32_t *)(parameter1 + 0xa0) = 0;
  unsignedPointer1 = (uint32_t *)(parameter1 + 0xa4);
  for (integerValue3 = 0xf; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 1;
  }
  unsignedPointer1 = (uint32_t *)(parameter1 + 0xe0);
  integerValue3 = 0xf;
  do {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 0x12;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  *(uint32_t *)(parameter1 + 0x9c) = 0;
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x54c);
  integerValue3 = 5;
  do {
    unsignedPointer1[-1] = 0;
    *unsignedPointer1 = 0;
    unsignedPointer1[1] = 0;
    unsignedPointer1[2] = 0;
    unsignedPointer1 = unsignedPointer1 + 0x32;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  *(uint32_t *)(parameter1 + 0x900) = 0;
  *(uint32_t *)(parameter1 + 0x904) = 0;
  *(uint32_t *)(parameter1 + 0x908) = 0;
  stackUnsignedValue_28 = 0x3f800000;
  stackUnsignedValue_18 = 0x3f800000;
  stackUnsignedValue_8 = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x90c) = 0;
  stackUnsignedValue_4 = 0;
  stackUnsignedValue_24 = 0;
  stackUnsignedValue_20 = 0;
  *(uint32_t *)(parameter1 + 0x910) = 0;
  stackUnsignedValue_1c = 0;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  unsignedValue2 = Game_GetWorld(parameter1,parameter1 + 0x20,&stackUnsignedValue_28,parameter1 + 0x918,0,0,0,0,0,0);
  unsignedValue2 = PolyList_New(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x914) = unsignedValue2;
  unsignedValue2 = Game_GetWorld(parameter1,0);
  DynCube_ListAdd(unsignedValue2);
  return;
}
