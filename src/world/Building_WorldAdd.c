/*
 * Project I.G.I. (2000) - decompiled function 00448950
 *
 * Name      : Building_WorldAdd
 * Module    : world
 * Signature : void Building_WorldAdd(Building * building, int * intPtr)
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

void Building_WorldAdd(Building * building, int * intPtr)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(building));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(intPtr));
  float floatValue1;
  int32_t * ptrVal2;
  uint32_t event0;
  uint32_t type;
  uint32_t * uintPtr5;
  long double radius;

  if (*(float *)(valueB + 0x9c) <= *(float *)(valueB + 0xa0)) {
    floatValue1 = *(float *)(valueB + 0xa0);
  }
  else {
    floatValue1 = *(float *)(valueB + 0x9c);
  }
  if (*(float *)(valueB + 0x98) <= floatValue1) {
    if (*(float *)(valueB + 0x9c) <= *(float *)(valueB + 0xa0)) {
      floatValue1 = *(float *)(valueB + 0xa0);
    }
    else {
      floatValue1 = *(float *)(valueB + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(valueB + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(valueB + 0x6c),8);
  DynCube_Add(*(uint32_t *)(arg + 4),valueB,valueB + 0x1d8,(float)(radius * (long double)floatValue1));
  event0 = World_GetEvent0();
  type = SectorObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (type & 0xffff)])(valueB,arg);
  uintPtr5 = *(uint32_t **)(valueB + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        event0 = 0;
      }
      else {
        event0 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event0;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event0 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5,arg)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
