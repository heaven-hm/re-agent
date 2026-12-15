/*
 * Project I.G.I. (2000) - decompiled function 004233D0
 *
 * Name      : ControlsMenu_Update
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Update(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ControlsMenu_Update(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t * ptrVal8;
  uint32_t stackU_4;

  iVal1 = Config_GetActionCount();
  if (0 < iVal1) {
    ptrVal8 = (int32_t *)(arg1 + 0x154);
    iVal6 = iVal1;
    do {
      if (ptrVal8[-0x40] != 0) {
        Text_Free(ptrVal8[-0x40]);
        ptrVal8[-0x40] = 0;
      }
      if (*ptrVal8 != 0) {
        Text_Free(*ptrVal8);
        *ptrVal8 = 0;
      }
      ptrVal8 = ptrVal8 + 1;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
  }
  if (*(int32_t *)(arg1 + 0x44) == 0) {
    iVal6 = arg1;
  }
  else {
    iVal6 = MenuManager_FindFont(*(int32_t *)(arg1 + 0x44),string_font1_fnt_0053b574);
  }
  if ((iVal6 != 0) && (iVal7 = 0, 0 < iVal1)) {
    ptrVal8 = (int32_t *)(arg1 + 0x154);
    do {
      Config_GetAction(iVal7,0,&stackU_4);
      uVal2 = MenuManager_GetString(*(uint32_t *)(arg1 + 0x44),stackU_4);
      iVal3 = Text_New(iVal6,0,0,uVal2);
      ptrVal8[-0x40] = iVal3;
      *(uint32_t *)(iVal3 + 0x20) = 0;
      iVal3 = Text_New(iVal6,0,0,&globalData_00567c74);
      *ptrVal8 = iVal3;
      *(uint32_t *)(iVal3 + 0x20) = 0;
      iVal7 = iVal7 + 1;
      ptrVal8 = ptrVal8 + 1;
    } while (iVal7 < iVal1);
  }
  uVal4 = Param_GetChangedEvent();
  uVal5 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uVal5 & 0xffff)])(arg1,arg2);
  return;
}
