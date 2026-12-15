/*
 * Project I.G.I. (2000) - decompiled function 0041D3A0
 *
 * Name      : InputBox_Changed
 * Module    : menu
 * Signature : uint32_t InputBox_Changed(int32_t indexB, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t InputBox_Changed(int32_t indexB, uint32_t arg)
{
  uint32_t changedEvent;
  uint32_t type;
  int32_t font;
  uint32_t uintValue4;

  VarString_Bind(indexB + 0xa4,indexB);
  VarString_Bind(indexB + 0xf4,indexB);
  VarString_Bind(indexB + 0x144,indexB);
  if (*(int32_t *)(indexB + 0x19c) != 0) {
    Text_Free(*(int32_t *)(indexB + 0x19c));
    *(uint32_t *)(indexB + 0x19c) = 0;
  }
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(indexB,arg);
  font = MenuManager_FindFont(*(uint32_t *)(indexB + 0x44),string_font1_fnt_0053b574);
  *(int32_t *)(indexB + 0x198) = font;
  if (font != 0) {
    uintValue4 = Text_New(font,0,0,&globalData_00567c74);
    *(uint32_t *)(indexB + 0x19c) = uintValue4;
  }
  return 0;
}
