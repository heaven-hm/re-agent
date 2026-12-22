/*
 * Project I.G.I. (2000) - decompiled function 00422640
 *
 * Name      : MenuFrame_OnEvent
 * Module    : menu
 * Signature : uint32_t MenuFrame_OnEvent(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuFrame_OnEvent(int32_t param1, uint32_t param2)
{
  int32_t intValue1;
  uint32_t sprite;
  uint32_t changedEvent;
  uint32_t type;
  uint32_t * uintPtr5;
  uint8_t stackBytes_40 [64];

  if (*(int32_t *)(param1 + 0x44) != 0) {
    intValue1 = 0;
    uintPtr5 = (uint32_t *)(param1 + 0x94);
    do {
      intValue1 = intValue1 + 1;
      Game_DataSymbolLoad(stackBytes_40,string_s_d_spr_0053b848,param1 + 0x54,intValue1);
      sprite = MenuManager_FindSprite((MenuManager *)(uintptr_t)(*(uint32_t *)(param1 + 0x44)), (const char *)(uintptr_t)(stackBytes_40));
      *uintPtr5 = sprite;
      uintPtr5 = uintPtr5 + 1;
    } while (intValue1 < 8);
  }
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(param1,param2);
  return 0;
}
