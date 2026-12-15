/*
 * Project I.G.I. (2000) - decompiled function 0041AD70
 *
 * Name      : TextBox_Changed
 * Module    : menu
 * Signature : void TextBox_Changed(int32_t parameter1,uint32_t parameter2)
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

void TextBox_Changed(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  Script_Isexists(parameter1 + 0x21a4,parameter1);
  Script_Isexists(parameter1 + 0x21f4,parameter1);
  if (*(int32_t *)(parameter1 + 0x94) != 0) {
    Text_Free(*(int32_t *)(parameter1 + 0x94));
    *(uint32_t *)(parameter1 + 0x94) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    integerValue1 = MenuManager_FindFont(*(int32_t *)(parameter1 + 0x44),parameter1 + 0x54);
    *(int32_t *)(parameter1 + 0x98) = integerValue1;
    if (integerValue1 != 0) {
      integerValue1 = Text_New(integerValue1,0,0,&globalData_00567c74);
      *(int32_t *)(parameter1 + 0x94) = integerValue1;
      *(uint32_t *)(integerValue1 + 0x20) = 0;
    }
  }
  unsignedValue2 = Param_GetChangedEvent();
  unsignedValue3 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (unsignedValue3 & 0xffff)])(parameter1,parameter2);
  return;
}
