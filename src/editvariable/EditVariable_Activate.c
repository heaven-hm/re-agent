/*
 * Project I.G.I. (2000) - decompiled function 00488AD0
 *
 * Name      : EditVariable_Activate
 * Module    : editvariable
 * Signature : void EditVariable_Activate(EditVariable * editVariable)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editvariable.h"

void EditVariable_Activate(EditVariable * editVariable)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(editVariable));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(vector + 0xdc) == '\0') {
    *(uint8_t *)(vector + 0xdc) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(vector));
    Game_DataSymbolLoad(stackBytes_80,string_s_nValue_0053b6d8,stackBytes_c0);
    Script_RegisterInt2((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(vector + 0xd8));
  }
  return;

}
