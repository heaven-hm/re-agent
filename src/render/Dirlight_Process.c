/*
 * Project I.G.I. (2000) - decompiled function 00527270
 *
 * Name      : Dirlight_Process
 * Module    : render
 * Signature : void Dirlight_Process(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_Process(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint64_t unsignedValue3;

  *(uint32_t *)(parameter1 + 0x5c) = 0xff7fffff;
  *(uint32_t *)(parameter1 + 0x54) = 0x7f7fffff;
  *(uint32_t *)(parameter1 + 0x58) = 0xff7fffff;
  unsignedValue3 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(0xff7f) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))));
  while (unsignedValue2 = (uint32_t)((uint64_t)unsignedValue3 >> 0x20), integerValue1 = (int32_t)unsignedValue3, integerValue1 != 0) {
    if (*(float *)(parameter1 + 0x58) < *(float *)(integerValue1 + 0x50)) {
      unsignedValue2 = *(uint32_t *)(integerValue1 + 0x50);
      *(uint32_t *)(parameter1 + 0x58) = unsignedValue2;
    }
    if (*(float *)(integerValue1 + 0x50) < *(float *)(parameter1 + 0x54)) {
      *(uint32_t *)(parameter1 + 0x54) = *(uint32_t *)(integerValue1 + 0x50);
    }
    unsignedValue3 = Task_FindNext(integerValue1,((uint32_t)(((uint64_t)((int16_t)((uint32_t)unsignedValue2 >> 0x10)) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))));
  }
  Dirlight_SetTime(0);
  return;
}
