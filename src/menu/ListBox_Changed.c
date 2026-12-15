/*
 * Project I.G.I. (2000) - decompiled function 0041EA70
 *
 * Name      : ListBox_Changed
 * Module    : menu
 * Signature : uint32_t ListBox_Changed(int32_t listBox, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ListBox_Changed(int32_t listBox, uint32_t arg)
{
  char charValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t font;
  int32_t intValue5;
  uint32_t changedEvent;
  uint32_t type;
  char * charPtr8;
  char * charPtr9;
  char acStack_40 [64];

  intValue2 = *(int32_t *)(listBox + 0xd8);
  intValue3 = *(int32_t *)(listBox + 0xd4);
  font = MenuManager_FindFont(*(uint32_t *)(listBox + 0x44),listBox + 0x94);
  if (*(int32_t *)(listBox + 0xbf4) != 0) {
    Text_Free(*(int32_t *)(listBox + 0xbf4));
    *(uint32_t *)(listBox + 0xbf4) = 0;
  }
  if (font != 0) {
    font = Text_New(font,0,0,&globalData_00567c74);
    *(int32_t *)(listBox + 0xbf4) = font;
    *(uint32_t *)(font + 0x20) = 0;
  }
  VarString_Bind(listBox + 0xbf8,listBox);
  VarString_Bind(listBox + 0xc48,listBox);
  VarString_Bind(listBox + 0xc98,listBox);
  VarString_Bind(listBox + 0xce8,listBox);
  if (*(int32_t *)(listBox + 0x44) != 0) {
    Game_DataSymbolLoad(acStack_40,string_s_1_spr_0053b6ac,listBox + 0x54);
    changedEvent = 0xffffffff;
    charPtr8 = acStack_40;
    do {
      charPtr9 = charPtr8;
      if (changedEvent == 0) break;
      changedEvent = changedEvent - 1;
      charPtr9 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr9;
    } while (charValue1 != '\0');
    changedEvent = ~changedEvent;
    charPtr8 = charPtr9 + -changedEvent;
    charPtr9 = (char *)(*(int32_t *)(listBox + 0xd4) + 0x54);
    for (type = changedEvent >> 2; type != 0; type = type - 1) {
      *(uint32_t *)charPtr9 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr9 = charPtr9 + 4;
    }
    for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
      *charPtr9 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr9 = charPtr9 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_2_spr_0053b6a0,listBox + 0x54);
    changedEvent = 0xffffffff;
    charPtr8 = acStack_40;
    do {
      charPtr9 = charPtr8;
      if (changedEvent == 0) break;
      changedEvent = changedEvent - 1;
      charPtr9 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr9;
    } while (charValue1 != '\0');
    changedEvent = ~changedEvent;
    charPtr8 = charPtr9 + -changedEvent;
    charPtr9 = (char *)(*(int32_t *)(listBox + 0xd8) + 0x54);
    for (type = changedEvent >> 2; type != 0; type = type - 1) {
      *(uint32_t *)charPtr9 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr9 = charPtr9 + 4;
    }
    for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
      *charPtr9 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr9 = charPtr9 + 1;
    }
  }
  *(uint32_t *)(*(int32_t *)(listBox + 0xd4) + 0x44) = *(uint32_t *)(listBox + 0x44);
  *(uint32_t *)(*(int32_t *)(listBox + 0xd8) + 0x44) = *(uint32_t *)(listBox + 0x44);
  font = *(int32_t *)(listBox + 0xd4);
  changedEvent = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(font + 0x1c)])
            (font,arg);
  font = *(int32_t *)(listBox + 0xd8);
  changedEvent = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(font + 0x1c)])
            (font,arg);
  font = *(int32_t *)(intValue2 + 0x2c);
  intValue5 = *(int32_t *)(intValue3 + 0x2c);
  if (intValue5 <= font) {
    intValue5 = font;
  }
  *(int32_t *)(listBox + 0x28) =
       *(int32_t *)(listBox + 0xbec) + *(int32_t *)(intValue2 + 0x28) + 6 + *(int32_t *)(intValue3 + 0x28);
  *(int32_t *)(listBox + 0x2c) = intValue5 + 4;
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(listBox,arg);
  return 0;
}
