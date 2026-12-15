/*
 * Project I.G.I. (2000) - decompiled function 00421A70
 *
 * Name      : MenuScreen_Process
 * Module    : menu
 * Signature : uint32_t MenuScreen_Process(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuScreen_Process(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t stackI_8;

  if (*(int32_t *)(arg1 + 0x44) != 0) {
    uVal1 = MenuManager_FindPic(*(int32_t *)(arg1 + 0x44),arg1 + 0x54);
    *(uint32_t *)(arg1 + 0x94) = uVal1;
    iVal2 = AppContext_IsUSA();
    if (iVal2 == 0) {
      uVal1 = MenuManager_FindPic(*(uint32_t *)(arg1 + 0x44),string_logo_pic_0053b81c);
      *(uint32_t *)(arg1 + 0x98) = uVal1;
      globalData_0057bc0c = 0;
    }
    else {
      uVal1 = MenuManager_FindPic(*(uint32_t *)(arg1 + 0x44),string_logo_us_pic_0053b810);
      *(uint32_t *)(arg1 + 0x98) = uVal1;
      globalData_0057bc0c = 0xc;
    }
    if (*(int32_t *)(arg1 + 0x98) != 0) {
      iVal2 = Text_Width(*(int32_t *)(arg1 + 0x98));
      stackI_8 = (int32_t)(int64_t)ROUND(320.0 - (float)iVal2 * 0.5);
      *(float *)(*(int32_t *)(arg1 + 0x98) + 4) = (float)(globalData_0057bc0c + stackI_8);
      iVal2 = Display_GetMode();
      *(float *)(*(int32_t *)(arg1 + 0x98) + 8) = (float)((*(int32_t *)(iVal2 + 8) >> 1) + -0xdc);
      *(uint32_t *)(*(int32_t *)(arg1 + 0x98) + 0x20) = 0;
    }
    if (*(int32_t *)(arg1 + 0x94) != 0) {
      *(uint32_t *)(*(int32_t *)(arg1 + 0x94) + 0x20) = 0;
      iVal2 = Display_GetMode();
      *(float *)(*(int32_t *)(arg1 + 0x94) + 4) = (float)((*(int32_t *)(iVal2 + 4) >> 1) + -0x140);
      iVal2 = Display_GetMode();
      *(float *)(*(int32_t *)(arg1 + 0x94) + 8) = (float)((*(int32_t *)(iVal2 + 8) >> 1) + -0xf0);
      uVal1 = Text_Width(*(uint32_t *)(arg1 + 0x94));
      *(uint32_t *)(arg1 + 0x28) = uVal1;
      uVal1 = Text_Height(*(uint32_t *)(arg1 + 0x94));
      *(uint32_t *)(arg1 + 0x2c) = uVal1;
    }
  }
  VarString_Bind(arg1 + 0xac,arg1);
  VarString_Bind(arg1 + 0xfc,arg1);
  VarString_Bind(arg1 + 0x14c,arg1);
  uVal3 = Param_GetChangedEvent();
  uVal4 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
  return;
}
