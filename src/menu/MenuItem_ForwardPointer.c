/*
 * Project I.G.I. (2000) - decompiled function 00505850
 *
 * Name      : MenuItem_ForwardPointer
 * Module    : menu
 * Signature : uint32_t MenuItem_ForwardPointer(int32_t item, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuItem_ForwardPointer(int32_t item, uint32_t arg)
{
  int32_t * ptrVal1;
  uint32_t pointerEvent;
  uint32_t * uintPtr3;

  uintPtr3 = *(uint32_t **)(item + 8);
  if ((*uintPtr3 != 0) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        pointerEvent = 0;
      }
      else {
        pointerEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = pointerEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      pointerEvent = MenuItemTask_GetPointerEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(pointerEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(pointerEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]])(uintPtr3,arg)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  return 0;
}
