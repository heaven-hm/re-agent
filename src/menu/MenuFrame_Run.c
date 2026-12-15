/*
 * Project I.G.I. (2000) - decompiled function 00422A50
 *
 * Name      : MenuFrame_Run
 * Module    : menu
 * Signature : void MenuFrame_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuFrame_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint16_t extraOutputRegister;

  if (*(char *)(parameter1 + 0x4c) != '\0') {
    MenuWindow_HitTest(parameter1,*(uint32_t *)(parameter1 + 0x20),*(uint32_t *)(parameter1 + 0x24),
                       *(uint32_t *)(parameter1 + 0x28),*(uint32_t *)(parameter1 + 0x2c),0,0);
    if ((*(char *)(parameter1 + 0x49) != '\0') && (*(char *)(parameter1 + 0x48) == '\0')) {
      MenuManager_FocusItem(*(uint32_t *)(parameter1 + 0x44),parameter1);
    }
    pointerValue1 = *(int32_t **)(parameter1 + 8);
    if (*pointerValue1 != 0) {
      while (pointerValue1 != (int32_t *)0x0) {
        unsignedValue3 = MenuWindow_GetType();
        characterValue2 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((int16_t)pointerValue1[7]) & 0xFFFFULL))),unsignedValue3);
        if (characterValue2 != '\0') {
          pointerValue1[0x14] = *(int32_t *)(parameter1 + 0x50);
          *(uint8_t *)((int32_t)pointerValue1 + 0x4d) = *(uint8_t *)(parameter1 + 0x4d);
        }
        pointerValue1 = (int32_t *)*pointerValue1;
        if ((pointerValue1 == (int32_t *)0x0) || (*pointerValue1 == 0)) break;
      }
    }
  }
  *(uint32_t *)(parameter1 + 0x50) = 0;
  unsignedValue4 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue4 & 0xffff) * 4))(parameter1);
  return;
}
