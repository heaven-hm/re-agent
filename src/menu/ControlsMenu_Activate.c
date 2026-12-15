/*
 * Project I.G.I. (2000) - decompiled function 00423CB0
 *
 * Name      : ControlsMenu_Activate
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Activate(int32_t arg1)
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

uint32_t ControlsMenu_Activate(int32_t arg1)
{
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x358) == '\0') {
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_nOffset_0053b900,stackArr_c0);
    Script_RegisterInt2(stackArr_80,arg1 + 0x354);
    Game_DataSymbolLoad(stackArr_80,string_s_isReset_0053b8f4,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x35a);
    *(uint8_t *)(arg1 + 0x358) = 1;
  }
  return;
}
