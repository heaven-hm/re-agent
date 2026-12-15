/*
 * Project I.G.I. (2000) - decompiled function 00422110
 *
 * Name      : MenuScreen_LoadParameters
 * Module    : menu
 * Signature : uint32_t MenuScreen_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuScreen_LoadParameters(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;

  if (*(int32_t *)(arg1 + 0x44) != 0) {
    iVal2 = MenuManager_GetInput(*(int32_t *)(arg1 + 0x44));
    if (iVal2 != 0) {
      if (*(char *)(iVal2 + 4) != '\0') {
        cVal1 = VarString_HasExpr(arg1 + 0xac);
        if (cVal1 != '\0') {
          VarString_EvalReal(arg1 + 0xac,arg1);
        }
      }
      *(uint8_t *)(iVal2 + 4) = 0;
    }
  }
  uVal3 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal3 & 0xffff) * 4))(arg1);
  return;
}
