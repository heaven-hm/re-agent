/*
 * Project I.G.I. (2000) - decompiled function 00527270
 *
 * Name      : Dirlight_Process
 * Module    : render
 * Signature : uint32_t Dirlight_Process(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Dirlight_Process(int32_t param1)
{
  int32_t intValue1;
  uint32_t uintValue2;
  uint64_t child;

  *(uint32_t *)(param1 + 0x5c) = 0xff7fffff;
  *(uint32_t *)(param1 + 0x54) = 0x7f7fffff;
  *(uint32_t *)(param1 + 0x58) = 0xff7fffff;
  child = Task_FindChild((Task *)(uintptr_t)(param1), (uint16_t)(((uint32_t)(((uint64_t)(0xff7f) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL)))));
  while (uintValue2 = (uint32_t)((uint64_t)child >> 0x20), intValue1 = (int32_t)child, intValue1 != 0) {
    if (*(float *)(param1 + 0x58) < *(float *)(intValue1 + 0x50)) {
      uintValue2 = *(uint32_t *)(intValue1 + 0x50);
      *(uint32_t *)(param1 + 0x58) = uintValue2;
    }
    if (*(float *)(intValue1 + 0x50) < *(float *)(param1 + 0x54)) {
      *(uint32_t *)(param1 + 0x54) = *(uint32_t *)(intValue1 + 0x50);
    }
    child = Task_FindNext((Task *)(uintptr_t)(intValue1), (uint16_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)uintValue2 >> 0x10)) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL)))));
  }
  Dirlight_SetTime((float)(0));
  return 0;
}
