/*
 * Project I.G.I. (2000) - decompiled function 0041E420
 *
 * Name      : ToggleBox_Layout
 * Module    : menu
 * Signature : void ToggleBox_Layout(int32_t parameter1)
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

void ToggleBox_Layout(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;

  unsignedValue5 = *(uint32_t *)(parameter1 + 0x44);
  characterValue2 = VarString_HasExpr(parameter1 + 0xac);
  if (characterValue2 != '\0') {
    integerValue3 = MenuExpr_Eval(parameter1 + 0xac,parameter1);
    *(uint32_t *)(parameter1 + 0xa4) = (uint32_t)(integerValue3 != 0);
  }
  unsignedValue4 = MenuManager_GetString(unsignedValue5,&globalPointer_globalData_0053b688);
  Text_SetString(*(uint32_t *)(parameter1 + 0x9c),unsignedValue4);
  unsignedValue5 = MenuManager_GetString(unsignedValue5,&globalData_0053b684);
  Text_SetString(*(uint32_t *)(parameter1 + 0xa0),unsignedValue5);
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue3 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}
