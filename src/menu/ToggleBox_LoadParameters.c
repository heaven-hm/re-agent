/*
 * Project I.G.I. (2000) - decompiled function 0041E020
 *
 * Name      : ToggleBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t ToggleBox_LoadParameters(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ToggleBox_LoadParameters(int32_t param1)
{
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t type;
  int32_t intValue8;

  intValue1 = *(int32_t *)(param1 + 0x94);
  uintValue2 = *(uint32_t *)(param1 + 0x24);
  intValue3 = *(int32_t *)(param1 + 0x20);
  intValue4 = *(int32_t *)(param1 + 0x28);
  uintValue5 = *(uint32_t *)(param1 + 0x2c);
  intValue6 = *(int32_t *)(param1 + 0x98);
  *(uint32_t *)(intValue1 + 0x24) = uintValue2;
  intValue8 = intValue4 >> 1;
  *(int32_t *)(intValue1 + 0x20) = intValue3;
  *(int32_t *)(intValue1 + 0x28) = intValue8;
  *(uint32_t *)(intValue1 + 0x2c) = uintValue5;
  *(int32_t *)(intValue6 + 0x20) = intValue3 + intValue8;
  *(uint32_t *)(intValue6 + 0x24) = uintValue2;
  *(int32_t *)(intValue6 + 0x28) = intValue4 - intValue8;
  *(uint32_t *)(intValue6 + 0x2c) = uintValue5;
  MenuWindow_HitTest((MenuWindow *)(uintptr_t)(intValue1), (int)(*(uint32_t *)(intValue1 + 0x20)), (int)(*(uint32_t *)(intValue1 + 0x24)), (int)(*(uint32_t *)(intValue1 + 0x28)), (int)(*(uint32_t *)(intValue1 + 0x2c)), (int *)(uintptr_t)(0), (int *)(uintptr_t)(0));
  MenuWindow_HitTest((MenuWindow *)(uintptr_t)(intValue6), (int)(*(uint32_t *)(intValue6 + 0x20)), (int)(*(uint32_t *)(intValue6 + 0x24)), (int)(*(uint32_t *)(intValue6 + 0x28)), (int)(*(uint32_t *)(intValue6 + 0x2c)), (int *)(uintptr_t)(0), (int *)(uintptr_t)(0));
  if (((*(char *)(intValue1 + 0x4b) == '\0') && (*(int32_t *)(param1 + 0x50) != -1)) ||
     (*(int32_t *)(param1 + 0xa4) != 0)) {
    if (((*(char *)(intValue6 + 0x4b) != '\0') || (*(int32_t *)(param1 + 0x50) == -2)) &&
       (*(int32_t *)(param1 + 0xa4) != 0)) {
      Sound_PlayName(string_menu_high_00539a70,0,0);
      *(uint32_t *)(param1 + 0xa4) = 0;
    }
  }
  else {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    *(uint32_t *)(param1 + 0xa4) = 1;
  }
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(param1);
  return 0;
}
