/*
 * Project I.G.I. (2000) - decompiled function 00418970
 *
 * Name      : MenuManager_Update_00418970
 * Module    : menu
 * Signature : void MenuManager_Update_00418970(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog+disambiguated (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_Update_00418970(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if ((*(int32_t *)(parameter1 + 0x30) != 0) && (*(int32_t *)(parameter1 + 0x28) != 9)) {
    Scene_Select(parameter1 + 0x266c,1);
    if (*(int32_t *)(parameter1 + 0x28) == 2) {
      integerValue1 = *(int32_t *)(parameter1 + 0x27c8);
      integerValue2 = StatusScreen_GetEvent_004E7530();
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])(integerValue1);
    }
    if (*(int32_t *)(parameter1 + 0x34) != 0) {
      integerValue1 = *(int32_t *)(parameter1 + 0x34);
      *(uint32_t *)(parameter1 + 0xd0) = *(uint32_t *)(parameter1 + 0xcc);
      integerValue2 = StatusScreen_GetEvent_004E7530();
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])(integerValue1);
    }
    if (*(int32_t *)(parameter1 + 0x30) != 0) {
      integerValue1 = *(int32_t *)(parameter1 + 0x28);
      if (((integerValue1 == 7) || (integerValue1 == 8)) || (integerValue1 == 0xf)) {
        *(uint32_t *)(parameter1 + 0xd0) = 0x10;
      }
      else {
        *(uint32_t *)(parameter1 + 0xd0) = *(uint32_t *)(parameter1 + 0xcc);
      }
      integerValue1 = *(int32_t *)(parameter1 + 0x30);
      integerValue2 = StatusScreen_GetEvent_004E7530();
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])(integerValue1);
    }
    AnimSound_LoadParameters();
  }
  *(uint32_t *)(parameter1 + 200) = *(uint32_t *)(parameter1 + 0xc4);
  *(uint32_t *)(parameter1 + 0xc4) = *(uint32_t *)(parameter1 + 0xcc);
  return;
}
