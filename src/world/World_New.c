/*
 * Project I.G.I. (2000) - decompiled function 004C5B20
 *
 * Name      : World_New
 * Module    : world
 * Signature : int32_t World_New(uint32_t *parameter1)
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

int32_t World_New(uint32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;

  integerValue1 = Mem_Alloc(0xf00,4);
  integerValue4 = 0;
  *(uint32_t *)(integerValue1 + 0xdfc) = 0;
  *(uint32_t *)(integerValue1 + 0xc) = 0;
  *(uint8_t *)(integerValue1 + 0xe00) = 0;
  unsignedPointer2 = (uint32_t *)(integerValue1 + 0xd1c);
  for (integerValue3 = 8; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  *(uint32_t *)(integerValue1 + 0xd18) = 0;
  *(uint32_t *)(integerValue1 + 0xdec) = 0;
  *(uint32_t *)(integerValue1 + 0xdf8) = 0;
  unsignedPointer2 = &globalData_00b81b24;
  do {
    unsignedPointer2[-1] = 0;
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 0xb;
  } while ((int32_t)unsignedPointer2 < 0xb97b24);
  *(uint32_t *)(integerValue1 + 0xdc4) = 0;
  *(uint32_t *)(integerValue1 + 0xdc0) = 0;
  *(uint32_t *)(integerValue1 + 0xde0) = 0;
  *(uint32_t *)(integerValue1 + 0xde4) = 0;
  *(uint32_t *)(integerValue1 + 0xde8) = 0;
  *(uint32_t *)(integerValue1 + 0xdbc) = 0;
  *(uint32_t *)(integerValue1 + 0xdf4) = 0;
  *(uint32_t *)(integerValue1 + 8) = 0;
  *(uint32_t *)(integerValue1 + 4) = 0;
  *(uint32_t *)(integerValue1 + 0xdcc) = 0;
  *(uint32_t *)(integerValue1 + 0xdd0) = 0;
  Pool_Init(integerValue1 + 0xd00,0x40,parameter1,4);
  parameter1 = (uint32_t *)(integerValue1 + 0x118);
  unsignedPointer2 = (uint32_t *)(integerValue1 + 0xe8);
  do {
    integerValue3 = *(int32_t *)(*(int32_t *)(integerValue1 + 0xd04) + *(int32_t *)(integerValue1 + 0xd08) * 4) *
            *(int32_t *)(integerValue1 + 0xd10) + *(int32_t *)(integerValue1 + 0xd00);
    *(int32_t *)(integerValue3 + *(int32_t *)(integerValue1 + 0xd14)) = *(int32_t *)(integerValue1 + 0xd08);
    *(int32_t *)(integerValue1 + 0xd08) = *(int32_t *)(integerValue1 + 0xd08) + 1;
    unsignedPointer2[-0x36] = integerValue3;
    DynCubeNode_Init(integerValue1,integerValue3,0,0x40000000,integerValue4);
    *unsignedPointer2 = 0;
    DynCube_UpdateStart(integerValue1,integerValue4);
    unsignedPointer5 = parameter1;
    for (integerValue3 = 0x7f; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer5 = 0;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    unsignedPointer2[6] = globalData_00536148;
    integerValue4 = integerValue4 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
    parameter1 = parameter1 + 0x7f;
  } while (integerValue4 < 6);
  *(uint32_t *)(integerValue1 + 0xdc8) = 0;
  *(uint32_t *)(integerValue1 + 0xdf0) = 0;
  globalData_00b97d20 = 0;
  Coll_ResetMods();
  return integerValue1;
}
