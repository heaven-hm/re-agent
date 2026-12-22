/*
 * Project I.G.I. (2000) - decompiled function 00421A10
 *
 * Name      : MenuScreen_Delete
 * Module    : menu
 * Signature : void MenuScreen_Delete(MenuScreen * menuScreen)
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

void MenuScreen_Delete(MenuScreen * menuScreen)
{
  int32_t milliseconds = (int32_t)igi_guest_addr((const void *)(menuScreen));
  int32_t deactivateEvent;

  VarString_Free((VarString *)(uintptr_t)(milliseconds + 0xac));
  VarString_Free((VarString *)(uintptr_t)(milliseconds + 0xfc));
  VarString_Free((VarString *)(uintptr_t)(milliseconds + 0x14c));
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(milliseconds));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(milliseconds + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(milliseconds + 0x1c)])(milliseconds);
    }
  }
  return;

}
