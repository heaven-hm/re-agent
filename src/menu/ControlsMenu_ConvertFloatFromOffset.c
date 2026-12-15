/*
 * Project I.G.I. (2000) - decompiled function 004231E0
 *
 * Name      : ControlsMenu_ConvertFloatFromOffset
 * Module    : menu
 * Signature : uint32_t ControlsMenu_ConvertFloatFromOffset(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t ControlsMenu_ConvertFloatFromOffset(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t stackU_20;
  uint32_t stackArr_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  iVal1 = Script_GetArgInt(arg3,0);
  iVal2 = Config_GetActionCount();
  stackD_10 = (double)iVal1 / (double)(iVal2 + -10);
  stackUPtr_8 = &globalData_00567c74;
  stackU_20 = (uint32_t)(int64_t)ROUND(stackD_10);
  stackArr_18[0] = stackU_20;
  uPtr3 = stackArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
