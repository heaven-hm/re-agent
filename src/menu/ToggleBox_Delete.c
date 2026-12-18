/*
 * Project I.G.I. (2000) - decompiled function 0041DEB0
 *
 * Name      : ToggleBox_Delete
 * Module    : menu
 * Signature : void ToggleBox_Delete(ToggleBox * toggleBox)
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

void ToggleBox_Delete(ToggleBox * toggleBox)
{
  int32_t textBox = (int32_t)igi_guest_addr((const void *)(toggleBox));
  int32_t deactivateEvent;

  if (*(int32_t *)(textBox + 0x9c) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(textBox + 0x9c)));
  }
  if (*(int32_t *)(textBox + 0xa0) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(textBox + 0xa0)));
  }
  Task_Delete((Task *)(uintptr_t)(*(uint32_t *)(textBox + 0x94)));
  Task_Delete((Task *)(uintptr_t)(*(uint32_t *)(textBox + 0x98)));
  VarString_Free((VarString *)(uintptr_t)(textBox + 0xac));
  VarString_Free((VarString *)(uintptr_t)(textBox + 0xfc));
  deactivateEvent = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(textBox + 0x1c)])(textBox);
  return;

}
