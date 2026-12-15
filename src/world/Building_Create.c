/*
 * Project I.G.I. (2000) - decompiled function 00448760
 *
 * Name      : Building_Create
 * Module    : world
 * Signature : void Building_Create(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Building_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;

  localValue_20 = 0;
  localValue_1c = 0;
  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  unsignedValue1 = SectorObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  unsignedValue2 = Game_GetWorld(parameter1,&localValue_20,0x3f800000,8);
  DynCube_Add(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x1d8) = 0;
  *(uint32_t *)(parameter1 + 0x1e0) = 0;
  *(uint32_t *)(parameter1 + 0x1e8) = 0;
  *(uint8_t *)(parameter1 + 0x1c8) = 0;
  *(uint32_t *)(parameter1 + 0x1a0) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x1a4) = 0;
  *(uint32_t *)(parameter1 + 0x1a8) = 0;
  *(uint32_t *)(parameter1 + 0x1ac) = 0;
  *(uint32_t *)(parameter1 + 0x1b0) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x1b4) = 0;
  *(uint32_t *)(parameter1 + 0x1b8) = 0;
  *(uint32_t *)(parameter1 + 0x1bc) = 0;
  *(uint32_t *)(parameter1 + 0x1c0) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x1c4) = 0;
  *(uint32_t *)(parameter1 + 0x1dc) = 0;
  *(uint32_t *)(parameter1 + 0x1e4) = 0;
  *(uint32_t *)(parameter1 + 0x1ec) = 0;
  return;
}
