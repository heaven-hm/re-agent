/*
 * Project I.G.I. (2000) - decompiled function 0041D450
 *
 * Name      : InputBox_Run
 * Module    : menu
 * Signature : void InputBox_Run(InputBox * ib)
 * Evidence  : CFG gate PASS, structural score 0.917, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void InputBox_Run(InputBox * ib)
{
  int32_t indexB = (int32_t)igi_guest_addr((const void *)(ib));
  char expr;
  int32_t input;
  uint32_t type;
  int32_t intValue4;
  char * charPtr5;

  input = MenuManager_GetInput((MenuManager *)(uintptr_t)(*(uint32_t *)(indexB + 0x44)));
  if (*(char *)(input + 3) == '\0') {
    if (*(char *)(indexB + 0x195) == '\0') {
      MenuWindow_HitTest((MenuWindow *)(uintptr_t)(indexB), (int)(*(uint32_t *)(indexB + 0x20)), (int)(*(uint32_t *)(indexB + 0x24)), (int)(*(uint32_t *)(indexB + 0x28)), (int)(*(uint32_t *)(indexB + 0x2c)), (int *)(uintptr_t)(0), (int *)(uintptr_t)(0));
      if ((*(char *)(indexB + 0x4b) != '\0') || (*(int32_t *)(indexB + 0x50) == -7)) {
        MenuManager_Pause((MenuManager *)(uintptr_t)(*(uint32_t *)(indexB + 0x44)));
        type = 0xffffffff;
        *(uint8_t *)(indexB + 0x195) = 1;
        charPtr5 = (char *)(indexB + 0x54);
        do {
          if (type == 0) break;
          type = type - 1;
          expr = *charPtr5;
          charPtr5 = charPtr5 + 1;
        } while (expr != '\0');
        *(uint32_t *)(indexB + 0x1a0) = ~type - 1;
        Sound_PlayName(string_menu_k01_0053b650,0,0);
      }
    }
    else {
      input = Keys_GetCount();
      if (input != 0) {
        do {
          input = Keys_Pop();
          type = 0xffffffff;
          charPtr5 = (char *)(indexB + 0x54);
          do {
            if (type == 0) break;
            type = type - 1;
            expr = *charPtr5;
            charPtr5 = charPtr5 + 1;
          } while (expr != '\0');
          intValue4 = ~type - 1;
          switch(igi_float_bits(input)) {
          case 3240099840u:
            *(int32_t *)(indexB + 0x1a0) = intValue4;
            break;
          case 3239051264u:
            *(uint32_t *)(indexB + 0x1a0) = 0;
            break;
          case 3238002688u:
            MenuManager_Resume((MenuManager *)(uintptr_t)(*(uint32_t *)(indexB + 0x44)));
            *(uint8_t *)(indexB + 0x195) = 0;
            break;
          case 3235905536u:
            MenuManager_Resume((MenuManager *)(uintptr_t)(*(uint32_t *)(indexB + 0x44)));
            *(uint8_t *)(indexB + 0x195) = 0;
            expr = VarString_HasExpr((VarString *)(uintptr_t)(indexB + 0x144));
            if (expr != '\0') {
              VarString_EvalReal((VarString *)(uintptr_t)(indexB + 0x144), (Task *)(uintptr_t)(indexB));
            }
            break;
          case 3233808384u:
            if (*(int32_t *)(indexB + 0x1a0) < intValue4) {
              InputBox_DeleteChar((InputBox *)(uintptr_t)(indexB), (int)(*(int32_t *)(indexB + 0x1a0)));
            }
            break;
          case 3231711232u:
            if (0 < *(int32_t *)(indexB + 0x1a0)) {
              InputBox_DeleteChar((InputBox *)(uintptr_t)(indexB), (int)(*(int32_t *)(indexB + 0x1a0) + -1));
            }
            break;
          case 3229614080u:
          case 3225419776u:
            break;
          case 3221225472u:
            input = *(int32_t *)(indexB + 0x1a0) + 1;
            if (intValue4 < input) {
              input = intValue4;
            }
            *(int32_t *)(indexB + 0x1a0) = input;
            break;
          case 3212836864u:
            type = *(int32_t *)(indexB + 0x1a0) - 1;
            *(uint32_t *)(indexB + 0x1a0) = type & ((int32_t)type < 0) - 1;
            break;
          default:
            if (((intValue4 < *(int32_t *)(indexB + 0x1a4) + -1) && (input != 0)) && ((char)input != '\"'))
            {
              InputBox_InsertChar((InputBox *)(uintptr_t)(indexB), (int)(*(uint32_t *)(indexB + 0x1a0)), (char)(input));
            }
          }
          input = Keys_GetCount();
        } while (input != 0);
      }
    }
  }
  else {
    *(uint8_t *)(indexB + 0x195) = 0;
    *(uint32_t *)(indexB + 0x50) = 0;
  }
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(indexB);
  return;

}
