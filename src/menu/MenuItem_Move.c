/*
 * Project I.G.I. (2000) - decompiled function 00505AD0
 *
 * Name      : MenuItem_Move
 * Module    : menu
 * Signature : uint32_t MenuItem_Move(uint32_t arg1, int32_t arg2)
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

uint32_t MenuItem_Move(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t local_1c [7];

  iVal1 = MenuItem_FindSelected(arg1);
  if (arg2 < 1) {
    iVal2 = MenuItem_FindSelected(arg1);
    if (iVal2 == 0) {
      iVal2 = MenuItem_FindFirst(arg1);
    }
    else {
      while( true ) {
        switch(igi_float_bits(arg2)) {
        case 3229614080u:
          iVal2 = *(int32_t *)(iVal2 + 0x40);
          break;
        case 3225419776u:
          iVal2 = *(int32_t *)(iVal2 + 0x3c);
          break;
        case 3221225472u:
          iVal2 = *(int32_t *)(iVal2 + 0x48);
          break;
        case 3212836864u:
          iVal2 = *(int32_t *)(iVal2 + 0x44);
          break;
        default:
          Error_Show(string_MenuItem_Move_called_with_ille_0054e730);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        if (iVal2 == 0) {
          return 0;
        }
        iVal2 = MenuItem_FindById(arg1,iVal2);
        if (*(char *)(iVal2 + 0x4c) == '\0') break;
        if (iVal2 == 0) {
          return 0;
        }
      }
    }
  }
  else {
    iVal2 = MenuItem_FindById(arg1,arg2);
    if (*(char *)(iVal2 + 0x4c) != '\0') {
      return 0;
    }
  }
  if (iVal2 == 0) {
    return 0;
  }
  uPtr5 = local_1c;
  for (iVal4 = 7; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr5 = 0;
    uPtr5 = uPtr5 + 1;
  }
  local_1c[0] = *(uint32_t *)(iVal2 + 0x38);
  uVal3 = MenuItem_GetSelectEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])
            (iVal2,local_1c);
  if (iVal1 != 0) {
    uVal3 = MenuItem_GetSelectEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
              (iVal1,local_1c);
  }
  return 1;
}
