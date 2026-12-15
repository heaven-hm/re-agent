/*
 * Project I.G.I. (2000) - decompiled function 0041D3A0
 *
 * Name      : InputBox_Changed
 * Module    : menu
 * Signature : void InputBox_Changed(int32_t parameter1,uint32_t parameter2)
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

void InputBox_Changed(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;

  Script_Isexists(parameter1 + 0xa4,parameter1);
  Script_Isexists(parameter1 + 0xf4,parameter1);
  Script_Isexists(parameter1 + 0x144,parameter1);
  if (*(int32_t *)(parameter1 + 0x19c) != 0) {
    Text_Free(*(int32_t *)(parameter1 + 0x19c));
    *(uint32_t *)(parameter1 + 0x19c) = 0;
  }
  unsignedValue1 = Param_GetChangedEvent();
  unsignedValue2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue1 & 0xff) * 0x180 + (unsignedValue2 & 0xffff)])(parameter1,parameter2);
  integerValue3 = MenuManager_FindFont(*(uint32_t *)(parameter1 + 0x44),string_font1_fnt_0053b574);
  *(int32_t *)(parameter1 + 0x198) = integerValue3;
  if (integerValue3 != 0) {
    unsignedValue4 = Text_New(integerValue3,0,0,&globalData_00567c74);
    *(uint32_t *)(parameter1 + 0x19c) = unsignedValue4;
  }
  return;
}
