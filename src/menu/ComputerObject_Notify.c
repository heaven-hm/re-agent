/*
 * Project I.G.I. (2000) - decompiled function 00467900
 *
 * Name      : ComputerObject_Notify
 * Module    : menu
 * Signature : void ComputerObject_Notify(ObjList * objList)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_Notify(ObjList * objList)
{
  int32_t * length = (int32_t *)igi_ptr((uintptr_t)(objList));
  int32_t intValue1;
  uint32_t event2;
  int32_t intValue3;

  intValue3 = 0;
  if (0 < length[1]) {
    do {
      if (*(char *)(*length + intValue3 * 8) == '\x04') {
        intValue1 = *(int32_t *)(*length + intValue3 * 8 + 4);
        event2 = ComputerObject_GetEvent2();
        if ((CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
                    (intValue1,0);
        }
      }
      intValue3 = intValue3 + 1;
    } while (intValue3 < length[1]);
  }
  return;

}
