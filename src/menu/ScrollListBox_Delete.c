/*
 * Project I.G.I. (2000) - decompiled function 0041BC00
 *
 * Name      : ScrollListBox_Delete
 * Module    : menu
 * Signature : void ScrollListBox_Delete(ScrollListBox * scrollListBox)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_Delete(ScrollListBox * scrollListBox)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(scrollListBox));
  int32_t deactivateEvent;

  MenuManager_Free((void *)(uintptr_t)(*(uint32_t *)(listBox + 0x13f4)));
  MenuManager_Free((void *)(uintptr_t)(*(uint32_t *)(listBox + 0x13f8)));
  if (*(int32_t *)(listBox + 0x12ac) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(listBox + 0x12ac)));
    *(uint32_t *)(listBox + 0x12ac) = 0;
  }
  ScrollListBox_Clear((ScrollListBox *)(uintptr_t)(listBox));
  VarString_Free((VarString *)(uintptr_t)(listBox + 0x12b0));
  VarString_Free((VarString *)(uintptr_t)(listBox + 0x1300));
  VarString_Free((VarString *)(uintptr_t)(listBox + 0x1350));
  VarString_Free((VarString *)(uintptr_t)(listBox + 0x13a0));
  deactivateEvent = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(listBox + 0x1c)])(listBox);
  return;

}
