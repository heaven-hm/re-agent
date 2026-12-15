/*
 * Project I.G.I. (2000) - decompiled function 0041D3A0
 *
 * Name      : InputBox_Changed
 * Module    : menu
 * Signature : uint32_t InputBox_Changed(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t InputBox_Changed(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;

  VarString_Bind(arg1 + 0xa4,arg1);
  VarString_Bind(arg1 + 0xf4,arg1);
  VarString_Bind(arg1 + 0x144,arg1);
  if (*(int32_t *)(arg1 + 0x19c) != 0) {
    Text_Free(*(int32_t *)(arg1 + 0x19c));
    *(uint32_t *)(arg1 + 0x19c) = 0;
  }
  uVal1 = Param_GetChangedEvent();
  uVal2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal1 & 0xff) * 0x180 + (uVal2 & 0xffff)])(arg1,arg2);
  iVal3 = MenuManager_FindFont(*(uint32_t *)(arg1 + 0x44),string_font1_fnt_0053b574);
  *(int32_t *)(arg1 + 0x198) = iVal3;
  if (iVal3 != 0) {
    uVal4 = Text_New(iVal3,0,0,&globalData_00567c74);
    *(uint32_t *)(arg1 + 0x19c) = uVal4;
  }
  return;
}
