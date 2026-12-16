/*
 * Project I.G.I. (2000) - decompiled function 00418970
 *
 * Name      : MenuManager_Update_00418970
 * Module    : menu
 * Signature : uint32_t MenuManager_Update_00418970(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog+disambiguated (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuManager_Update_00418970(int32_t param1)
{
  int32_t intValue1;
  int32_t drawEvent;

  if ((*(int32_t *)(param1 + 0x30) != 0) && (*(int32_t *)(param1 + 0x28) != 9)) {
    Scene_Select((Scene *)(uintptr_t)(param1 + 0x266c), (int)(1));
    if (*(int32_t *)(param1 + 0x28) == 2) {
      intValue1 = *(int32_t *)(param1 + 0x27c8);
      drawEvent = Screen_GetDrawEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])(intValue1);
    }
    if (*(int32_t *)(param1 + 0x34) != 0) {
      intValue1 = *(int32_t *)(param1 + 0x34);
      *(uint32_t *)(param1 + 0xd0) = *(uint32_t *)(param1 + 0xcc);
      drawEvent = Screen_GetDrawEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])(intValue1);
    }
    if (*(int32_t *)(param1 + 0x30) != 0) {
      intValue1 = *(int32_t *)(param1 + 0x28);
      if (((intValue1 == 7) || (intValue1 == 8)) || (intValue1 == 0xf)) {
        *(uint32_t *)(param1 + 0xd0) = 0x10;
      }
      else {
        *(uint32_t *)(param1 + 0xd0) = *(uint32_t *)(param1 + 0xcc);
      }
      intValue1 = *(int32_t *)(param1 + 0x30);
      drawEvent = Screen_GetDrawEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])(intValue1);
    }
    Debug_Log();
  }
  *(uint32_t *)(param1 + 200) = *(uint32_t *)(param1 + 0xc4);
  *(uint32_t *)(param1 + 0xc4) = *(uint32_t *)(param1 + 0xcc);
  return 0;
}
