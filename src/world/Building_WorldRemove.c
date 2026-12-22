/*
 * Project I.G.I. (2000) - decompiled function 00448A90
 *
 * Name      : Building_WorldRemove
 * Module    : world
 * Signature : void Building_WorldRemove(Building * building, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Building_WorldRemove(Building * building, int * intPtr)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(building));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t * ptrVal1;
  uint32_t event1;
  uint32_t type;
  uint32_t * uintPtr4;

  uintPtr4 = *(uint32_t **)(valueB + 8);
  if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr4;
      if (ptrVal1 == (int32_t *)0x0) {
        event1 = 0;
      }
      else {
        event1 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event1 = World_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]])(uintPtr4,arg)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  event1 = World_GetEvent1();
  type = SectorObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (type & 0xffff)])(valueB,arg);
  DynCube_Remove(*arg,valueB);
  return;

}
