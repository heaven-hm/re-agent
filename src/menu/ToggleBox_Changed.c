/*
 * Project I.G.I. (2000) - decompiled function 0041DF30
 *
 * Name      : ToggleBox_Changed
 * Module    : menu
 * Signature : void ToggleBox_Changed(int32_t parameter1,uint32_t parameter2)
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

void ToggleBox_Changed(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;

  integerValue1 = MenuManager_FindFont(*(uint32_t *)(parameter1 + 0x44),string_font4_fnt_0053b550);
  unsignedValue3 = *(uint32_t *)(parameter1 + 0x44);
  if (*(int32_t *)(parameter1 + 0x9c) != 0) {
    Text_Free(*(int32_t *)(parameter1 + 0x9c));
  }
  if (*(int32_t *)(parameter1 + 0xa0) != 0) {
    Text_Free(*(int32_t *)(parameter1 + 0xa0));
  }
  if (integerValue1 != 0) {
    unsignedValue2 = MenuManager_GetString(unsignedValue3,&globalPointer_globalData_0053b688);
    unsignedValue2 = Text_New(integerValue1,0,0,unsignedValue2);
    *(uint32_t *)(parameter1 + 0x9c) = unsignedValue2;
    unsignedValue3 = MenuManager_GetString(unsignedValue3,&globalData_0053b684);
    unsignedValue3 = Text_New(integerValue1,0,0,unsignedValue3);
    *(uint32_t *)(parameter1 + 0xa0) = unsignedValue3;
    *(uint32_t *)(*(int32_t *)(parameter1 + 0x9c) + 0x20) = 0;
    *(uint32_t *)(*(int32_t *)(parameter1 + 0xa0) + 0x20) = 0;
  }
  VarString_Bind(parameter1 + 0xac,parameter1);
  VarString_Bind(parameter1 + 0xfc,parameter1);
  unsignedValue4 = Param_GetChangedEvent();
  unsignedValue5 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (unsignedValue5 & 0xffff)])(parameter1,parameter2);
  return;
}
