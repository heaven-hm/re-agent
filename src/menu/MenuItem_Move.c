/*
 * Project I.G.I. (2000) - decompiled function 00505AD0
 *
 * Name      : MenuItem_Move
 * Module    : menu
 * Signature : uint32_t MenuItem_Move(uint32_t parameter1,int32_t parameter2)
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

uint32_t MenuItem_Move(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t localValue_1c [7];

  integerValue1 = MenuItem_FindSelected(parameter1);
  if (parameter2 < 1) {
    integerValue2 = MenuItem_FindSelected(parameter1);
    if (integerValue2 == 0) {
      integerValue2 = MenuItem_FindFirst(parameter1);
    }
    else {
      while( true ) {
        switch(parameter2) {
        case -4:
          integerValue2 = *(int32_t *)(integerValue2 + 0x40);
          break;
        case -3:
          integerValue2 = *(int32_t *)(integerValue2 + 0x3c);
          break;
        case -2:
          integerValue2 = *(int32_t *)(integerValue2 + 0x48);
          break;
        case -1:
          integerValue2 = *(int32_t *)(integerValue2 + 0x44);
          break;
        default:
          Error_Show(string_MenuItem_Move_called_with_ille_0054e730);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        if (integerValue2 == 0) {
          return 0;
        }
        integerValue2 = MenuItem_FindById(parameter1,integerValue2);
        if (*(char *)(integerValue2 + 0x4c) == '\0') break;
        if (integerValue2 == 0) {
          return 0;
        }
      }
    }
  }
  else {
    integerValue2 = MenuItem_FindById(parameter1,parameter2);
    if (*(char *)(integerValue2 + 0x4c) != '\0') {
      return 0;
    }
  }
  if (integerValue2 == 0) {
    return 0;
  }
  unsignedPointer5 = localValue_1c;
  for (integerValue4 = 7; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer5 = 0;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  localValue_1c[0] = *(uint32_t *)(integerValue2 + 0x38);
  unsignedValue3 = MenuItem_GetSelectEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])
            (integerValue2,localValue_1c);
  if (integerValue1 != 0) {
    unsignedValue3 = MenuItem_GetSelectEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
              (integerValue1,localValue_1c);
  }
  return 1;
}
