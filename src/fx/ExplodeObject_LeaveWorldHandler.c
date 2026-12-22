/*
 * Project I.G.I. (2000) - decompiled function 004824C0
 *
 * Name      : ExplodeObject_LeaveWorldHandler
 * Module    : fx
 * Signature : void ExplodeObject_LeaveWorldHandler(ExplodeObject * explodeObject, void ** dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_LeaveWorldHandler(ExplodeObject * explodeObject, void ** dataPtr)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  uint32_t * world = (uint32_t *)igi_ptr((uintptr_t)(dataPtr));
  int32_t * ptrVal1;
  uint32_t event1;
  uint32_t * uintPtr3;

  uintPtr3 = *(uint32_t **)(object + 8);
  if ((*uintPtr3 != 0) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        event1 = 0;
      }
      else {
        event1 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event1 = World_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]])(uintPtr3,world)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  Sector_RemoveObject((RigidDynCubeObj *)(uintptr_t)(object));
  DynCube_Remove(*world,object);
  *(uint8_t *)(object + 0x234) = 0;
  return;

}
