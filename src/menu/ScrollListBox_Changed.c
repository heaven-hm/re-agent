/*
 * Project I.G.I. (2000) - decompiled function 0041BCA0
 *
 * Name      : ScrollListBox_Changed
 * Module    : menu
 * Signature : void ScrollListBox_Changed(int32_t parameter1,uint32_t parameter2)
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

void ScrollListBox_Changed(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  integerValue1 = MenuManager_FindFont(*(uint32_t *)(parameter1 + 0x44),parameter1 + 0x125c);
  if (*(int32_t *)(parameter1 + 0x12ac) != 0) {
    Text_Free(*(int32_t *)(parameter1 + 0x12ac));
    *(uint32_t *)(parameter1 + 0x12ac) = 0;
  }
  if (integerValue1 != 0) {
    integerValue1 = Text_New(integerValue1,0,0,string_ABCDEFGHIJKLMNOPQRSTUVWXYZ012345_0053b5b0);
    *(int32_t *)(parameter1 + 0x12ac) = integerValue1;
    *(uint32_t *)(integerValue1 + 0x20) = 0;
    integerValue1 = Text_GetHeight(*(uint32_t *)(parameter1 + 0x12ac));
    *(int32_t *)(parameter1 + 0x13f0) = integerValue1 + 1;
  }
  *(uint8_t *)(parameter1 + 0x12a9) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x13f8) + 0x28) = *(uint32_t *)(parameter1 + 0x28);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x13f8) + 0x2c) = *(uint32_t *)(parameter1 + 0x2c);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x13f8) + 0x20) = *(uint32_t *)(parameter1 + 0x20);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x13f8) + 0x24) = *(uint32_t *)(parameter1 + 0x24);
  Script_Isexists(parameter1 + 0x12b0,parameter1);
  Script_Isexists(parameter1 + 0x1300,parameter1);
  Script_Isexists(parameter1 + 0x1350,parameter1);
  Script_Isexists(parameter1 + 0x13a0,parameter1);
  integerValue1 = *(int32_t *)(parameter1 + 0x13f4);
  unsignedValue2 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
            (integerValue1,parameter2);
  unsignedValue2 = Param_GetChangedEvent();
  unsignedValue3 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (unsignedValue3 & 0xffff)])(parameter1,parameter2);
  return;
}
