/*
 * Project I.G.I. (2000) - decompiled function 0041AE20
 *
 * Name      : TextBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t TextBox_LoadParameters(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t TextBox_LoadParameters(int32_t param1)
{
  char expr;
  int32_t intValue2;
  uint32_t type;
  int32_t * ptrVal4;
  long double floatValue5;
  int32_t stackInt_8;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(param1 + 0x21f4));
  if (expr != '\0') {
    floatValue5 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(param1 + 0x21f4), (Task *)(uintptr_t)(param1));
    stackInt_8 = (int32_t)(int64_t)ROUND(floatValue5);
    intValue2 = 0;
    if (0 < *(int32_t *)(param1 + 0x21a0)) {
      ptrVal4 = (int32_t *)(param1 + 0x19c);
      do {
        if (stackInt_8 == *ptrVal4) {
          *(int32_t *)(param1 + 0x219c) = intValue2;
          break;
        }
        intValue2 = intValue2 + 1;
        ptrVal4 = ptrVal4 + 0x42;
      } while (intValue2 < *(int32_t *)(param1 + 0x21a0));
    }
  }
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(param1);
  return 0;
}
