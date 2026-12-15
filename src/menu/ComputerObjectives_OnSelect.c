/*
 * Project I.G.I. (2000) - decompiled function 00469060
 *
 * Name      : ComputerObjectives_OnSelect
 * Module    : menu
 * Signature : void ComputerObjectives_OnSelect(int32_t parameter1,int32_t *parameter2)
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

void ComputerObjectives_OnSelect(int32_t parameter1,int32_t *parameter2)
{
  uint8_t byteValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  if (*(int32_t *)(parameter1 + 0x38) == *parameter2) {
    byteValue1 = ComputerMenu_GetButtons();
    *(uint8_t *)(parameter1 + 0x81) = *(uint8_t *)(parameter1 + 0x80);
    *(uint8_t *)(parameter1 + 0x80) = byteValue1 & 0x10;
    if ((byteValue1 & 0x10) != 0) {
      switch(*(uint32_t *)(parameter1 + 0x38)) {
      case 3:
        unsignedValue2 = 0;
        break;
      case 4:
        unsignedValue2 = 1;
        break;
      case 5:
        unsignedValue2 = 2;
        break;
      case 6:
        unsignedValue2 = 3;
        break;
      case 7:
        unsignedValue2 = 4;
        break;
      case 8:
        unsignedValue2 = 5;
        break;
      default:
        goto switchTable_00469098_default;
      }
      integerValue3 = ComputerObjective_Get(unsignedValue2);
      if (*(int32_t *)(integerValue3 + 0x20) != -1) {
        unsignedValue2 = Task_FindById(*(int32_t *)(integerValue3 + 0x20));
        ComputerMap_SetStartTask(unsignedValue2);
        ComputerMenu_SetScreen(1);
      }
    }
  }
switchTable_00469098_default:
  return;
}
