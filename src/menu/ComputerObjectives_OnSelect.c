/*
 * Project I.G.I. (2000) - decompiled function 00469060
 *
 * Name      : ComputerObjectives_OnSelect
 * Module    : menu
 * Signature : uint32_t ComputerObjectives_OnSelect(int32_t arg1, int32_t *arg2)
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

uint32_t ComputerObjectives_OnSelect(int32_t arg1, int32_t *arg2)
{
  uint8_t bVal1;
  uint32_t uVal2;
  int32_t iVal3;

  if (*(int32_t *)(arg1 + 0x38) == *arg2) {
    bVal1 = ComputerMenu_GetButtons();
    *(uint8_t *)(arg1 + 0x81) = *(uint8_t *)(arg1 + 0x80);
    *(uint8_t *)(arg1 + 0x80) = bVal1 & 0x10;
    if ((bVal1 & 0x10) != 0) {
      switch(igi_float_bits(*(uint32_t *)(arg1 + 0x38))) {
      case 1077936128u:
        uVal2 = 0;
        break;
      case 1082130432u:
        uVal2 = 1;
        break;
      case 1084227584u:
        uVal2 = 2;
        break;
      case 1086324736u:
        uVal2 = 3;
        break;
      case 1088421888u:
        uVal2 = 4;
        break;
      case 1090519040u:
        uVal2 = 5;
        break;
      default:
        goto switchTable_00469098_default;
      }
      iVal3 = ComputerObjective_Get(uVal2);
      if (*(int32_t *)(iVal3 + 0x20) != -1) {
        uVal2 = Task_FindById(*(int32_t *)(iVal3 + 0x20));
        ComputerMap_SetStartTask(uVal2);
        ComputerMenu_SetScreen(1);
      }
    }
  }
switchTable_00469098_default:
  return;
}
