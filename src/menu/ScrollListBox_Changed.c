/*
 * Project I.G.I. (2000) - decompiled function 0041BCA0
 *
 * Name      : ScrollListBox_Changed
 * Module    : menu
 * Signature : void ScrollListBox_Changed(ScrollListBox * scrollListBox, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_Changed(ScrollListBox * scrollListBox, void * dataPtr)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(scrollListBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t font;
  uint32_t changedEvent;
  uint32_t type;

  font = MenuManager_FindFont((MenuManager *)(uintptr_t)(*(uint32_t *)(listBox + 0x44)), (const char *)(uintptr_t)(listBox + 0x125c));
  if (*(int32_t *)(listBox + 0x12ac) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(listBox + 0x12ac)));
    *(uint32_t *)(listBox + 0x12ac) = 0;
  }
  if (font != 0) {
    font = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(string_ABCDEFGHIJKLMNOPQRSTUVWXYZ012345_0053b5b0));
    *(int32_t *)(listBox + 0x12ac) = font;
    *(uint32_t *)(font + 0x20) = 0;
    font = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(listBox + 0x12ac)));
    *(int32_t *)(listBox + 0x13f0) = font + 1;
  }
  *(uint8_t *)(listBox + 0x12a9) = 0;
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x28) = *(uint32_t *)(listBox + 0x28);
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x2c) = *(uint32_t *)(listBox + 0x2c);
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x20) = *(uint32_t *)(listBox + 0x20);
  *(uint32_t *)(*(int32_t *)(listBox + 0x13f8) + 0x24) = *(uint32_t *)(listBox + 0x24);
  VarString_Bind((VarString *)(uintptr_t)(listBox + 0x12b0), (Task *)(uintptr_t)(listBox));
  VarString_Bind((VarString *)(uintptr_t)(listBox + 0x1300), (Task *)(uintptr_t)(listBox));
  VarString_Bind((VarString *)(uintptr_t)(listBox + 0x1350), (Task *)(uintptr_t)(listBox));
  VarString_Bind((VarString *)(uintptr_t)(listBox + 0x13a0), (Task *)(uintptr_t)(listBox));
  font = *(int32_t *)(listBox + 0x13f4);
  changedEvent = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(font + 0x1c)])
            (font,arg);
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(listBox,arg);
  return;

}
