/*
 * Project I.G.I. (2000) - decompiled function 004FDE00
 *
 * Name      : Particle2D_AddToWorld
 * Module    : fx
 * Signature : uint32_t Particle2D_AddToWorld(int32_t task, int32_t message)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_AddToWorld(int32_t task, int32_t message)
{
  int32_t * ptrVal1;
  uint32_t event0;
  uint32_t * uintPtr3;
  long double radius;
  uint8_t stackBytes_18 [24];

  radius = (long double)Particle2D_GetRadius(task);
  Particle2D_GetCenter(stackBytes_18,task);
  DynCube_Add(*(uint32_t *)(message + 4),task,stackBytes_18,(float)radius,2);
  uintPtr3 = *(uint32_t **)(task + 8);
  if ((*uintPtr3 != 0) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        event0 = 0;
      }
      else {
        event0 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event0;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event0 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]])(uintPtr3,message)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  return 0;
}
