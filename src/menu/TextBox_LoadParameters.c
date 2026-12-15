/*
 * Project I.G.I. (2000) - decompiled function 0041AE20
 *
 * Name      : TextBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t TextBox_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t TextBox_LoadParameters(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  long double fVal5;
  int32_t stackI_8;

  cVal1 = VarString_HasExpr(arg1 + 0x21f4);
  if (cVal1 != '\0') {
    fVal5 = (long double)VarString_EvalReal(arg1 + 0x21f4,arg1);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal5);
    iVal2 = 0;
    if (0 < *(int32_t *)(arg1 + 0x21a0)) {
      ptrVal4 = (int32_t *)(arg1 + 0x19c);
      do {
        if (stackI_8 == *ptrVal4) {
          *(int32_t *)(arg1 + 0x219c) = iVal2;
          break;
        }
        iVal2 = iVal2 + 1;
        ptrVal4 = ptrVal4 + 0x42;
      } while (iVal2 < *(int32_t *)(arg1 + 0x21a0));
    }
  }
  uVal3 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal3 & 0xffff) * 4))(arg1);
  return;
}
