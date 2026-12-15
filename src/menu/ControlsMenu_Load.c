/*
 * Project I.G.I. (2000) - decompiled function 00423DB0
 *
 * Name      : ControlsMenu_Load
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Load(int32_t arg1)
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

uint32_t ControlsMenu_Load(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t * uPtr9;
  int32_t iVal10;
  uint32_t * uPtr11;

  iVal2 = Profile_GetKeys();
  iVal3 = Config_GetActionCount();
  iVal8 = arg1;
  iVal10 = 0;
  if (0 < iVal3) {
    uPtr9 = (uint32_t *)(arg1 + 0x54);
    do {
      iVal4 = ControlsMenu_FindBinding(iVal10);
      uVal5 = ControlsMenu_FindKey
                        (*(uint32_t *)(iVal2 + iVal4 * 0xc + 4),
                         *(uint32_t *)(iVal2 + 8 + iVal4 * 0xc));
      Config_GetAction(iVal10,0,&arg1);
      uVal6 = MenuManager_GetString(*(uint32_t *)(iVal8 + 0x44),arg1);
      Text_SetString(*uPtr9,uVal6);
      ControlsMenu_SetBinding(iVal8,iVal10,uVal5);
      iVal10 = iVal10 + 1;
      uPtr9 = uPtr9 + 1;
    } while (iVal10 < iVal3);
  }
  uPtr11 = *(uint32_t **)(iVal8 + 8);
  if ((*uPtr11 != 0) && (uPtr11 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr11;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal7 = 0;
      }
      else {
        uVal7 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal8 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal8 * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal8 * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])(uPtr11);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr11 != (uint32_t *)0x0);
  }
  return;
}
