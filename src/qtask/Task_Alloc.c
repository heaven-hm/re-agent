/*
 * Project I.G.I. (2000) - decompiled function 004012F0
 *
 * Name      : Task_Alloc
 * Module    : qtask
 * Signature : uint32_t * Task_Alloc(uint32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t * Task_Alloc(uint32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint8_t uVal2;
  uint32_t * uPtr3;
  int32_t iVal4;

  globalData_00567c58 = globalData_00567c58 + 1;
  iVal4 = (uint32_t)arg2 * 0x30;
  if (((&globalData_00af5f04)[iVal4] == '\0') ||
     (iVal1 = *(int32_t *)(&globalData_00af5ef4 + iVal4), *(int32_t *)(&globalData_00af5ef8 + iVal4) <= iVal1)) {
    uVal2 = 0;
    Mem_PushMode(1);
    uPtr3 = (uint32_t *)Mem_Alloc(*(uint32_t *)(&globalData_00af5ee4 + iVal4),4);
    Mem_PopMode();
  }
  else {
    uVal2 = 1;
    uPtr3 = (uint32_t *)
             (*(int32_t *)(*(int32_t *)(&globalData_00af5ef0 + iVal4) + iVal1 * 4) *
              *(int32_t *)(&globalData_00af5efc + iVal4) + *(int32_t *)(&globalData_00af5eec + iVal4));
    *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + iVal4) + (int32_t)uPtr3) = iVal1;
    *(int32_t *)(&globalData_00af5ef4 + iVal4) = *(int32_t *)(&globalData_00af5ef4 + iVal4) + 1;
  }
  uPtr3[1] = 0;
  *uPtr3 = 0;
  uPtr3[5] = arg1;
  *(uint8_t *)((int32_t)uPtr3 + 0x1e) = uVal2;
  *(uint16_t *)(uPtr3 + 7) = arg2;
  uPtr3[6] = 0;
  uPtr3[2] = uPtr3 + 3;
  uPtr3[3] = 0;
  uPtr3[4] = uPtr3 + 2;
  return uPtr3;
}
