/*
 * Project I.G.I. (2000) - decompiled function 0041E600
 *
 * Name      : ToggleBox_Deactivate
 * Module    : menu
 * Signature : uint32_t ToggleBox_Deactivate(int32_t textBox)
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

uint32_t ToggleBox_Deactivate(int32_t textBox)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(textBox + 0xa8) != '\0') {
    Task_GetName(stackBytes_c0,textBox);
    Game_DataSymbolLoad(stackBytes_80,string_s_isOn_0053b68c,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    *(uint8_t *)(textBox + 0xa8) = 0;
  }
  return 0;
}
