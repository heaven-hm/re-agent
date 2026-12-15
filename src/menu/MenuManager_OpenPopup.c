/*
 * Project I.G.I. (2000) - decompiled function 004188B0
 *
 * Name      : MenuManager_OpenPopup
 * Module    : menu
 * Signature : void MenuManager_OpenPopup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_OpenPopup(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = Task_FindById(*(uint32_t *)(parameter1 + 0x24));
  *(int32_t *)(parameter1 + 0x34) = integerValue1;
  if (integerValue1 != 0) {
    integerValue2 = MenuWindow_GetLoadEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])(integerValue1);
    }
    MenuManager_ArrangeWindow(parameter1,*(uint32_t *)(parameter1 + 0x34));
    MenuManager_CollectItems(parameter1,*(uint32_t *)(parameter1 + 0x34));
    *(uint8_t *)(parameter1 + 0x27cd) = 0;
    *(uint8_t *)(parameter1 + 0x27ce) = 0;
    *(uint8_t *)(parameter1 + 0x27cc) = 0;
    *(uint8_t *)(parameter1 + 0x27cf) = 1;
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(parameter1 + 0x34) + 0x1c) * 4))
              (*(int32_t *)(parameter1 + 0x34));
    *(uint8_t *)(parameter1 + 0x27cf) = 0;
  }
  return;
}
