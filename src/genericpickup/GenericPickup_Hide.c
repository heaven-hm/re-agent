/*
 * Project I.G.I. (2000) - decompiled function 0046C8A0
 *
 * Name      : GenericPickup_Hide
 * Module    : genericpickup
 * Signature : void GenericPickup_Hide(GenericPickup * genericPickup, void * arg)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

void GenericPickup_Hide(GenericPickup * genericPickup, void * arg)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(genericPickup));
  uint32_t param2 = (uint32_t)igi_guest_addr((const void *)(arg));
  int32_t * ptrVal1;
  uint32_t world;
  uint32_t event1;
  uint32_t * uintPtr4;

  if (*(char *)(param1 + 0x11a) != '\0') {
    Sector_RemoveObject((RigidDynCubeObj *)(uintptr_t)(param1));
    world = Game_GetWorld(param1);
    DynCube_Remove(world);
    *(uint8_t *)(param1 + 0x11a) = 0;
  }
  uintPtr4 = *(uint32_t **)(param1 + 8);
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
        (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]])(uintPtr4,param2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  return;

}
