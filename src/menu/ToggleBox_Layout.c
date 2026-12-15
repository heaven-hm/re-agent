/*
 * Project I.G.I. (2000) - decompiled function 0041E420
 *
 * Name      : ToggleBox_Layout
 * Module    : menu
 * Signature : uint32_t ToggleBox_Layout(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ToggleBox_Layout(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;

  uVal5 = *(uint32_t *)(arg1 + 0x44);
  cVal2 = VarString_HasExpr(arg1 + 0xac);
  if (cVal2 != '\0') {
    iVal3 = MenuExpr_Eval(arg1 + 0xac,arg1);
    *(uint32_t *)(arg1 + 0xa4) = (uint32_t)(iVal3 != 0);
  }
  uVal4 = MenuManager_GetString(uVal5,&globalPointer_globalData_0053b688);
  Text_SetString(*(uint32_t *)(arg1 + 0x9c),uVal4);
  uVal5 = MenuManager_GetString(uVal5,&globalData_0053b684);
  Text_SetString(*(uint32_t *)(arg1 + 0xa0),uVal5);
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal3 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}
