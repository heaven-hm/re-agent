/*
 * Project I.G.I. (2000) - decompiled function 0046A9F0
 *
 * Name      : ComputerMap_SetTarget
 * Module    : menu
 * Signature : void ComputerMap_SetTarget(int32_t parameter1,int32_t parameter2)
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

void ComputerMap_SetTarget(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;

  integerValue1 = parameter1;
  ComputerMap_ClearTarget(parameter1);
  integerValue2 = parameter2;
  if (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(parameter2 + 0x1c) * 4) != 0) {
    unsignedValue3 = ComputerMap_GetSelectEvent();
    if ((&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)] != 0) {
      unsignedValue3 = ComputerMap_GetSelectEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])
                (integerValue2,&parameter1);
      if ((char)parameter1 != '\0') {
        unsignedValue4 = TaskRef_Add(integerValue2);
        *(uint32_t *)(integerValue1 + 0x90) = unsignedValue4;
      }
    }
  }
  return;
}
