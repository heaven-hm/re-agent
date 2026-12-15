/*
 * Project I.G.I. (2000) - decompiled function 0041DF30
 *
 * Name      : ToggleBox_Changed
 * Module    : menu
 * Signature : uint32_t ToggleBox_Changed(int32_t textBox, uint32_t arg)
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

uint32_t ToggleBox_Changed(int32_t textBox, uint32_t arg)
{
  int32_t font;
  uint32_t string;
  uint32_t string2;
  uint32_t changedEvent;
  uint32_t type;

  font = MenuManager_FindFont(*(uint32_t *)(textBox + 0x44),string_font4_fnt_0053b550);
  string2 = *(uint32_t *)(textBox + 0x44);
  if (*(int32_t *)(textBox + 0x9c) != 0) {
    Text_Free(*(int32_t *)(textBox + 0x9c));
  }
  if (*(int32_t *)(textBox + 0xa0) != 0) {
    Text_Free(*(int32_t *)(textBox + 0xa0));
  }
  if (font != 0) {
    string = MenuManager_GetString(string2,&globalPointer_globalData_0053b688);
    string = Text_New(font,0,0,string);
    *(uint32_t *)(textBox + 0x9c) = string;
    string2 = MenuManager_GetString(string2,&globalData_0053b684);
    string2 = Text_New(font,0,0,string2);
    *(uint32_t *)(textBox + 0xa0) = string2;
    *(uint32_t *)(*(int32_t *)(textBox + 0x9c) + 0x20) = 0;
    *(uint32_t *)(*(int32_t *)(textBox + 0xa0) + 0x20) = 0;
  }
  VarString_Bind(textBox + 0xac,textBox);
  VarString_Bind(textBox + 0xfc,textBox);
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(textBox,arg);
  return 0;
}
