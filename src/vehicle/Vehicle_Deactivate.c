/*
 * Project I.G.I. (2000) - decompiled function 004F44A0
 *
 * Name      : Vehicle_Deactivate
 * Module    : vehicle
 * Signature : void Vehicle_Deactivate(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_Deactivate(int32_t parameter1,uint32_t parameter2)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;

  *(uint8_t *)(parameter1 + 0x745) = 0;
  if (((*(int32_t *)(parameter1 + 0xe8) != 0) &&
      (unsignedPointer4 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8), *unsignedPointer4 != 0)) && (unsignedPointer4 != (uint32_t *)0x0))
  {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer4;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue2 = 0;
      }
      else {
        unsignedValue2 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue2 = World_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer4[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer4[7]])(unsignedPointer4,parameter2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer4 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer4 != (uint32_t *)0x0);
  }
  unsignedValue2 = World_GetEvent1();
  unsignedValue3 = RigidDynCubeObj_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (unsignedValue3 & 0xffff)])(parameter1,parameter2);
  return;
}
