/*
 * Project I.G.I. (2000) - decompiled function 0041F030
 *
 * Name      : ListBox_OnEvent
 * Module    : menu
 * Signature : uint32_t ListBox_OnEvent(int32_t arg1)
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

uint32_t ListBox_OnEvent(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  uint32_t * uPtr5;
  long double fVal6;
  int32_t stackI_8;

  ListBox_Clear(arg1);
  globalData_0057bbd8 = arg1;
  cVal1 = VarString_HasExpr(arg1 + 0xbf8);
  if (cVal1 != '\0') {
    VarString_EvalReal(arg1 + 0xbf8,arg1);
  }
  globalData_0057bbd8 = 0;
  cVal1 = VarString_HasExpr(arg1 + 0xc48);
  if (cVal1 != '\0') {
    fVal6 = (long double)VarString_EvalReal(arg1 + 0xc48,arg1);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal6);
    iVal2 = 0;
    if (0 < *(int32_t *)(arg1 + 0xbe0)) {
      ptrVal4 = (int32_t *)(arg1 + 0xe0);
      do {
        if (stackI_8 == *ptrVal4) {
          *(int32_t *)(arg1 + 0xbe4) = iVal2;
          *(int32_t *)(arg1 + 0xbe8) = stackI_8;
          break;
        }
        iVal2 = iVal2 + 1;
        ptrVal4 = ptrVal4 + 0xb;
      } while (iVal2 < *(int32_t *)(arg1 + 0xbe0));
    }
  }
  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uPtr5;
      if (ptrVal4 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal2 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])(uPtr5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  return;
}
