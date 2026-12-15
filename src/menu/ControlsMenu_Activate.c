/*
 * Project I.G.I. (2000) - decompiled function 00423CB0
 *
 * Name      : ControlsMenu_Activate
 * Module    : menu
 * Signature : void ControlsMenu_Activate(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Activate(int32_t parameter1)
{
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  if (*(char *)(parameter1 + 0x358) == '\0') {
    Task_GetName(stackArray_c0,parameter1);
    Game_DataSymbolLoad(stackArray_80,string_s_nOffset_0053b900,stackArray_c0);
    SymbolRegister_Int32(stackArray_80,parameter1 + 0x354);
    Game_DataSymbolLoad(stackArray_80,string_s_isReset_0053b8f4,stackArray_c0);
    SymbolRegister_Bool8(stackArray_80,parameter1 + 0x35a);
    *(uint8_t *)(parameter1 + 0x358) = 1;
  }
  return;
}
