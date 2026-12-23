/*
 * Project I.G.I. (2000) - decompiled function 00421550
 *
 * Name      : MenuButton_Changed
 * Module    : menu
 * Signature : void MenuButton_Changed(MenuButton * menuButton, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuButton_Changed(MenuButton * menuButton, void * dataPtr)
{
  int32_t messageBox = (int32_t)igi_guest_addr((const void *)(menuButton));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t sprite;
  uint32_t uintValue2;
  uint32_t changedEvent;
  uint32_t type;

  if (*(int32_t *)(messageBox + 0x44) != 0) {
    sprite = MenuManager_FindSprite((MenuManager *)(uintptr_t)(*(int32_t *)(messageBox + 0x44)), (const char *)(uintptr_t)(messageBox + 0x54));
    *(int32_t *)(messageBox + 0x94) = sprite;
    if (sprite == 0) {
      *(uint32_t *)(messageBox + 0x28) = 0;
      *(uint32_t *)(messageBox + 0x2c) = 0;
    }
    else {
      uintValue2 = Sprite_Width((Sprite *)(uintptr_t)(sprite));
      *(uint32_t *)(messageBox + 0x28) = uintValue2;
      uintValue2 = Sprite_Height((Sprite *)(uintptr_t)(sprite));
      *(uint32_t *)(messageBox + 0x2c) = uintValue2;
    }
  }
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(messageBox,arg);
  return;

}
