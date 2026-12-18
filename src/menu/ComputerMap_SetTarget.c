/*
 * Project I.G.I. (2000) - decompiled function 0046A9F0
 *
 * Name      : ComputerMap_SetTarget
 * Module    : menu
 * Signature : void ComputerMap_SetTarget(ComputerMap * computerMap, Task * task2)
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

void ComputerMap_SetTarget(ComputerMap * computerMap, Task * task2)
{
  int32_t map = (int32_t)igi_guest_addr((const void *)(computerMap));
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t selectEvent;
  uint32_t uintValue4;

  intValue1 = map;
  ComputerMap_ClearTarget((ComputerMap *)(uintptr_t)(map));
  intValue2 = task;
  if (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(task + 0x1c) * 4) != 0) {
    selectEvent = ComputerMap_GetSelectEvent();
    if ((&globalData_00a96ae0)[(selectEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)] != 0) {
      selectEvent = ComputerMap_GetSelectEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(selectEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)])
                (intValue2,&map);
      if ((char)map != '\0') {
        uintValue4 = TaskRef_Add((Task *)(uintptr_t)(intValue2));
        *(uint32_t *)(intValue1 + 0x90) = uintValue4;
      }
    }
  }
  return;

}
