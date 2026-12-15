/*
 * Project I.G.I. (2000) - decompiled function 004687A0
 *
 * Name      : ComputerHilight_DrawOnMap
 * Module    : menu
 * Signature : void ComputerHilight_DrawOnMap(uint32_t *parameter1,int32_t parameter2)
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

void ComputerHilight_DrawOnMap(uint32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  long double floatValue5;
  int32_t stackIntegerValue_8;

  integerValue1 = (int32_t)parameter1;
  floatValue5 = (long double)VarString_EvalReal((int32_t)parameter1 + 0x38,parameter1);
  stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue5);
  if (stackIntegerValue_8 != 0) {
    integerValue4 = 0;
    *(uint32_t *)(parameter2 + 0x18) = *(uint32_t *)((int32_t)parameter1 + 0x290);
    *(uint32_t *)(parameter2 + 0x1c) = *(uint32_t *)((int32_t)parameter1 + 0x2b4);
    *(uint32_t *)(parameter2 + 0x20) = *(uint32_t *)((int32_t)parameter1 + 0x2d8);
    *(int32_t *)(parameter2 + 0x24) = (int32_t)parameter1 + 0x2dc;
    *(int32_t *)(parameter2 + 0x28) = (int32_t)parameter1 + 0x3dc;
    if (0 < *(int32_t *)((int32_t)parameter1 + 0x18c)) {
      parameter1 = (uint32_t *)((int32_t)parameter1 + 400);
      do {
        integerValue2 = Task_FindById(*parameter1);
        if (integerValue2 != 0) {
          unsignedValue3 = ComputerObject_GetEvent0();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])
                      (integerValue2,parameter2);
          }
        }
        integerValue4 = integerValue4 + 1;
        parameter1 = parameter1 + 1;
      } while (integerValue4 < *(int32_t *)(integerValue1 + 0x18c));
    }
  }
  return;
}
