/*
 * Project I.G.I. (2000) - decompiled function 0041C5A0
 *
 * Name      : ScrollListBox_Activate
 * Module    : menu
 * Signature : void ScrollListBox_Activate(ScrollListBox * scrollListBox)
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

void ScrollListBox_Activate(ScrollListBox * scrollListBox)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(scrollListBox));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(listBox + 0x12a8) == '\0') {
    *(uint8_t *)(listBox + 0x12a8) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(listBox));
    Game_DataSymbolLoad(stackBytes_80,string_s_nActiveID_0053b5e4,stackBytes_c0);
    Script_RegisterInt2((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(listBox + 0x12a0));
  }
  return;

}
