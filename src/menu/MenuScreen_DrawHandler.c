/*
 * Project I.G.I. (2000) - decompiled function 00421C20
 *
 * Name      : MenuScreen_DrawHandler
 * Module    : menu
 * Signature : void MenuScreen_DrawHandler(MenuScreen * menuScreen)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuScreen_DrawHandler(MenuScreen * menuScreen)
{
  int32_t milliseconds = (int32_t)igi_guest_addr((const void *)(menuScreen));
  CodePointer * charPtr1;
  uint16_t type;
  int32_t drawEvent;
  uint32_t backgroundFX;

  type = MenuWindow_GetType();
  drawEvent = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + drawEvent * 0x180])(milliseconds);
  MenuScreen_DrawFrame((MenuScreen *)(uintptr_t)(milliseconds));
  if (*(int32_t *)(milliseconds + 0x98) != 0) {
    Text_Draw((Text *)(uintptr_t)(*(int32_t *)(milliseconds + 0x98)));
  }
  drawEvent = MenuManager_GetBackgroundFX((MenuManager *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x44)));
  if (drawEvent != 0) {
    drawEvent = MenuManager_GetBackgroundFX((MenuManager *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x44)));
    type = *(uint16_t *)(drawEvent + 0x1c);
    drawEvent = Screen_GetDrawEvent();
    charPtr1 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + drawEvent * 0x180];
    backgroundFX = MenuManager_GetBackgroundFX((MenuManager *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x44)));
    (*charPtr1)(backgroundFX);
  }
  if (*(int32_t *)(milliseconds + 0x94) != 0) {
    Text_Draw((Text *)(uintptr_t)(*(int32_t *)(milliseconds + 0x94)));
  }
  return;

}
