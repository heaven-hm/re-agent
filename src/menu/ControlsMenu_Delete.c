/*
 * Project I.G.I. (2000) - decompiled function 00423350
 *
 * Name      : ControlsMenu_Delete
 * Module    : menu
 * Signature : void ControlsMenu_Delete(ControlsMenu * controlsMenu)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Delete(ControlsMenu * controlsMenu)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(controlsMenu));
  int32_t actionCount;
  int32_t * ptrVal2;

  actionCount = Config_GetActionCount();
  if (0 < actionCount) {
    ptrVal2 = (int32_t *)(param1 + 0x154);
    do {
      if (ptrVal2[-0x40] != 0) {
        Text_Free((Text *)(uintptr_t)(ptrVal2[-0x40]));
        ptrVal2[-0x40] = 0;
      }
      if (*ptrVal2 != 0) {
        Text_Free((Text *)(uintptr_t)(*ptrVal2));
        *ptrVal2 = 0;
      }
      ptrVal2 = ptrVal2 + 1;
      actionCount = actionCount + -1;
    } while (actionCount != 0);
  }
  actionCount = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[actionCount * 0x180 + (uint32_t)*(uint16_t *)(param1 + 0x1c)])(param1);
  return;

}
