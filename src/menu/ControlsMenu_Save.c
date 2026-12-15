/*
 * Project I.G.I. (2000) - decompiled function 00423EB0
 *
 * Name      : ControlsMenu_Save
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Save(int32_t arg1)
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

uint32_t ControlsMenu_Save(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  int32_t iVal8;

  iVal2 = Profile_GetKeys();
  iVal3 = Config_GetActionCount();
  iVal8 = 0;
  if (0 < iVal3) {
    uPtr6 = (uint32_t *)(arg1 + 0x254);
    do {
      uVal4 = ControlsMenu_GetKeyValue(*uPtr6);
      iVal5 = ControlsMenu_FindBinding(iVal8);
      iVal5 = iVal2 + iVal5 * 0xc;
      iVal8 = iVal8 + 1;
      uPtr6 = uPtr6 + 1;
      *(uint32_t *)(iVal5 + 4) = (int32_t)uVal4 >> 0x1e & 3;
      *(uint32_t *)(iVal5 + 8) = uVal4 & 0x3fffffff;
    } while (iVal8 < iVal3);
  }
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal2 = MenuWindow_GetSaveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}
