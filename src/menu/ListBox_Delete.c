/*
 * Project I.G.I. (2000) - decompiled function 0041E9D0
 *
 * Name      : ListBox_Delete
 * Module    : menu
 * Signature : void ListBox_Delete(ListBox * listBox2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ListBox_Delete(ListBox * listBox2)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(listBox2));
  int32_t deactivateEvent;

  if (*(int32_t *)(listBox + 0xbf4) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(listBox + 0xbf4)));
    *(uint32_t *)(listBox + 0xbf4) = 0;
  }
  ListBox_Clear((ListBox *)(uintptr_t)(listBox));
  MenuManager_Free((void *)(uintptr_t)(*(uint32_t *)(listBox + 0xd4)));
  MenuManager_Free((void *)(uintptr_t)(*(uint32_t *)(listBox + 0xd8)));
  VarString_Free((VarString *)(uintptr_t)(listBox + 0xbf8));
  VarString_Free((VarString *)(uintptr_t)(listBox + 0xc48));
  VarString_Free((VarString *)(uintptr_t)(listBox + 0xc98));
  VarString_Free((VarString *)(uintptr_t)(listBox + 0xce8));
  deactivateEvent = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(listBox + 0x1c)])(listBox);
  return;

}
