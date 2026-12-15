/*
 * Project I.G.I. (2000) - decompiled function 00468B30
 *
 * Name      : ComputerLog_OnScroll
 * Module    : menu
 * Signature : uint32_t ComputerLog_OnScroll(int32_t arg1, int32_t *arg2)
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

uint32_t ComputerLog_OnScroll(int32_t arg1, int32_t *arg2)
{
  char cVal1;
  int32_t iVal2;
  uint8_t bVal3;

  iVal2 = globalData_005bdd68;
  if (*(int32_t *)(arg1 + 0x38) == *arg2) {
    bVal3 = ComputerMenu_GetButtons();
    cVal1 = *(char *)(arg1 + 0x80);
    *(char *)(arg1 + 0x81) = cVal1;
    *(uint8_t *)(arg1 + 0x80) = bVal3 & 0x10;
    if ((bVal3 & 0x10) != 0) {
      if (*(int32_t *)(arg1 + 0x38) == 3) {
        if ((*(char *)(arg1 + 0x81) == '\0') && (0 < *(int32_t *)(iVal2 + 0x20))) {
          *(int32_t *)(iVal2 + 0x20) = *(int32_t *)(iVal2 + 0x20) + -1;
        }
      }
      else if (((*(int32_t *)(arg1 + 0x38) == 4) && (cVal1 == '\0')) &&
              (*(int32_t *)(iVal2 + 0x20) < globalData_005bdd6c + -0xf)) {
        *(int32_t *)(iVal2 + 0x20) = *(int32_t *)(iVal2 + 0x20) + 1;
        return;
      }
    }
  }
  return;
}
