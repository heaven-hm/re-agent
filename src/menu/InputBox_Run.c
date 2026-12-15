/*
 * Project I.G.I. (2000) - decompiled function 0041D450
 *
 * Name      : InputBox_Run
 * Module    : menu
 * Signature : void InputBox_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.917, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void InputBox_Run(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  char *codePointer5;

  integerValue2 = MenuManager_GetInput(*(uint32_t *)(parameter1 + 0x44));
  if (*(char *)(integerValue2 + 3) == '\0') {
    if (*(char *)(parameter1 + 0x195) == '\0') {
      MenuWindow_HitTest(parameter1,*(uint32_t *)(parameter1 + 0x20),*(uint32_t *)(parameter1 + 0x24),
                         *(uint32_t *)(parameter1 + 0x28),*(uint32_t *)(parameter1 + 0x2c),0,0);
      if ((*(char *)(parameter1 + 0x4b) != '\0') || (*(int32_t *)(parameter1 + 0x50) == -7)) {
        MenuManager_Pause(*(uint32_t *)(parameter1 + 0x44));
        unsignedValue3 = 0xffffffff;
        *(uint8_t *)(parameter1 + 0x195) = 1;
        codePointer5 = (char *)(parameter1 + 0x54);
        do {
          if (unsignedValue3 == 0) break;
          unsignedValue3 = unsignedValue3 - 1;
          characterValue1 = *codePointer5;
          codePointer5 = codePointer5 + 1;
        } while (characterValue1 != '\0');
        *(uint32_t *)(parameter1 + 0x1a0) = ~unsignedValue3 - 1;
        Sound_PlayName(string_menu_k01_0053b650,0,0);
      }
    }
    else {
      integerValue2 = Keys_GetCount();
      if (integerValue2 != 0) {
        do {
          integerValue2 = Keys_Pop();
          unsignedValue3 = 0xffffffff;
          codePointer5 = (char *)(parameter1 + 0x54);
          do {
            if (unsignedValue3 == 0) break;
            unsignedValue3 = unsignedValue3 - 1;
            characterValue1 = *codePointer5;
            codePointer5 = codePointer5 + 1;
          } while (characterValue1 != '\0');
          integerValue4 = ~unsignedValue3 - 1;
          switch(integerValue2) {
          case -10:
            *(int32_t *)(parameter1 + 0x1a0) = integerValue4;
            break;
          case -9:
            *(uint32_t *)(parameter1 + 0x1a0) = 0;
            break;
          case -8:
            MenuManager_Resume(*(uint32_t *)(parameter1 + 0x44));
            *(uint8_t *)(parameter1 + 0x195) = 0;
            break;
          case -7:
            MenuManager_Resume(*(uint32_t *)(parameter1 + 0x44));
            *(uint8_t *)(parameter1 + 0x195) = 0;
            characterValue1 = VarString_HasExpr(parameter1 + 0x144);
            if (characterValue1 != '\0') {
              VarString_EvalReal(parameter1 + 0x144,parameter1);
            }
            break;
          case -6:
            if (*(int32_t *)(parameter1 + 0x1a0) < integerValue4) {
              InputBox_DeleteChar(parameter1,*(int32_t *)(parameter1 + 0x1a0));
            }
            break;
          case -5:
            if (0 < *(int32_t *)(parameter1 + 0x1a0)) {
              InputBox_DeleteChar(parameter1,*(int32_t *)(parameter1 + 0x1a0) + -1);
            }
            break;
          case -4:
          case -3:
            break;
          case -2:
            integerValue2 = *(int32_t *)(parameter1 + 0x1a0) + 1;
            if (integerValue4 < integerValue2) {
              integerValue2 = integerValue4;
            }
            *(int32_t *)(parameter1 + 0x1a0) = integerValue2;
            break;
          case -1:
            unsignedValue3 = *(int32_t *)(parameter1 + 0x1a0) - 1;
            *(uint32_t *)(parameter1 + 0x1a0) = unsignedValue3 & ((int32_t)unsignedValue3 < 0) - 1;
            break;
          default:
            if (((integerValue4 < *(int32_t *)(parameter1 + 0x1a4) + -1) && (integerValue2 != 0)) && ((char)integerValue2 != '\"'))
            {
              InputBox_InsertChar(parameter1,*(uint32_t *)(parameter1 + 0x1a0),integerValue2);
            }
          }
          integerValue2 = Keys_GetCount();
        } while (integerValue2 != 0);
      }
    }
  }
  else {
    *(uint8_t *)(parameter1 + 0x195) = 0;
    *(uint32_t *)(parameter1 + 0x50) = 0;
  }
  unsignedValue3 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue3 & 0xffff) * 4))(parameter1);
  return;
}
