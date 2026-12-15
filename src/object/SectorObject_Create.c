/*
 * Project I.G.I. (2000) - decompiled function 004DDF60
 *
 * Name      : SectorObject_Create
 * Module    : object
 * Signature : void SectorObject_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Create(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  RigidDynCubeObj_Init_004C5710(globalData_00a44344,parameter1,0);
  *(uint32_t *)(parameter1 + 0x70) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x80) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x90) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint32_t *)(parameter1 + 0x148) = 0;
  unsignedPointer2 = (uint32_t *)(parameter1 + 0x14c);
  for (integerValue1 = 0x10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0x1010101;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  *(uint32_t *)(parameter1 + 0x18c) = 1;
  Pool_Init(parameter1 + 0x130,4,100,0);
  return;
}
