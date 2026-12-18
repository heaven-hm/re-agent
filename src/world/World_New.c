/*
 * Project I.G.I. (2000) - decompiled function 004C5B20
 *
 * Name      : World_New
 * Module    : world
 * Signature : Terrain * World_New(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

Terrain * World_New(int intValue)
{
  uint32_t * rooms = (uint32_t *)igi_ptr((uintptr_t)(intValue));
  int32_t alloc;
  uint32_t * uintPtr2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;

  alloc = Mem_Alloc(0xf00,4);
  intValue4 = 0;
  *(uint32_t *)(alloc + 0xdfc) = 0;
  *(uint32_t *)(alloc + 0xc) = 0;
  *(uint8_t *)(alloc + 0xe00) = 0;
  uintPtr2 = (uint32_t *)(alloc + 0xd1c);
  for (intValue3 = 8; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  *(uint32_t *)(alloc + 0xd18) = 0;
  *(uint32_t *)(alloc + 0xdec) = 0;
  *(uint32_t *)(alloc + 0xdf8) = 0;
  uintPtr2 = &globalData_00b81b24;
  do {
    uintPtr2[-1] = 0;
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 0xb;
  } while ((int32_t)uintPtr2 < 0xb97b24);
  *(uint32_t *)(alloc + 0xdc4) = 0;
  *(uint32_t *)(alloc + 0xdc0) = 0;
  *(uint32_t *)(alloc + 0xde0) = 0;
  *(uint32_t *)(alloc + 0xde4) = 0;
  *(uint32_t *)(alloc + 0xde8) = 0;
  *(uint32_t *)(alloc + 0xdbc) = 0;
  *(uint32_t *)(alloc + 0xdf4) = 0;
  *(uint32_t *)(alloc + 8) = 0;
  *(uint32_t *)(alloc + 4) = 0;
  *(uint32_t *)(alloc + 0xdcc) = 0;
  *(uint32_t *)(alloc + 0xdd0) = 0;
  Pool_Init(alloc + 0xd00,0x40,rooms,4);
  rooms = (uint32_t *)(alloc + 0x118);
  uintPtr2 = (uint32_t *)(alloc + 0xe8);
  do {
    intValue3 = *(int32_t *)(*(int32_t *)(alloc + 0xd04) + *(int32_t *)(alloc + 0xd08) * 4) *
            *(int32_t *)(alloc + 0xd10) + *(int32_t *)(alloc + 0xd00);
    *(int32_t *)(intValue3 + *(int32_t *)(alloc + 0xd14)) = *(int32_t *)(alloc + 0xd08);
    *(int32_t *)(alloc + 0xd08) = *(int32_t *)(alloc + 0xd08) + 1;
    uintPtr2[-0x36] = intValue3;
    DynCubeNode_Init(alloc,intValue3,0,0x40000000,intValue4);
    *uintPtr2 = 0;
    DynCube_UpdateStart((Terrain *)(uintptr_t)(alloc), (int)(intValue4));
    uintPtr5 = rooms;
    for (intValue3 = 0x7f; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr5 = 0;
      uintPtr5 = uintPtr5 + 1;
    }
    uintPtr2[6] = globalData_00536148;
    intValue4 = intValue4 + 1;
    uintPtr2 = uintPtr2 + 1;
    rooms = rooms + 0x7f;
  } while (intValue4 < 6);
  *(uint32_t *)(alloc + 0xdc8) = 0;
  *(uint32_t *)(alloc + 0xdf0) = 0;
  globalData_00b97d20 = 0;
  Coll_ResetMods();
  return (Terrain *)igi_guest_ptr((uint32_t)(alloc));

}
