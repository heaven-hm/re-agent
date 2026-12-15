/*
 * Project I.G.I. (2000) - decompiled function 004C5B20
 *
 * Name      : World_New
 * Module    : world
 * Signature : int32_t World_New(uint32_t *arg1)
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

int32_t World_New(uint32_t *arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t * uPtr5;

  iVal1 = Mem_Alloc(0xf00,4);
  iVal4 = 0;
  *(uint32_t *)(iVal1 + 0xdfc) = 0;
  *(uint32_t *)(iVal1 + 0xc) = 0;
  *(uint8_t *)(iVal1 + 0xe00) = 0;
  uPtr2 = (uint32_t *)(iVal1 + 0xd1c);
  for (iVal3 = 8; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  *(uint32_t *)(iVal1 + 0xd18) = 0;
  *(uint32_t *)(iVal1 + 0xdec) = 0;
  *(uint32_t *)(iVal1 + 0xdf8) = 0;
  uPtr2 = &globalData_00b81b24;
  do {
    uPtr2[-1] = 0;
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 0xb;
  } while ((int32_t)uPtr2 < 0xb97b24);
  *(uint32_t *)(iVal1 + 0xdc4) = 0;
  *(uint32_t *)(iVal1 + 0xdc0) = 0;
  *(uint32_t *)(iVal1 + 0xde0) = 0;
  *(uint32_t *)(iVal1 + 0xde4) = 0;
  *(uint32_t *)(iVal1 + 0xde8) = 0;
  *(uint32_t *)(iVal1 + 0xdbc) = 0;
  *(uint32_t *)(iVal1 + 0xdf4) = 0;
  *(uint32_t *)(iVal1 + 8) = 0;
  *(uint32_t *)(iVal1 + 4) = 0;
  *(uint32_t *)(iVal1 + 0xdcc) = 0;
  *(uint32_t *)(iVal1 + 0xdd0) = 0;
  Pool_Init(iVal1 + 0xd00,0x40,arg1,4);
  arg1 = (uint32_t *)(iVal1 + 0x118);
  uPtr2 = (uint32_t *)(iVal1 + 0xe8);
  do {
    iVal3 = *(int32_t *)(*(int32_t *)(iVal1 + 0xd04) + *(int32_t *)(iVal1 + 0xd08) * 4) *
            *(int32_t *)(iVal1 + 0xd10) + *(int32_t *)(iVal1 + 0xd00);
    *(int32_t *)(iVal3 + *(int32_t *)(iVal1 + 0xd14)) = *(int32_t *)(iVal1 + 0xd08);
    *(int32_t *)(iVal1 + 0xd08) = *(int32_t *)(iVal1 + 0xd08) + 1;
    uPtr2[-0x36] = iVal3;
    DynCubeNode_Init(iVal1,iVal3,0,0x40000000,iVal4);
    *uPtr2 = 0;
    DynCube_UpdateStart(iVal1,iVal4);
    uPtr5 = arg1;
    for (iVal3 = 0x7f; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr5 = 0;
      uPtr5 = uPtr5 + 1;
    }
    uPtr2[6] = globalData_00536148;
    iVal4 = iVal4 + 1;
    uPtr2 = uPtr2 + 1;
    arg1 = arg1 + 0x7f;
  } while (iVal4 < 6);
  *(uint32_t *)(iVal1 + 0xdc8) = 0;
  *(uint32_t *)(iVal1 + 0xdf0) = 0;
  globalData_00b97d20 = 0;
  Coll_ResetMods();
  return iVal1;
}
