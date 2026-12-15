/*
 * Project I.G.I. (2000) - decompiled function 0052C900
 *
 * Name      : LevelScript_Run
 * Module    : core
 * Signature : uint32_t LevelScript_Run(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelScript_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint32_t stackU_8;
  char stackC_4;

  if (*(int32_t *)(arg1 + 0x24) == 0) {
    uPtr4 = *(uint32_t **)(arg1 + 8);
    *(uint32_t *)(arg1 + 0x24) = -(uint32_t)(*uPtr4 != 0) & (uint32_t)uPtr4;
    if ((*uPtr4 != 0) && (uPtr4 != (uint32_t *)0x0)) {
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
        uVal3 = Param_GetChangedEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr4[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr4[7]])(uPtr4,0);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr4 != (uint32_t *)0x0);
    }
  }
  while( true ) {
    iVal2 = *(int32_t *)(arg1 + 0x24);
    stackU_8 = *(uint32_t *)(arg1 + 0x20);
    stackC_4 = '\0';
    if ((iVal2 == 0) ||
       ((*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(iVal2 + 0x1c) + (uint32_t)globalData_0054f6f2 * 0x180])
                  (iVal2,&stackU_8), stackC_4 == '\0')) break;
    ptrVal1 = (int32_t *)**(uint32_t **)(arg1 + 0x24);
    if (ptrVal1 == (int32_t *)0x0) {
      *(uint32_t *)(arg1 + 0x24) = 0;
    }
    else {
      *(uint32_t *)(arg1 + 0x24) = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
    }
  }
  return;
}
