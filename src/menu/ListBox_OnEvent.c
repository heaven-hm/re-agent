/*
 * Project I.G.I. (2000) - decompiled function 0041F030
 *
 * Name      : ListBox_OnEvent
 * Module    : menu
 * Signature : void ListBox_OnEvent(int32_t parameter1)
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

void ListBox_OnEvent(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  uint32_t *unsignedPointer5;
  long double floatValue6;
  int32_t stackIntegerValue_8;

  ListBox_Clear(parameter1);
  globalData_0057bbd8 = parameter1;
  characterValue1 = VarString_HasExpr(parameter1 + 0xbf8);
  if (characterValue1 != '\0') {
    VarString_EvalReal(parameter1 + 0xbf8,parameter1);
  }
  globalData_0057bbd8 = 0;
  characterValue1 = VarString_HasExpr(parameter1 + 0xc48);
  if (characterValue1 != '\0') {
    floatValue6 = (long double)VarString_EvalReal(parameter1 + 0xc48,parameter1);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue6);
    integerValue2 = 0;
    if (0 < *(int32_t *)(parameter1 + 0xbe0)) {
      pointerValue4 = (int32_t *)(parameter1 + 0xe0);
      do {
        if (stackIntegerValue_8 == *pointerValue4) {
          *(int32_t *)(parameter1 + 0xbe4) = integerValue2;
          *(int32_t *)(parameter1 + 0xbe8) = stackIntegerValue_8;
          break;
        }
        integerValue2 = integerValue2 + 1;
        pointerValue4 = pointerValue4 + 0xb;
      } while (integerValue2 < *(int32_t *)(parameter1 + 0xbe0));
    }
  }
  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue4 = (int32_t *)*unsignedPointer5;
      if (pointerValue4 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue2 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]])(unsignedPointer5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer5 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  return;
}
