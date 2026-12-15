/*
 * Project I.G.I. (2000) - decompiled function 00505710
 *
 * Name      : MenuItem_Commit
 * Module    : menu
 * Signature : uint32_t MenuItem_Commit(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuItem_Commit(int32_t arg1, uint32_t arg2)
{
  int32_t * ptrVal1;
  uint8_t uVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;

  uVal2 = 1;
  if (*(char *)(arg1 + 0x4d) == '\0') {
    uVal2 = *(uint8_t *)(arg1 + 0x4e);
  }
  uPtr4 = *(uint32_t **)(arg1 + 8);
  *(uint8_t *)(arg1 + 0x4e) = uVal2;
  if ((*uPtr4 == 0) || (uPtr4 == (uint32_t *)0x0)) {
    *(uint8_t *)(arg1 + 0x4d) = 0;
    return;
  }
  do {
    ptrVal1 = (int32_t *)*uPtr4;
    if (ptrVal1 == (int32_t *)0x0) {
      uVal3 = 0;
    }
    else {
      uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
    }
    (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
    globalData_00afa7e0 = globalData_00afa7e0 + 1;
    uVal3 = MenuItem_GetCommitEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr4[7]] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr4[7]])(uPtr4,arg2);
    }
    globalData_00afa7e0 = globalData_00afa7e0 + -1;
    uPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
  } while (uPtr4 != (uint32_t *)0x0);
  *(uint8_t *)(arg1 + 0x4d) = 0;
  return;
}
