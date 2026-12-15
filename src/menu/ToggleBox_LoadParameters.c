/*
 * Project I.G.I. (2000) - decompiled function 0041E020
 *
 * Name      : ToggleBox_LoadParameters
 * Module    : menu
 * Signature : uint32_t ToggleBox_LoadParameters(int32_t arg1)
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

uint32_t ToggleBox_LoadParameters(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;

  iVal1 = *(int32_t *)(arg1 + 0x94);
  uVal2 = *(uint32_t *)(arg1 + 0x24);
  iVal3 = *(int32_t *)(arg1 + 0x20);
  iVal4 = *(int32_t *)(arg1 + 0x28);
  uVal5 = *(uint32_t *)(arg1 + 0x2c);
  iVal6 = *(int32_t *)(arg1 + 0x98);
  *(uint32_t *)(iVal1 + 0x24) = uVal2;
  iVal8 = iVal4 >> 1;
  *(int32_t *)(iVal1 + 0x20) = iVal3;
  *(int32_t *)(iVal1 + 0x28) = iVal8;
  *(uint32_t *)(iVal1 + 0x2c) = uVal5;
  *(int32_t *)(iVal6 + 0x20) = iVal3 + iVal8;
  *(uint32_t *)(iVal6 + 0x24) = uVal2;
  *(int32_t *)(iVal6 + 0x28) = iVal4 - iVal8;
  *(uint32_t *)(iVal6 + 0x2c) = uVal5;
  MenuWindow_HitTest(iVal1,*(uint32_t *)(iVal1 + 0x20),*(uint32_t *)(iVal1 + 0x24),
                     *(uint32_t *)(iVal1 + 0x28),*(uint32_t *)(iVal1 + 0x2c),0,0);
  MenuWindow_HitTest(iVal6,*(uint32_t *)(iVal6 + 0x20),*(uint32_t *)(iVal6 + 0x24),
                     *(uint32_t *)(iVal6 + 0x28),*(uint32_t *)(iVal6 + 0x2c),0,0);
  if (((*(char *)(iVal1 + 0x4b) == '\0') && (*(int32_t *)(arg1 + 0x50) != -1)) ||
     (*(int32_t *)(arg1 + 0xa4) != 0)) {
    if (((*(char *)(iVal6 + 0x4b) != '\0') || (*(int32_t *)(arg1 + 0x50) == -2)) &&
       (*(int32_t *)(arg1 + 0xa4) != 0)) {
      Sound_PlayName(string_menu_high_00539a70,0,0);
      *(uint32_t *)(arg1 + 0xa4) = 0;
    }
  }
  else {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    *(uint32_t *)(arg1 + 0xa4) = 1;
  }
  uVal7 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal7 & 0xffff) * 4))(arg1);
  return;
}
