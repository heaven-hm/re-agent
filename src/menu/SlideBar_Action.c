/*
 * Project I.G.I. (2000) - decompiled function 0041FF30
 *
 * Name      : SlideBar_Action
 * Module    : menu
 * Signature : uint32_t SlideBar_Action(int32_t arg1)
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

uint32_t SlideBar_Action(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  long double fVal6;
  uint32_t stackU_8;

  cVal2 = VarString_HasExpr(arg1 + 0x1f8);
  if (cVal2 != '\0') {
    fVal6 = (long double)VarString_EvalReal(arg1 + 0x1f8,arg1);
    stackU_8 = (uint32_t)(int64_t)ROUND(fVal6);
    *(uint32_t *)(arg1 + 0x248) = stackU_8;
  }
  iVal4 = arg1 + 0xb8;
  cVal2 = VarString_HasExpr(iVal4);
  if (cVal2 != '\0') {
    if (*(int32_t *)(arg1 + 0x248) == 0) {
      fVal6 = (long double)VarString_EvalReal(iVal4,arg1);
      *(double *)(arg1 + 0xa0) = (double)fVal6;
    }
    else {
      fVal6 = (long double)VarString_EvalReal(iVal4,arg1);
      stackU_8 = (uint32_t)(int64_t)ROUND(fVal6);
      SlideBar_SetPos(arg1,stackU_8);
    }
  }
  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal4 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])(uPtr5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  return;
}
