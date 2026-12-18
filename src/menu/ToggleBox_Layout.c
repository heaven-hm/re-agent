/*
 * Project I.G.I. (2000) - decompiled function 0041E420
 *
 * Name      : ToggleBox_Layout
 * Module    : menu
 * Signature : void ToggleBox_Layout(ToggleBox * toggleBox)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ToggleBox_Layout(ToggleBox * toggleBox)
{
  int32_t textBox = (int32_t)igi_guest_addr((const void *)(toggleBox));
  int32_t * ptrVal1;
  char expr;
  int32_t loadEvent;
  uint32_t string;
  uint32_t string2;
  uint32_t uintValue6;
  uint32_t * uintPtr7;

  string2 = *(uint32_t *)(textBox + 0x44);
  expr = VarString_HasExpr((VarString *)(uintptr_t)(textBox + 0xac));
  if (expr != '\0') {
    loadEvent = MenuExpr_Eval(textBox + 0xac,textBox);
    *(uint32_t *)(textBox + 0xa4) = (uint32_t)(loadEvent != 0);
  }
  string = MenuManager_GetString((MenuManager *)(uintptr_t)(string2), (const char *)(uintptr_t)(&globalPointer_globalData_0053b688));
  Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(textBox + 0x9c)), (const char *)(uintptr_t)(string));
  string2 = MenuManager_GetString((MenuManager *)(uintptr_t)(string2), (const char *)(uintptr_t)(&globalData_0053b684));
  Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(textBox + 0xa0)), (const char *)(uintptr_t)(string2));
  uintPtr7 = *(uint32_t **)(textBox + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue6 = 0;
      }
      else {
        uintValue6 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      loadEvent = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])(uintPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return;

}
