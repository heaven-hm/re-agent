/*
 * Project I.G.I. (2000) - decompiled function 004687A0
 *
 * Name      : ComputerHilight_DrawOnMap
 * Module    : menu
 * Signature : void ComputerHilight_DrawOnMap(ComputerHilight * computerHilight, MapQuery * mapQuery)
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

void ComputerHilight_DrawOnMap(ComputerHilight * computerHilight, MapQuery * mapQuery)
{
  uint32_t * handle = (uint32_t *)igi_ptr((uintptr_t)(computerHilight));
  int32_t quat = (int32_t)igi_guest_addr((const void *)(mapQuery));
  int32_t intValue1;
  int32_t byId;
  uint32_t event0;
  int32_t intValue4;
  long double floatValue5;
  int32_t stackInt_8;

  intValue1 = (int32_t)handle;
  floatValue5 = (long double)VarString_EvalReal((VarString *)(uintptr_t)((int32_t)handle + 0x38), (Task *)(uintptr_t)(handle));
  stackInt_8 = (int32_t)(int64_t)ROUND(floatValue5);
  if (stackInt_8 != 0) {
    intValue4 = 0;
    *(uint32_t *)(quat + 0x18) = *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)handle + 0x290));
    *(uint32_t *)(quat + 0x1c) = *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)handle + 0x2b4));
    *(uint32_t *)(quat + 0x20) = *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)handle + 0x2d8));
    *(int32_t *)(quat + 0x24) = (int32_t)handle + 0x2dc;
    *(int32_t *)(quat + 0x28) = (int32_t)handle + 0x3dc;
    if (0 < *(int32_t *)igi_ptr((uintptr_t)((intptr_t)handle + 0x18c))) {
      handle = (uint32_t *)((int32_t)handle + 400);
      do {
        byId = Task_FindById((int)(*handle));
        if (byId != 0) {
          event0 = ComputerObject_GetEvent0();
          if ((CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
                      (byId,quat);
          }
        }
        intValue4 = intValue4 + 1;
        handle = handle + 1;
      } while (intValue4 < *(int32_t *)(intValue1 + 0x18c));
    }
  }
  return;

}
