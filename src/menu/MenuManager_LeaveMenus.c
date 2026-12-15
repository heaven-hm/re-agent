/*
 * Project I.G.I. (2000) - decompiled function 00417790
 *
 * Name      : MenuManager_LeaveMenus
 * Module    : menu
 * Signature : uint32_t MenuManager_LeaveMenus(uint32_t *arg1, int32_t arg2, uint32_t arg3)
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

uint32_t MenuManager_LeaveMenus(uint32_t *arg1, int32_t arg2, uint32_t arg3)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t ** uPtrPtr5;
  uint8_t * stackPtrArr_18 [6];

  uVal2 = Script_GetArgInt(arg3,0);
  iVal3 = Script_GetArgInt(arg3,1);
  cVal1 = LevelFlow_IsFailed();
  iVal4 = 6;
  if ((cVal1 == '\0') || (iVal3 != 9)) {
    *(uint32_t *)(arg2 + 0x20) = uVal2;
    *(uint32_t *)(arg2 + 0x28) = 6;
    *(int32_t *)(arg2 + 0x2c) = iVal3;
  }
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr5 = stackPtrArr_18;
  for (; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
