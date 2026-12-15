/*
 * Project I.G.I. (2000) - decompiled function 0041BDD0
 *
 * Name      : ScrollListBox_Run
 * Module    : menu
 * Signature : void ScrollListBox_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_Run(int32_t parameter1)
{
  uint32_t unsignedValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t stackIntegerValue_18;
  int64_t lStack_14;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;
  uint8_t stackArray_4 [4];

  unsignedValue1 = *(uint32_t *)(parameter1 + 0x44);
  integerValue4 = *(int32_t *)(parameter1 + 0x13f8);
  stackIntegerValue_8 = MenuManager_GetInput(unsignedValue1);
  stackIntegerValue_c = (*(int32_t *)(parameter1 + 0x2c) + -4) / *(int32_t *)(parameter1 + 0x13f0);
  if (*(char *)(parameter1 + 0x12a9) == '\0') {
    integerValue3 = 0;
  }
  else {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(parameter1 + 0x13f4) + 0x1c) * 4))
              (*(int32_t *)(parameter1 + 0x13f4));
    integerValue3 = SlideBar_GetPos(*(uint32_t *)(parameter1 + 0x13f4));
  }
  MenuWindow_HitTest(integerValue4,*(uint32_t *)(integerValue4 + 0x20),*(uint32_t *)(integerValue4 + 0x24),
                     *(uint32_t *)(integerValue4 + 0x28),*(uint32_t *)(integerValue4 + 0x2c),stackArray_4,
                     &stackIntegerValue_18);
  if (*(char *)(integerValue4 + 0x4b) != '\0') {
    integerValue4 = (stackIntegerValue_18 - *(int32_t *)(integerValue4 + 0x24)) / *(int32_t *)(parameter1 + 0x13f0) + integerValue3;
    if ((integerValue4 == *(int32_t *)(parameter1 + 0x129c)) || (*(int32_t *)(parameter1 + 0x1254) <= integerValue4)) {
      integerValue4 = Frames_GetUpdateCounter();
      integerValue6 = Frames_Get();
      lStack_14 = (int64_t)ROUND((double)integerValue6 * 0.5);
      if ((*(int32_t *)(parameter1 + 0x12a4) != -1) &&
         (integerValue4 - *(int32_t *)(parameter1 + 0x12a4) < (int32_t)lStack_14)) {
        characterValue2 = VarString_HasExpr(parameter1 + 0x13a0);
        if (characterValue2 != '\0') {
          VarString_EvalReal(parameter1 + 0x13a0,parameter1);
        }
      }
      *(int32_t *)(parameter1 + 0x12a4) = integerValue4;
    }
    else {
      *(int32_t *)(parameter1 + 0x129c) = integerValue4;
      unsignedValue5 = Frames_GetUpdateCounter();
      *(uint32_t *)(parameter1 + 0x12a4) = unsignedValue5;
      Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
    }
  }
  if (*(char *)(parameter1 + 0x12aa) != '\0') {
    integerValue4 = Keys_GetCount();
    while (integerValue4 != 0) {
      unsignedValue5 = Keys_Pop();
      switch(unsignedValue5) {
      case 0xfffffff5:
        MenuManager_EnableInput(unsignedValue1);
        *(uint8_t *)(parameter1 + 0x12aa) = 0;
        break;
      case 0xfffffff9:
        characterValue2 = VarString_HasExpr(parameter1 + 0x13a0);
        if (characterValue2 != '\0') {
          VarString_EvalReal(parameter1 + 0x13a0,parameter1);
        }
        break;
      case 0xfffffffc:
        if (*(int32_t *)(parameter1 + 0x129c) < *(int32_t *)(parameter1 + 0x1254) + -1) {
          integerValue4 = *(int32_t *)(parameter1 + 0x129c) + 1;
          *(int32_t *)(parameter1 + 0x129c) = integerValue4;
          if (integerValue3 + stackIntegerValue_c < integerValue4) {
            SlideBar_SetPos(*(uint32_t *)(parameter1 + 0x13f4),integerValue3 + 1);
          }
          Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
        }
        break;
      case 0xfffffffd:
        if (0 < *(int32_t *)(parameter1 + 0x129c)) {
          integerValue4 = *(int32_t *)(parameter1 + 0x129c) + -1;
          *(int32_t *)(parameter1 + 0x129c) = integerValue4;
          if (integerValue4 < integerValue3) {
            SlideBar_SetPos(*(uint32_t *)(parameter1 + 0x13f4),integerValue3 + -1);
          }
          Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
        }
      }
      integerValue4 = Keys_GetCount();
    }
  }
  if (*(char *)(stackIntegerValue_8 + 5) != '\0') {
    *(uint8_t *)(parameter1 + 0x12aa) = 1;
    MenuManager_DisableInput(unsignedValue1);
  }
  *(uint32_t *)(parameter1 + 0x12a0) =
       *(uint32_t *)(parameter1 + 0x54 + *(int32_t *)(parameter1 + 0x129c) * 0x48);
  unsignedValue7 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue7 & 0xffff) * 4))(parameter1);
  return;
}
