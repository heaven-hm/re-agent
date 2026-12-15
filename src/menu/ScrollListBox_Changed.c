/*
 * Project I.G.I. (2000) - decompiled function 0041BCA0
 *
 * Name      : ScrollListBox_Changed
 * Module    : menu
 * Signature : uint32_t ScrollListBox_Changed(int32_t arg1, uint32_t arg2)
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

uint32_t ScrollListBox_Changed(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;

  iVal1 = MenuManager_FindFont(*(uint32_t *)(arg1 + 0x44),arg1 + 0x125c);
  if (*(int32_t *)(arg1 + 0x12ac) != 0) {
    Text_Free(*(int32_t *)(arg1 + 0x12ac));
    *(uint32_t *)(arg1 + 0x12ac) = 0;
  }
  if (iVal1 != 0) {
    iVal1 = Text_New(iVal1,0,0,string_ABCDEFGHIJKLMNOPQRSTUVWXYZ012345_0053b5b0);
    *(int32_t *)(arg1 + 0x12ac) = iVal1;
    *(uint32_t *)(iVal1 + 0x20) = 0;
    iVal1 = Text_GetHeight(*(uint32_t *)(arg1 + 0x12ac));
    *(int32_t *)(arg1 + 0x13f0) = iVal1 + 1;
  }
  *(uint8_t *)(arg1 + 0x12a9) = 0;
  *(uint32_t *)(*(int32_t *)(arg1 + 0x13f8) + 0x28) = *(uint32_t *)(arg1 + 0x28);
  *(uint32_t *)(*(int32_t *)(arg1 + 0x13f8) + 0x2c) = *(uint32_t *)(arg1 + 0x2c);
  *(uint32_t *)(*(int32_t *)(arg1 + 0x13f8) + 0x20) = *(uint32_t *)(arg1 + 0x20);
  *(uint32_t *)(*(int32_t *)(arg1 + 0x13f8) + 0x24) = *(uint32_t *)(arg1 + 0x24);
  VarString_Bind(arg1 + 0x12b0,arg1);
  VarString_Bind(arg1 + 0x1300,arg1);
  VarString_Bind(arg1 + 0x1350,arg1);
  VarString_Bind(arg1 + 0x13a0,arg1);
  iVal1 = *(int32_t *)(arg1 + 0x13f4);
  uVal2 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
            (iVal1,arg2);
  uVal2 = Param_GetChangedEvent();
  uVal3 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uVal3 & 0xffff)])(arg1,arg2);
  return;
}
