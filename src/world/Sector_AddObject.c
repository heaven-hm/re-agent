/*
 * Project I.G.I. (2000) - decompiled function 004DCCB0
 *
 * Name      : Sector_AddObject
 * Module    : world
 * Signature : uint32_t Sector_AddObject(uint32_t arg1, int32_t arg2, uint32_t arg3)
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

uint32_t Sector_AddObject(uint32_t arg1, int32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  uint32_t local_30;
  uint32_t local_2c;
  int32_t local_28;
  int32_t local_24;

  local_30 = arg3;
  local_28 = 0;
  local_24 = 0;
  local_2c = 1;
  uVal1 = QCube_GetEnclosingEvent(&local_30,arg3,0xffffffff,5);
  Coll_SendEvent(arg1,uVal1);
  if ((((local_28 == 0) || (local_28 == local_24)) ||
      (*(int32_t *)(local_28 + 0x13c) <= *(int32_t *)(local_28 + 0x138))) || (globalData_00a5e324 <= globalData_00a5e320))
  {
    *(uint32_t *)(arg2 + 0x60) = 0;
    return 0;
  }
  ptrVal2 = (int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00a5e31c + globalData_00a5e320 * 4) * globalData_00a5e328 + globalData_00a5e318));
  *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + (int32_t)ptrVal2)) = globalData_00a5e320;
  globalData_00a5e320 = globalData_00a5e320 + 1;
  ptrVal2[1] = local_28;
  ptrVal2[2] = local_24;
  ptrVal3 = (int32_t *)(*(int32_t *)(*(int32_t *)(local_28 + 0x134) + *(int32_t *)(local_28 + 0x138) * 4) *
                   *(int32_t *)(local_28 + 0x140) + *(int32_t *)(local_28 + 0x130));
  *(int32_t *)(*(int32_t *)(local_28 + 0x144) + (int32_t)ptrVal3) = *(int32_t *)(local_28 + 0x138);
  *(int32_t *)(ptrVal2[1] + 0x138) = *(int32_t *)(ptrVal2[1] + 0x138) + 1;
  *ptrVal2 = (int32_t)ptrVal3;
  *ptrVal3 = arg2;
  *(uint32_t *)(arg2 + 0x60) = 1;
  return 1;
}
