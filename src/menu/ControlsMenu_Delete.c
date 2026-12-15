/*
 * Project I.G.I. (2000) - decompiled function 00423350
 *
 * Name      : ControlsMenu_Delete
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Delete(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ControlsMenu_Delete(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;

  iVal1 = Config_GetActionCount();
  if (0 < iVal1) {
    ptrVal2 = (int32_t *)(arg1 + 0x154);
    do {
      if (ptrVal2[-0x40] != 0) {
        Text_Free(ptrVal2[-0x40]);
        ptrVal2[-0x40] = 0;
      }
      if (*ptrVal2 != 0) {
        Text_Free(*ptrVal2);
        *ptrVal2 = 0;
      }
      ptrVal2 = ptrVal2 + 1;
      iVal1 = iVal1 + -1;
    } while (iVal1 != 0);
  }
  iVal1 = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[iVal1 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
  return;
}
