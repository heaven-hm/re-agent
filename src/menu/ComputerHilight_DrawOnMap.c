/*
 * Project I.G.I. (2000) - decompiled function 004687A0
 *
 * Name      : ComputerHilight_DrawOnMap
 * Module    : menu
 * Signature : uint32_t ComputerHilight_DrawOnMap(uint32_t *arg1, int32_t arg2)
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

uint32_t ComputerHilight_DrawOnMap(uint32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  long double fVal5;
  int32_t stackI_8;

  iVal1 = (int32_t)arg1;
  fVal5 = (long double)VarString_EvalReal((int32_t)arg1 + 0x38,arg1);
  stackI_8 = (int32_t)(int64_t)ROUND(fVal5);
  if (stackI_8 != 0) {
    iVal4 = 0;
    *(uint32_t *)(arg2 + 0x18) = *(uint32_t *)((int32_t)arg1 + 0x290);
    *(uint32_t *)(arg2 + 0x1c) = *(uint32_t *)((int32_t)arg1 + 0x2b4);
    *(uint32_t *)(arg2 + 0x20) = *(uint32_t *)((int32_t)arg1 + 0x2d8);
    *(int32_t *)(arg2 + 0x24) = (int32_t)arg1 + 0x2dc;
    *(int32_t *)(arg2 + 0x28) = (int32_t)arg1 + 0x3dc;
    if (0 < *(int32_t *)((int32_t)arg1 + 0x18c)) {
      arg1 = (uint32_t *)((int32_t)arg1 + 400);
      do {
        iVal2 = Task_FindById(*arg1);
        if (iVal2 != 0) {
          uVal3 = ComputerObject_GetEvent0();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])
                      (iVal2,arg2);
          }
        }
        iVal4 = iVal4 + 1;
        arg1 = arg1 + 1;
      } while (iVal4 < *(int32_t *)(iVal1 + 0x18c));
    }
  }
  return;
}
