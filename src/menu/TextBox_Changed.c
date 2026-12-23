/*
 * Project I.G.I. (2000) - decompiled function 0041AD70
 *
 * Name      : TextBox_Changed
 * Module    : menu
 * Signature : void TextBox_Changed(TextBox * textBox2, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TextBox_Changed(TextBox * textBox2, void * dataPtr)
{
  int32_t textBox = (int32_t)igi_guest_addr((const void *)(textBox2));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t font;
  uint32_t changedEvent;
  uint32_t type;

  VarString_Bind((VarString *)(uintptr_t)(textBox + 0x21a4), (Task *)(uintptr_t)(textBox));
  VarString_Bind((VarString *)(uintptr_t)(textBox + 0x21f4), (Task *)(uintptr_t)(textBox));
  if (*(int32_t *)(textBox + 0x94) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(textBox + 0x94)));
    *(uint32_t *)(textBox + 0x94) = 0;
  }
  if (*(int32_t *)(textBox + 0x44) != 0) {
    font = MenuManager_FindFont((MenuManager *)(uintptr_t)(*(int32_t *)(textBox + 0x44)), (const char *)(uintptr_t)(textBox + 0x54));
    *(int32_t *)(textBox + 0x98) = font;
    if (font != 0) {
      font = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(&globalData_00567c74));
      *(int32_t *)(textBox + 0x94) = font;
      *(uint32_t *)(font + 0x20) = 0;
    }
  }
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(textBox,arg);
  return;

}
