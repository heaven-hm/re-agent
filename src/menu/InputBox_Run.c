/*
 * Project I.G.I. (2000) - decompiled function 0041D450
 *
 * Name      : InputBox_Run
 * Module    : menu
 * Signature : uint32_t InputBox_Run(int32_t arg1)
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

uint32_t InputBox_Run(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  char * cPtr5;

  iVal2 = MenuManager_GetInput(*(uint32_t *)(arg1 + 0x44));
  if (*(char *)(iVal2 + 3) == '\0') {
    if (*(char *)(arg1 + 0x195) == '\0') {
      MenuWindow_HitTest(arg1,*(uint32_t *)(arg1 + 0x20),*(uint32_t *)(arg1 + 0x24),
                         *(uint32_t *)(arg1 + 0x28),*(uint32_t *)(arg1 + 0x2c),0,0);
      if ((*(char *)(arg1 + 0x4b) != '\0') || (*(int32_t *)(arg1 + 0x50) == -7)) {
        MenuManager_Pause(*(uint32_t *)(arg1 + 0x44));
        uVal3 = 0xffffffff;
        *(uint8_t *)(arg1 + 0x195) = 1;
        cPtr5 = (char *)(arg1 + 0x54);
        do {
          if (uVal3 == 0) break;
          uVal3 = uVal3 - 1;
          cVal1 = *cPtr5;
          cPtr5 = cPtr5 + 1;
        } while (cVal1 != '\0');
        *(uint32_t *)(arg1 + 0x1a0) = ~uVal3 - 1;
        Sound_PlayName(string_menu_k01_0053b650,0,0);
      }
    }
    else {
      iVal2 = Keys_GetCount();
      if (iVal2 != 0) {
        do {
          iVal2 = Keys_Pop();
          uVal3 = 0xffffffff;
          cPtr5 = (char *)(arg1 + 0x54);
          do {
            if (uVal3 == 0) break;
            uVal3 = uVal3 - 1;
            cVal1 = *cPtr5;
            cPtr5 = cPtr5 + 1;
          } while (cVal1 != '\0');
          iVal4 = ~uVal3 - 1;
          switch(igi_float_bits(iVal2)) {
          case 3240099840u:
            *(int32_t *)(arg1 + 0x1a0) = iVal4;
            break;
          case 3239051264u:
            *(uint32_t *)(arg1 + 0x1a0) = 0;
            break;
          case 3238002688u:
            MenuManager_Resume(*(uint32_t *)(arg1 + 0x44));
            *(uint8_t *)(arg1 + 0x195) = 0;
            break;
          case 3235905536u:
            MenuManager_Resume(*(uint32_t *)(arg1 + 0x44));
            *(uint8_t *)(arg1 + 0x195) = 0;
            cVal1 = VarString_HasExpr(arg1 + 0x144);
            if (cVal1 != '\0') {
              VarString_EvalReal(arg1 + 0x144,arg1);
            }
            break;
          case 3233808384u:
            if (*(int32_t *)(arg1 + 0x1a0) < iVal4) {
              InputBox_DeleteChar(arg1,*(int32_t *)(arg1 + 0x1a0));
            }
            break;
          case 3231711232u:
            if (0 < *(int32_t *)(arg1 + 0x1a0)) {
              InputBox_DeleteChar(arg1,*(int32_t *)(arg1 + 0x1a0) + -1);
            }
            break;
          case 3229614080u:
          case 3225419776u:
            break;
          case 3221225472u:
            iVal2 = *(int32_t *)(arg1 + 0x1a0) + 1;
            if (iVal4 < iVal2) {
              iVal2 = iVal4;
            }
            *(int32_t *)(arg1 + 0x1a0) = iVal2;
            break;
          case 3212836864u:
            uVal3 = *(int32_t *)(arg1 + 0x1a0) - 1;
            *(uint32_t *)(arg1 + 0x1a0) = uVal3 & ((int32_t)uVal3 < 0) - 1;
            break;
          default:
            if (((iVal4 < *(int32_t *)(arg1 + 0x1a4) + -1) && (iVal2 != 0)) && ((char)iVal2 != '\"'))
            {
              InputBox_InsertChar(arg1,*(uint32_t *)(arg1 + 0x1a0),iVal2);
            }
          }
          iVal2 = Keys_GetCount();
        } while (iVal2 != 0);
      }
    }
  }
  else {
    *(uint8_t *)(arg1 + 0x195) = 0;
    *(uint32_t *)(arg1 + 0x50) = 0;
  }
  uVal3 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal3 & 0xffff) * 4))(arg1);
  return;
}
