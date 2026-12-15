/*
 * Project I.G.I. (2000) - decompiled function 00417880
 *
 * Name      : MenuManager_ForceUpdateWindow
 * Module    : menu
 * Signature : uint32_t MenuManager_ForceUpdateWindow(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t MenuManager_ForceUpdateWindow(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint8_t ** uPtrPtr4;
  uint8_t * stackPtrArr_18 [6];

  uVal1 = Script_GetArgInt(arg3,0);
  iVal2 = Task_FindById(uVal1);
  if (iVal2 != 0) {
    iVal3 = MenuWindow_GetLoadEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])(iVal2);
    }
  }
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr4 = stackPtrArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr4;
    uPtrPtr4 = uPtrPtr4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
