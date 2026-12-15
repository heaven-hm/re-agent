/*
 * Project I.G.I. (2000) - decompiled function 0041EC70
 *
 * Name      : ListBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t ListBox_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ListBox_LoadParameters(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;

  iVal5 = *(int32_t *)(arg1 + 0xd4);
  iVal1 = *(int32_t *)(arg1 + 0xbe8);
  iVal2 = *(int32_t *)(arg1 + 0xd8);
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c) * 4))(iVal5);
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c) * 4))(iVal2);
  iVal3 = *(int32_t *)(arg1 + 0xbe0);
  if (iVal3 != 0) {
    if ((*(char *)(iVal5 + 0x4b) == '\0') && (*(int32_t *)(arg1 + 0x50) != -1)) {
      if ((*(char *)(iVal2 + 0x4b) != '\0') || (*(int32_t *)(arg1 + 0x50) == -2)) {
        *(int32_t *)(arg1 + 0xbe4) = (*(int32_t *)(arg1 + 0xbe4) + 1) % iVal3;
      }
    }
    else {
      iVal5 = *(int32_t *)(arg1 + 0xbe4) + -1;
      *(int32_t *)(arg1 + 0xbe4) = iVal5;
      if (iVal5 == -1) {
        *(int32_t *)(arg1 + 0xbe4) = iVal3 + -1;
      }
    }
    *(uint32_t *)(arg1 + 0xbe8) =
         *(uint32_t *)(arg1 + 0xe0 + *(int32_t *)(arg1 + 0xbe4) * 0x2c);
  }
  *(uint32_t *)(arg1 + 0x50) = 0;
  if (iVal1 != *(int32_t *)(arg1 + 0xbe8)) {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    VarString_EvalReal(arg1 + 0xce8,arg1);
  }
  uVal4 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal4 & 0xffff) * 4))(arg1);
  return;
}
