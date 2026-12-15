/*
 * Project I.G.I. (2000) - decompiled function 004188B0
 *
 * Name      : MenuManager_OpenPopup
 * Module    : menu
 * Signature : uint32_t MenuManager_OpenPopup(int32_t arg1)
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

uint32_t MenuManager_OpenPopup(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal1 = Task_FindById(*(uint32_t *)(arg1 + 0x24));
  *(int32_t *)(arg1 + 0x34) = iVal1;
  if (iVal1 != 0) {
    iVal2 = MenuWindow_GetLoadEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])(iVal1);
    }
    MenuManager_ArrangeWindow(arg1,*(uint32_t *)(arg1 + 0x34));
    MenuManager_CollectItems(arg1,*(uint32_t *)(arg1 + 0x34));
    *(uint8_t *)(arg1 + 0x27cd) = 0;
    *(uint8_t *)(arg1 + 0x27ce) = 0;
    *(uint8_t *)(arg1 + 0x27cc) = 0;
    *(uint8_t *)(arg1 + 0x27cf) = 1;
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(arg1 + 0x34) + 0x1c) * 4))
              (*(int32_t *)(arg1 + 0x34));
    *(uint8_t *)(arg1 + 0x27cf) = 0;
  }
  return;
}
