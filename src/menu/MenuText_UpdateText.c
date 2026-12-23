/*
 * Project I.G.I. (2000) - decompiled function 00420BC0
 *
 * Name      : MenuText_UpdateText
 * Module    : menu
 * Signature : void MenuText_UpdateText(MenuText * menuText)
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

void MenuText_UpdateText(MenuText * menuText)
{
  int32_t material = (int32_t)igi_guest_addr((const void *)(menuText));
  int32_t * ptrVal1;
  uint32_t string;
  uint32_t uintValue3;
  int32_t updateTextEvent;
  uint32_t * uintPtr5;

  *(uint32_t *)(material + 0x28) = 0;
  *(uint32_t *)(material + 0x2c) = 0;
  if ((*(int32_t *)(material + 0x44) != 0) && (*(int32_t *)(material + 0x114) != 0)) {
    string = MenuManager_GetString((MenuManager *)(uintptr_t)(*(int32_t *)(material + 0x44)), (const char *)(uintptr_t)(material + 0x54));
    Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(material + 0x114)), (const char *)(uintptr_t)(string));
    string = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(material + 0x114)));
    *(uint32_t *)(material + 0x28) = string;
    string = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(material + 0x114)));
    *(uint32_t *)(material + 0x2c) = string;
  }
  uintPtr5 = *(uint32_t **)(material + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      updateTextEvent = MenuWindow_GetUpdateTextEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[updateTextEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[updateTextEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
