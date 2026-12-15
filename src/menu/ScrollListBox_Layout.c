/*
 * Project I.G.I. (2000) - decompiled function 0041C310
 *
 * Name      : ScrollListBox_Layout
 * Module    : menu
 * Signature : void ScrollListBox_Layout(int32_t parameter1)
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

void ScrollListBox_Layout(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  int32_t integerValue9;
  long double floatValue10;
  int32_t stackIntegerValue_8;

  ScrollListBox_Clear(parameter1);
  globalData_0057bbb0 = parameter1;
  characterValue1 = VarString_HasExpr(parameter1 + 0x12b0);
  if (characterValue1 != '\0') {
    VarString_EvalReal(parameter1 + 0x12b0,parameter1);
  }
  globalData_0057bbb0 = 0;
  integerValue6 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x1254)) {
    unsignedPointer8 = (uint32_t *)(parameter1 + 0x98);
    do {
      unsignedValue2 = MenuManager_GetString(*(uint32_t *)(parameter1 + 0x44),unsignedPointer8 + -0x10);
      *unsignedPointer8 = unsignedValue2;
      integerValue6 = integerValue6 + 1;
      unsignedPointer8 = unsignedPointer8 + 0x12;
    } while (integerValue6 < *(int32_t *)(parameter1 + 0x1254));
  }
  characterValue1 = VarString_HasExpr(parameter1 + 0x1300);
  if (characterValue1 != '\0') {
    floatValue10 = (long double)VarString_EvalReal(parameter1 + 0x1300,parameter1);
    integerValue6 = *(int32_t *)(parameter1 + 0x1254);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue10);
    integerValue3 = 0;
    if (0 < integerValue6) {
      pointerValue5 = (int32_t *)(parameter1 + 0x54);
      do {
        if (stackIntegerValue_8 == *pointerValue5) {
          *(int32_t *)(parameter1 + 0x129c) = integerValue3;
          *(int32_t *)(parameter1 + 0x12a0) = stackIntegerValue_8;
          goto label_0041c3f0;
        }
        integerValue3 = integerValue3 + 1;
        pointerValue5 = pointerValue5 + 0x12;
      } while (integerValue3 < integerValue6);
    }
  }
  integerValue6 = *(int32_t *)(parameter1 + 0x1254);
  *(uint32_t *)(parameter1 + 0x129c) = 0;
  if (integerValue6 == 0) {
    unsignedValue2 = 0;
  }
  else {
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x54);
  }
  *(uint32_t *)(parameter1 + 0x12a0) = unsignedValue2;
label_0041c3f0:
  integerValue3 = (*(int32_t *)(parameter1 + 0x2c) + -4) / *(int32_t *)(parameter1 + 0x13f0);
  *(bool *)(parameter1 + 0x12a9) = integerValue3 < integerValue6;
  if (integerValue3 < integerValue6) {
    integerValue9 = *(int32_t *)(*(int32_t *)(parameter1 + 0x13f4) + 0x28);
    SlideBar_SetRange(*(int32_t *)(parameter1 + 0x13f4),
                      (*(int32_t *)(parameter1 + 0x28) + *(int32_t *)(parameter1 + 0x20)) - integerValue9,
                      *(uint32_t *)(parameter1 + 0x24),0,*(int32_t *)(parameter1 + 0x2c),(integerValue6 - integerValue3) + 1
                     );
    integerValue9 = integerValue9 + 2;
  }
  else {
    integerValue9 = 0;
  }
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x13f8) + 0x20) = *(uint32_t *)(parameter1 + 0x20);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x13f8) + 0x24) = *(uint32_t *)(parameter1 + 0x24);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x13f8) + 0x2c) = *(uint32_t *)(parameter1 + 0x2c);
  *(int32_t *)(*(int32_t *)(parameter1 + 0x13f8) + 0x28) = *(int32_t *)(parameter1 + 0x28) - integerValue9;
  *(uint8_t *)(parameter1 + 0x12aa) = 0;
  *(uint32_t *)(parameter1 + 0x12a4) = 0xffffffff;
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue5 = (int32_t *)*unsignedPointer7;
      if (pointerValue5 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue6 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue6 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue6 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}
