/*
 * Project I.G.I. (2000) - decompiled function 0041DF30
 *
 * Name      : ToggleBox_Changed
 * Module    : menu
 * Signature : void ToggleBox_Changed(ToggleBox * toggleBox, void * dataPtr)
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

void ToggleBox_Changed(ToggleBox * toggleBox, void * dataPtr)
{
  int32_t textBox = (int32_t)igi_guest_addr((const void *)(toggleBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t font;
  uint32_t string;
  uint32_t string2;
  uint32_t changedEvent;
  uint32_t type;

  font = MenuManager_FindFont((MenuManager *)(uintptr_t)(*(uint32_t *)(textBox + 0x44)), (const char *)(uintptr_t)(string_font4_fnt_0053b550));
  string2 = *(uint32_t *)(textBox + 0x44);
  if (*(int32_t *)(textBox + 0x9c) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(textBox + 0x9c)));
  }
  if (*(int32_t *)(textBox + 0xa0) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(textBox + 0xa0)));
  }
  if (font != 0) {
    string = MenuManager_GetString((MenuManager *)(uintptr_t)(string2), (const char *)(uintptr_t)(&globalPointer_globalData_0053b688));
    string = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(string));
    *(uint32_t *)(textBox + 0x9c) = string;
    string2 = MenuManager_GetString((MenuManager *)(uintptr_t)(string2), (const char *)(uintptr_t)(&globalData_0053b684));
    string2 = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(string2));
    *(uint32_t *)(textBox + 0xa0) = string2;
    *(uint32_t *)(*(int32_t *)(textBox + 0x9c) + 0x20) = 0;
    *(uint32_t *)(*(int32_t *)(textBox + 0xa0) + 0x20) = 0;
  }
  VarString_Bind((VarString *)(uintptr_t)(textBox + 0xac), (Task *)(uintptr_t)(textBox));
  VarString_Bind((VarString *)(uintptr_t)(textBox + 0xfc), (Task *)(uintptr_t)(textBox));
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(textBox,arg);
  return;

}
