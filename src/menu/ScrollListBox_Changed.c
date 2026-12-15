/*
 * Project I.G.I. (2000) - decompiled function 0041BCA0
 *
 * Name      : ScrollListBox_Changed
 * Module    : menu
 * Signature : uint32_t ScrollListBox_Changed(int32_t listBox, uint32_t arg)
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

uint32_t ScrollListBox_Changed(int32_t listBox, uint32_t arg)
{
  int32_t font;
  uint32_t changedEvent;
  uint32_t type;

  font = MenuManager_FindFont(*(uint32_t *)(listBox + 0x44),listBox + 0x125c);
  if (*(int32_t *)(listBox + 0x12ac) != 0) {
    Text_Free(*(int32_t *)(listBox + 0x12ac));
    *(uint32_t *)(listBox + 0x12ac) = 0;
  }
  if (font != 0) {
    font = Text_New(font,0,0,string_ABCDEFGHIJKLMNOPQRSTUVWXYZ012345_0053b5b0);
    *(int32_t *)(listBox + 0x12ac) = font;
    *(uint32_t *)(font + 0x20) = 0;
    font = Text_GetHeight(*(uint32_t *)(listBox + 0x12ac));
    *(int32_t *)(listBox + 0x13f0) = font + 1;
  }
  *(uint8_t *)(listBox + 0x12a9) = 0;
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x28) = *(uint32_t *)(listBox + 0x28);
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x2c) = *(uint32_t *)(listBox + 0x2c);
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x20) = *(uint32_t *)(listBox + 0x20);
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x24) = *(uint32_t *)(listBox + 0x24);
  VarString_Bind(listBox + 0x12b0,listBox);
  VarString_Bind(listBox + 0x1300,listBox);
  VarString_Bind(listBox + 0x1350,listBox);
  VarString_Bind(listBox + 0x13a0,listBox);
  font = *(int32_t *)(listBox + 0x13f4);
  changedEvent = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(font + 0x1c)])
            (font,arg);
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(listBox,arg);
  return 0;
}
