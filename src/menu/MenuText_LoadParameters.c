/*
 * Project I.G.I. (2000) - decompiled function 00421070
 *
 * Name      : MenuText_LoadParameters
 * Module    : menu
 * Signature : uint32_t MenuText_LoadParameters(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuText_LoadParameters(int32_t param1)
{
  char charValue1;
  uint32_t type;
  char * charPtr3;

  if (*(int32_t *)(param1 + 0x11c) != 0) {
    MenuWindow_HitTest((MenuWindow *)(uintptr_t)(param1), (int)(*(uint32_t *)(param1 + 0x20)), (int)(*(uint32_t *)(param1 + 0x24)), (int)(*(uint32_t *)(param1 + 0x28)), (int)(*(uint32_t *)(param1 + 0x2c)), (int *)(uintptr_t)(0), (int *)(uintptr_t)(0));
    if ((*(char *)(param1 + 0x49) != '\0') && (*(char *)(param1 + 0x48) == '\0')) {
      MenuManager_FocusItem((MenuManager *)(uintptr_t)(*(uint32_t *)(param1 + 0x44)), (MenuWindow *)(uintptr_t)(param1));
    }
    if (((*(char *)(param1 + 0x4b) != '\0') || (*(int32_t *)(param1 + 0x50) == -7)) &&
       (charValue1 = VarString_HasExpr((VarString *)(uintptr_t)(param1 + 0x11c)), charValue1 != '\0')) {
      VarString_EvalReal((VarString *)(uintptr_t)(param1 + 0x11c), (Task *)(uintptr_t)(param1));
      charPtr3 = (char *)(param1 + 0xd4);
      if (*(char *)(param1 + 0xd4) == '\0') {
        charPtr3 = string_menu_sel_0053b764;
      }
      Sound_PlayName(charPtr3,0,0);
    }
  }
  *(uint32_t *)(param1 + 0x50) = 0;
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(param1);
  return 0;
}
