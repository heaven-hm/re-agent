/*
 * Project I.G.I. (2000) - decompiled function 00505AD0
 *
 * Name      : MenuItem_Move
 * Module    : menu
 * Signature : int MenuItem_Move(Task * arg1, int dir)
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

int MenuItem_Move(Task * arg1, int dir)
{
  uint32_t panel = (uint32_t)igi_guest_addr((const void *)(arg1));
  int32_t direction = (int32_t)(dir);
  int32_t selected;
  int32_t selected2;
  uint32_t selectEvent;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t localVar_1c [7];

  selected = MenuItem_FindSelected(panel);
  if (direction < 1) {
    selected2 = MenuItem_FindSelected(panel);
    if (selected2 == 0) {
      selected2 = MenuItem_FindFirst((Task *)(uintptr_t)(panel));
    }
    else {
      while( true ) {
        switch(igi_float_bits(direction)) {
        case 3229614080u:
          selected2 = *(int32_t *)(selected2 + 0x40);
          break;
        case 3225419776u:
          selected2 = *(int32_t *)(selected2 + 0x3c);
          break;
        case 3221225472u:
          selected2 = *(int32_t *)(selected2 + 0x48);
          break;
        case 3212836864u:
          selected2 = *(int32_t *)(selected2 + 0x44);
          break;
        default:
          Error_Show((const char *)(uintptr_t)(string_MenuItem_Move_called_with_ille_0054e730));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        if (selected2 == 0) {
          return (int)(0);
        }
        selected2 = MenuItem_FindById((Task *)(uintptr_t)(panel), (int)(selected2));
        if (*(char *)(selected2 + 0x4c) == '\0') break;
        if (selected2 == 0) {
          return (int)(0);
        }
      }
    }
  }
  else {
    selected2 = MenuItem_FindById((Task *)(uintptr_t)(panel), (int)(direction));
    if (*(char *)(selected2 + 0x4c) != '\0') {
      return (int)(0);
    }
  }
  if (selected2 == 0) {
    return (int)(0);
  }
  uintPtr5 = localVar_1c;
  for (intValue4 = 7; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr5 = 0;
    uintPtr5 = uintPtr5 + 1;
  }
  localVar_1c[0] = *(uint32_t *)(selected2 + 0x38);
  selectEvent = MenuItem_GetSelectEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(selectEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(selected2 + 0x1c)])
            (selected2,localVar_1c);
  if (selected != 0) {
    selectEvent = MenuItem_GetSelectEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(selectEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(selected + 0x1c)])
              (selected,localVar_1c);
  }
  return (int)(1);

}
