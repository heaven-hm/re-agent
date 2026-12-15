/*
 * Project I.G.I. (2000) - decompiled function 0041DF30
 *
 * Name      : ToggleBox_Changed
 * Module    : menu
 * Signature : uint32_t ToggleBox_Changed(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ToggleBox_Changed(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;

  iVal1 = MenuManager_FindFont(*(uint32_t *)(arg1 + 0x44),string_font4_fnt_0053b550);
  uVal3 = *(uint32_t *)(arg1 + 0x44);
  if (*(int32_t *)(arg1 + 0x9c) != 0) {
    Text_Free(*(int32_t *)(arg1 + 0x9c));
  }
  if (*(int32_t *)(arg1 + 0xa0) != 0) {
    Text_Free(*(int32_t *)(arg1 + 0xa0));
  }
  if (iVal1 != 0) {
    uVal2 = MenuManager_GetString(uVal3,&globalPointer_globalData_0053b688);
    uVal2 = Text_New(iVal1,0,0,uVal2);
    *(uint32_t *)(arg1 + 0x9c) = uVal2;
    uVal3 = MenuManager_GetString(uVal3,&globalData_0053b684);
    uVal3 = Text_New(iVal1,0,0,uVal3);
    *(uint32_t *)(arg1 + 0xa0) = uVal3;
    *(uint32_t *)(*(int32_t *)(arg1 + 0x9c) + 0x20) = 0;
    *(uint32_t *)(*(int32_t *)(arg1 + 0xa0) + 0x20) = 0;
  }
  VarString_Bind(arg1 + 0xac,arg1);
  VarString_Bind(arg1 + 0xfc,arg1);
  uVal4 = Param_GetChangedEvent();
  uVal5 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uVal5 & 0xffff)])(arg1,arg2);
  return;
}
