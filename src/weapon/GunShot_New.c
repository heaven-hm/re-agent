/*
 * Project I.G.I. (2000) - decompiled function 0047B110
 *
 * Name      : GunShot_New
 * Module    : weapon
 * Signature : int32_t GunShot_New(uint32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t GunShot_New(uint32_t arg1, int32_t arg2, int32_t arg3)
{
  uint16_t extraOutVar;
  int32_t iVal1;
  uint32_t uVal2;

  Mem_PushMode(1);
  iVal1 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3ce) & 0xFFFFULL))),0);
  if (arg2 != 0) {
    uVal2 = TaskRef_Add(arg2);
    *(uint32_t *)(iVal1 + 0x6c) = uVal2;
  }
  if (arg3 != 0) {
    uVal2 = TaskRef_Add(arg3);
    *(uint32_t *)(iVal1 + 0x70) = uVal2;
  }
  Mem_PopMode();
  return iVal1;
}
