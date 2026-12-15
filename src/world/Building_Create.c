/*
 * Project I.G.I. (2000) - decompiled function 00448760
 *
 * Name      : Building_Create
 * Module    : world
 * Signature : uint32_t Building_Create(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Building_Create(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  uVal1 = SectorObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal1 & 0xffff])(arg1,arg2);
  uVal2 = Game_GetWorld(arg1,&local_20,0x3f800000,8);
  DynCube_Add(uVal2);
  *(uint32_t *)(arg1 + 0x1d8) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e0)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) = 0;
  *(uint8_t *)(arg1 + 0x1c8) = 0;
  *(uint32_t *)(arg1 + 0x1a0) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x1a4) = 0;
  *(uint32_t *)(arg1 + 0x1a8) = 0;
  *(uint32_t *)(arg1 + 0x1ac) = 0;
  *(uint32_t *)(arg1 + 0x1b0) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x1b4) = 0;
  *(uint32_t *)(arg1 + 0x1b8) = 0;
  *(uint32_t *)(arg1 + 0x1bc) = 0;
  *(uint32_t *)(arg1 + 0x1c0) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x1c4) = 0;
  *(uint32_t *)(arg1 + 0x1dc) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) = 0;
  *(uint32_t *)(arg1 + 0x1ec) = 0;
  return;
}
