/*
 * Project I.G.I. (2000) - decompiled function 00468B30
 *
 * Name      : ComputerLog_OnScroll
 * Module    : menu
 * Signature : void ComputerLog_OnScroll(int32_t parameter1,int32_t *parameter2)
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

void ComputerLog_OnScroll(int32_t parameter1,int32_t *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  uint8_t byteValue3;

  integerValue2 = globalData_005bdd68;
  if (*(int32_t *)(parameter1 + 0x38) == *parameter2) {
    byteValue3 = ComputerMenu_GetButtons();
    characterValue1 = *(char *)(parameter1 + 0x80);
    *(char *)(parameter1 + 0x81) = characterValue1;
    *(uint8_t *)(parameter1 + 0x80) = byteValue3 & 0x10;
    if ((byteValue3 & 0x10) != 0) {
      if (*(int32_t *)(parameter1 + 0x38) == 3) {
        if ((*(char *)(parameter1 + 0x81) == '\0') && (0 < *(int32_t *)(integerValue2 + 0x20))) {
          *(int32_t *)(integerValue2 + 0x20) = *(int32_t *)(integerValue2 + 0x20) + -1;
        }
      }
      else if (((*(int32_t *)(parameter1 + 0x38) == 4) && (characterValue1 == '\0')) &&
              (*(int32_t *)(integerValue2 + 0x20) < globalData_005bdd6c + -0xf)) {
        *(int32_t *)(integerValue2 + 0x20) = *(int32_t *)(integerValue2 + 0x20) + 1;
        return;
      }
    }
  }
  return;
}
