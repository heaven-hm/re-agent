/*
 * Project I.G.I. (2000) - decompiled function 004DCCB0
 *
 * Name      : Sector_AddObject
 * Module    : world
 * Signature : uint32_t Sector_AddObject(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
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

uint32_t Sector_AddObject(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t *pointerValue2;
  int32_t *pointerValue3;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  int32_t localValue_28;
  int32_t localValue_24;

  localValue_30 = parameter3;
  localValue_28 = 0;
  localValue_24 = 0;
  localValue_2c = 1;
  unsignedValue1 = QCube_GetEnclosingEvent(&localValue_30,parameter3,0xffffffff,5);
  Coll_SendEvent(parameter1,unsignedValue1);
  if ((((localValue_28 == 0) || (localValue_28 == localValue_24)) ||
      (*(int32_t *)(localValue_28 + 0x13c) <= *(int32_t *)(localValue_28 + 0x138))) || (globalData_00a5e324 <= globalData_00a5e320))
  {
    *(uint32_t *)(parameter2 + 0x60) = 0;
    return 0;
  }
  pointerValue2 = (int32_t *)(*(int32_t *)(globalData_00a5e31c + globalData_00a5e320 * 4) * globalData_00a5e328 + globalData_00a5e318);
  *(int32_t *)(globalData_00a5e32c + (int32_t)pointerValue2) = globalData_00a5e320;
  globalData_00a5e320 = globalData_00a5e320 + 1;
  pointerValue2[1] = localValue_28;
  pointerValue2[2] = localValue_24;
  pointerValue3 = (int32_t *)(*(int32_t *)(*(int32_t *)(localValue_28 + 0x134) + *(int32_t *)(localValue_28 + 0x138) * 4) *
                   *(int32_t *)(localValue_28 + 0x140) + *(int32_t *)(localValue_28 + 0x130));
  *(int32_t *)(*(int32_t *)(localValue_28 + 0x144) + (int32_t)pointerValue3) = *(int32_t *)(localValue_28 + 0x138);
  *(int32_t *)(pointerValue2[1] + 0x138) = *(int32_t *)(pointerValue2[1] + 0x138) + 1;
  *pointerValue2 = (int32_t)pointerValue3;
  *pointerValue3 = parameter2;
  *(uint32_t *)(parameter2 + 0x60) = 1;
  return 1;
}
