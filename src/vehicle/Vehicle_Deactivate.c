/*
 * Project I.G.I. (2000) - decompiled function 004F44A0
 *
 * Name      : Vehicle_Deactivate
 * Module    : vehicle
 * Signature : void Vehicle_Deactivate(Vehicle * vehicle, void * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_Deactivate(Vehicle * vehicle, void * msg)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(vehicle));
  uint32_t message = (uint32_t)igi_guest_addr((const void *)(msg));
  int32_t * ptrVal1;
  uint32_t event1;
  uint32_t type;
  uint32_t * uintPtr4;

  *(uint8_t *)(vector + 0x745) = 0;
  if (((*(int32_t *)(vector + 0xe8) != 0) &&
      (uintPtr4 = *(uint32_t **)(*(int32_t *)(vector + 0xe8) + 8), *uintPtr4 != 0)) && (uintPtr4 != (uint32_t *)0x0))
  {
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
        (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]])(uintPtr4,message)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  event1 = World_GetEvent1();
  type = RigidDynCubeObj_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (type & 0xffff)])(vector,message);
  return;

}
