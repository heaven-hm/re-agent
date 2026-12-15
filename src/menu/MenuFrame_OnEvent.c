/*
 * Project I.G.I. (2000) - decompiled function 00422640
 *
 * Name      : MenuFrame_OnEvent
 * Module    : menu
 * Signature : uint32_t MenuFrame_OnEvent(int32_t arg1, uint32_t arg2)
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

uint32_t MenuFrame_OnEvent(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  uint8_t stackArr_40 [64];

  if (*(int32_t *)(arg1 + 0x44) != 0) {
    iVal1 = 0;
    uPtr5 = (uint32_t *)(arg1 + 0x94);
    do {
      iVal1 = iVal1 + 1;
      Game_DataSymbolLoad(stackArr_40,string_s_d_spr_0053b848,arg1 + 0x54,iVal1);
      uVal2 = MenuManager_FindSprite(*(uint32_t *)(arg1 + 0x44),stackArr_40);
      *uPtr5 = uVal2;
      uPtr5 = uPtr5 + 1;
    } while (iVal1 < 8);
  }
  uVal3 = Param_GetChangedEvent();
  uVal4 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
  return;
}
