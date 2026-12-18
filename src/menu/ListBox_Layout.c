/*
 * Project I.G.I. (2000) - decompiled function 0041F030
 *
 * Name      : ListBox_Layout
 * Module    : menu
 * Signature : void ListBox_Layout(ListBox * listBox2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ListBox_Layout(ListBox * listBox2)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(listBox2));
  char expr;
  int32_t loadEvent;
  uint32_t uintValue3;
  int32_t * ptrVal4;
  uint32_t * uintPtr5;
  long double floatValue6;
  int32_t stackInt_8;

  ListBox_Clear((ListBox *)(uintptr_t)(listBox));
  globalData_0057bbd8 = listBox;
  expr = VarString_HasExpr((VarString *)(uintptr_t)(listBox + 0xbf8));
  if (expr != '\0') {
    VarString_EvalReal((VarString *)(uintptr_t)(listBox + 0xbf8), (Task *)(uintptr_t)(listBox));
  }
  globalData_0057bbd8 = 0;
  expr = VarString_HasExpr((VarString *)(uintptr_t)(listBox + 0xc48));
  if (expr != '\0') {
    floatValue6 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(listBox + 0xc48), (Task *)(uintptr_t)(listBox));
    stackInt_8 = (int32_t)(int64_t)ROUND(floatValue6);
    loadEvent = 0;
    if (0 < *(int32_t *)(listBox + 0xbe0)) {
      ptrVal4 = (int32_t *)(listBox + 0xe0);
      do {
        if (stackInt_8 == *ptrVal4) {
          *(int32_t *)(listBox + 0xbe4) = loadEvent;
          *(int32_t *)(listBox + 0xbe8) = stackInt_8;
          break;
        }
        loadEvent = loadEvent + 1;
        ptrVal4 = ptrVal4 + 0xb;
      } while (loadEvent < *(int32_t *)(listBox + 0xbe0));
    }
  }
  uintPtr5 = *(uint32_t **)(listBox + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uintPtr5;
      if (ptrVal4 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      loadEvent = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
