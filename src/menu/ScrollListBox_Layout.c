/*
 * Project I.G.I. (2000) - decompiled function 0041C310
 *
 * Name      : ScrollListBox_Layout
 * Module    : menu
 * Signature : void ScrollListBox_Layout(ScrollListBox * scrollListBox)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_Layout(ScrollListBox * scrollListBox)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(scrollListBox));
  char expr;
  uint32_t string;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t * ptrVal5;
  int32_t loadEvent;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  int32_t intValue9;
  long double floatValue10;
  int32_t stackInt_8;

  ScrollListBox_Clear((ScrollListBox *)(uintptr_t)(listBox));
  globalData_0057bbb0 = listBox;
  expr = VarString_HasExpr((VarString *)(uintptr_t)(listBox + 0x12b0));
  if (expr != '\0') {
    VarString_EvalReal((VarString *)(uintptr_t)(listBox + 0x12b0), (Task *)(uintptr_t)(listBox));
  }
  globalData_0057bbb0 = 0;
  loadEvent = 0;
  if (0 < *(int32_t *)(listBox + 0x1254)) {
    uintPtr8 = (uint32_t *)(listBox + 0x98);
    do {
      string = MenuManager_GetString((MenuManager *)(uintptr_t)(*(uint32_t *)(listBox + 0x44)), (const char *)(uintptr_t)(uintPtr8 + -0x10));
      *uintPtr8 = string;
      loadEvent = loadEvent + 1;
      uintPtr8 = uintPtr8 + 0x12;
    } while (loadEvent < *(int32_t *)(listBox + 0x1254));
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(listBox + 0x1300));
  if (expr != '\0') {
    floatValue10 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(listBox + 0x1300), (Task *)(uintptr_t)(listBox));
    loadEvent = *(int32_t *)(listBox + 0x1254);
    stackInt_8 = (int32_t)(int64_t)ROUND(floatValue10);
    intValue3 = 0;
    if (0 < loadEvent) {
      ptrVal5 = (int32_t *)(listBox + 0x54);
      do {
        if (stackInt_8 == *ptrVal5) {
          *(int32_t *)(listBox + 0x129c) = intValue3;
          *(int32_t *)(listBox + 0x12a0) = stackInt_8;
          goto label_0041c3f0;
        }
        intValue3 = intValue3 + 1;
        ptrVal5 = ptrVal5 + 0x12;
      } while (intValue3 < loadEvent);
    }
  }
  loadEvent = *(int32_t *)(listBox + 0x1254);
  *(uint32_t *)(listBox + 0x129c) = 0;
  if (loadEvent == 0) {
    string = 0;
  }
  else {
    string = *(uint32_t *)(listBox + 0x54);
  }
  *(uint32_t *)(listBox + 0x12a0) = string;
label_0041c3f0:
  intValue3 = (*(int32_t *)(listBox + 0x2c) + -4) / *(int32_t *)(listBox + 0x13f0);
  *(bool *)(listBox + 0x12a9) = intValue3 < loadEvent;
  if (intValue3 < loadEvent) {
    intValue9 = *(int32_t *)(*(int32_t *)(listBox + 0x13f4) + 0x28);
    SlideBar_SetRange((SlideBar *)(uintptr_t)(*(int32_t *)(listBox + 0x13f4)), (int)((*(int32_t *)(listBox + 0x28) + *(int32_t *)(listBox + 0x20)) - intValue9), (int)(*(uint32_t *)(listBox + 0x24)), (int)(0), (int)(*(int32_t *)(listBox + 0x2c)), (int)((loadEvent - intValue3) + 1));
    intValue9 = intValue9 + 2;
  }
  else {
    intValue9 = 0;
  }
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x20) = *(uint32_t *)(listBox + 0x20);
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x24) = *(uint32_t *)(listBox + 0x24);
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x2c) = *(uint32_t *)(listBox + 0x2c);
  *(int32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x28) = *(int32_t *)(listBox + 0x28) - intValue9;
  *(uint8_t *)(listBox + 0x12aa) = 0;
  *(uint32_t *)(listBox + 0x12a4) = 0xffffffff;
  uintPtr7 = *(uint32_t **)(listBox + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uintPtr7;
      if (ptrVal5 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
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
