/*
 * Project I.G.I. (2000) - decompiled function 004DCCB0
 *
 * Name      : Sector_AddObject
 * Module    : world
 * Signature : uint32_t Sector_AddObject(uint32_t world, int32_t object, uint32_t position)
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

uint32_t Sector_AddObject(uint32_t world, int32_t object, uint32_t position)
{
  uint32_t enclosingEvent;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  int32_t localVar_28;
  int32_t localVar_24;

  localVar_30 = position;
  localVar_28 = 0;
  localVar_24 = 0;
  localVar_2c = 1;
  enclosingEvent = QCube_GetEnclosingEvent(&localVar_30,position,0xffffffff,5);
  Coll_SendEvent(world,enclosingEvent);
  if ((((localVar_28 == 0) || (localVar_28 == localVar_24)) ||
      (*(int32_t *)(localVar_28 + 0x13c) <= *(int32_t *)(localVar_28 + 0x138))) || (globalData_00a5e324 <= globalData_00a5e320))
  {
    *(uint32_t *)(object + 0x60) = 0;
    return 0;
  }
  ptrVal2 = (int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(((uint32_t *)((uint8_t *)(globalData_00a5e31c) + (globalData_00a5e320 * 4)))) * globalData_00a5e328 + globalData_00a5e318));
  *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + (int32_t)ptrVal2)) = globalData_00a5e320;
  globalData_00a5e320 = globalData_00a5e320 + 1;
  ptrVal2[1] = localVar_28;
  ptrVal2[2] = localVar_24;
  ptrVal3 = (int32_t *)(*(int32_t *)(*(int32_t *)(localVar_28 + 0x134) + *(int32_t *)(localVar_28 + 0x138) * 4) *
                   *(int32_t *)(localVar_28 + 0x140) + *(int32_t *)(localVar_28 + 0x130));
  *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)(localVar_28 + 0x144) + (intptr_t)ptrVal3)) = *(int32_t *)(localVar_28 + 0x138);
  *(int32_t *)(ptrVal2[1] + 0x138) = *(int32_t *)(ptrVal2[1] + 0x138) + 1;
  *ptrVal2 = (int32_t)ptrVal3;
  *ptrVal3 = object;
  *(uint32_t *)(object + 0x60) = 1;
  return 1;
}
