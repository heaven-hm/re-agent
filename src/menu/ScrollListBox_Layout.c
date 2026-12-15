/*
 * Project I.G.I. (2000) - decompiled function 0041C310
 *
 * Name      : ScrollListBox_Layout
 * Module    : menu
 * Signature : uint32_t ScrollListBox_Layout(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ScrollListBox_Layout(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  int32_t iVal9;
  long double fVal10;
  int32_t stackI_8;

  ScrollListBox_Clear(arg1);
  globalData_0057bbb0 = arg1;
  cVal1 = VarString_HasExpr(arg1 + 0x12b0);
  if (cVal1 != '\0') {
    VarString_EvalReal(arg1 + 0x12b0,arg1);
  }
  globalData_0057bbb0 = 0;
  iVal6 = 0;
  if (0 < *(int32_t *)(arg1 + 0x1254)) {
    uPtr8 = (uint32_t *)(arg1 + 0x98);
    do {
      uVal2 = MenuManager_GetString(*(uint32_t *)(arg1 + 0x44),uPtr8 + -0x10);
      *uPtr8 = uVal2;
      iVal6 = iVal6 + 1;
      uPtr8 = uPtr8 + 0x12;
    } while (iVal6 < *(int32_t *)(arg1 + 0x1254));
  }
  cVal1 = VarString_HasExpr(arg1 + 0x1300);
  if (cVal1 != '\0') {
    fVal10 = (long double)VarString_EvalReal(arg1 + 0x1300,arg1);
    iVal6 = *(int32_t *)(arg1 + 0x1254);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal10);
    iVal3 = 0;
    if (0 < iVal6) {
      ptrVal5 = (int32_t *)(arg1 + 0x54);
      do {
        if (stackI_8 == *ptrVal5) {
          *(int32_t *)(arg1 + 0x129c) = iVal3;
          *(int32_t *)(arg1 + 0x12a0) = stackI_8;
          goto label_0041c3f0;
        }
        iVal3 = iVal3 + 1;
        ptrVal5 = ptrVal5 + 0x12;
      } while (iVal3 < iVal6);
    }
  }
  iVal6 = *(int32_t *)(arg1 + 0x1254);
  *(uint32_t *)(arg1 + 0x129c) = 0;
  if (iVal6 == 0) {
    uVal2 = 0;
  }
  else {
    uVal2 = *(uint32_t *)(arg1 + 0x54);
  }
  *(uint32_t *)(arg1 + 0x12a0) = uVal2;
label_0041c3f0:
  iVal3 = (*(int32_t *)(arg1 + 0x2c) + -4) / *(int32_t *)(arg1 + 0x13f0);
  *(bool *)(arg1 + 0x12a9) = iVal3 < iVal6;
  if (iVal3 < iVal6) {
    iVal9 = *(int32_t *)(*(int32_t *)(arg1 + 0x13f4) + 0x28);
    SlideBar_SetRange(*(int32_t *)(arg1 + 0x13f4),
                      (*(int32_t *)(arg1 + 0x28) + *(int32_t *)(arg1 + 0x20)) - iVal9,
                      *(uint32_t *)(arg1 + 0x24),0,*(int32_t *)(arg1 + 0x2c),(iVal6 - iVal3) + 1
                     );
    iVal9 = iVal9 + 2;
  }
  else {
    iVal9 = 0;
  }
  *(uint32_t *)(*(int32_t *)(arg1 + 0x13f8) + 0x20) = *(uint32_t *)(arg1 + 0x20);
  *(uint32_t *)(*(int32_t *)(arg1 + 0x13f8) + 0x24) = *(uint32_t *)(arg1 + 0x24);
  *(uint32_t *)(*(int32_t *)(arg1 + 0x13f8) + 0x2c) = *(uint32_t *)(arg1 + 0x2c);
  *(int32_t *)(*(int32_t *)(arg1 + 0x13f8) + 0x28) = *(int32_t *)(arg1 + 0x28) - iVal9;
  *(uint8_t *)(arg1 + 0x12aa) = 0;
  *(uint32_t *)(arg1 + 0x12a4) = 0xffffffff;
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uPtr7;
      if (ptrVal5 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal6 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal6 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal6 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}
