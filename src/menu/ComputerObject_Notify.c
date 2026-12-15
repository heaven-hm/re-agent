/*
 * Project I.G.I. (2000) - decompiled function 00467900
 *
 * Name      : ComputerObject_Notify
 * Module    : menu
 * Signature : void ComputerObject_Notify(int32_t *parameter1)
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

void ComputerObject_Notify(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  integerValue3 = 0;
  if (0 < parameter1[1]) {
    do {
      if (*(char *)(*parameter1 + integerValue3 * 8) == '\x04') {
        integerValue1 = *(int32_t *)(*parameter1 + integerValue3 * 8 + 4);
        unsignedValue2 = ComputerObject_GetEvent2();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                    (integerValue1,0);
        }
      }
      integerValue3 = integerValue3 + 1;
    } while (integerValue3 < parameter1[1]);
  }
  return;
}
