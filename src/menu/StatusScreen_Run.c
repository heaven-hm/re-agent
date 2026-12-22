/*
 * Project I.G.I. (2000) - decompiled function 00486CD0
 *
 * Name      : StatusScreen_Run
 * Module    : menu
 * Signature : void StatusScreen_Run(StatusScreen * statusScreen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_Run(StatusScreen * statusScreen)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusScreen));
  int32_t * ptrVal1;
  float floatValue2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;

  floatValue2 = *(float *)(uintptr_t)(int64_t)((text + 0x4e8)) + 0.06666667;
  *(float *)(uintptr_t)(int64_t)((text + 0x4e8)) = floatValue2;
  if (2.0 < floatValue2) {
    *(uint32_t *)(uintptr_t)(int64_t)((text + 0x4e8)) = 0;
  }
  uintPtr4 = *(uint32_t **)(text + 8);
  if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr4;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4))(uintPtr4);
      }
      uintPtr4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  return;

}
