/*
 * Project I.G.I. (2000) - decompiled function 0041EC70
 *
 * Name      : ListBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t ListBox_LoadParameters(int32_t param1)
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

uint32_t ListBox_LoadParameters(int32_t param1)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t type;
  int32_t intValue5;

  intValue5 = *(int32_t *)(param1 + 0xd4);
  intValue1 = *(int32_t *)(param1 + 0xbe8);
  intValue2 = *(int32_t *)(param1 + 0xd8);
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue5 + 0x1c) * 4))(intValue5);
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c) * 4))(intValue2);
  intValue3 = *(int32_t *)(param1 + 0xbe0);
  if (intValue3 != 0) {
    if ((*(char *)(intValue5 + 0x4b) == '\0') && (*(int32_t *)(param1 + 0x50) != -1)) {
      if ((*(char *)(intValue2 + 0x4b) != '\0') || (*(int32_t *)(param1 + 0x50) == -2)) {
        *(int32_t *)(param1 + 0xbe4) = (*(int32_t *)(param1 + 0xbe4) + 1) % intValue3;
      }
    }
    else {
      intValue5 = *(int32_t *)(param1 + 0xbe4) + -1;
      *(int32_t *)(param1 + 0xbe4) = intValue5;
      if (intValue5 == -1) {
        *(int32_t *)(param1 + 0xbe4) = intValue3 + -1;
      }
    }
    *(uint32_t *)(param1 + 0xbe8) =
         *(uint32_t *)(param1 + 0xe0 + *(int32_t *)(param1 + 0xbe4) * 0x2c);
  }
  *(uint32_t *)(param1 + 0x50) = 0;
  if (intValue1 != *(int32_t *)(param1 + 0xbe8)) {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    VarString_EvalReal((VarString *)(uintptr_t)(param1 + 0xce8), (Task *)(uintptr_t)(param1));
  }
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(param1);
  return 0;
}
