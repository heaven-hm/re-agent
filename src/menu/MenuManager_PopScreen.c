/*
 * Project I.G.I. (2000) - decompiled function 00417710
 *
 * Name      : MenuManager_PopScreen
 * Module    : menu
 * Signature : uint32_t MenuManager_PopScreen(uint32_t *arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuManager_PopScreen(uint32_t *arg1, int32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint8_t ** uPtrPtr2;
  uint8_t * stackPtrArr_18 [6];

  iVal1 = Script_GetArgInt(arg3,0);
  if (iVal1 != 0) {
    MenuManager_ApplyLanguage(arg2);
  }
  stackPtrArr_18[2] = (uint8_t *)0x0;
  iVal1 = *(int32_t *)(uintptr_t)(int64_t)((arg2 + 0x27e8)) + -1;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  *(int32_t *)(uintptr_t)(int64_t)((arg2 + 0x27e8)) = iVal1;
  stackPtrArr_18[4] = &globalData_00567c74;
  *(uint32_t *)(arg2 + 0x20) = *(uint32_t *)(arg2 + 0x27ec + iVal1 * 4);
  *(uint32_t *)(arg2 + 0x2c) = 1;
  stackPtrArr_18[0] = (uint8_t *)0x1;
  *(uint32_t *)(arg2 + 0x28) = 6;
  uPtrPtr2 = stackPtrArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr2;
    uPtrPtr2 = uPtrPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
