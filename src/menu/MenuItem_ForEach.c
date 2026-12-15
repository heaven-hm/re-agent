/*
 * Project I.G.I. (2000) - decompiled function 00505920
 *
 * Name      : MenuItem_ForEach
 * Module    : menu
 * Signature : uint32_t MenuItem_ForEach(int32_t arg1, CodePointer *arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuItem_ForEach(int32_t arg1, CodePointer *arg2, uint32_t arg3)
{
  int32_t * ptrVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t local_4;

  local_4 = 0;
  uPtr5 = *(uint32_t **)(arg1 + 8);
  iVal3 = local_4;
  if (**(uint32_t **)(arg1 + 8) != 0) {
    while (local_4 = iVal3, uPtr2 = uPtr5, uPtr2 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uPtr2;
      if (ptrVal1 == (int32_t *)0x0) {
        uPtr5 = (uint32_t *)0x0;
      }
      else {
        uPtr5 = (uint32_t *)(-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
      }
      uVal4 = MenuItem_GetFindEvent();
      iVal3 = local_4;
      if ((&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr2[7]] != 0) {
        uVal4 = MenuItem_GetFindEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr2[7]])
                  (uPtr2,&local_4);
        iVal3 = 0;
        if (local_4 != 0) {
          (*arg2)(local_4,arg3);
          local_4 = 0;
          iVal3 = local_4;
        }
      }
    }
  }
  return;
}
