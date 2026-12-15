/*
 * Project I.G.I. (2000) - decompiled function 00485870
 *
 * Name      : StatusMessage_Deactivate
 * Module    : menu
 * Signature : uint32_t StatusMessage_Deactivate(int32_t matrix)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessage_Deactivate(int32_t matrix)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(matrix + 0x1d5) != '\0') {
    Task_GetName(stackBytes_c0,matrix);
    Game_DataSymbolLoad(stackBytes_80,string_s_isSendt_00540afc,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_nTickSendt_00540aec,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isFinishedDisplay_00540ad4,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_nFinishedDisplay_00540ac0,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_nTicksSinceFinishedDisplay_00540aa0,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    *(uint8_t *)(matrix + 0x1d5) = 0;
  }
  return 0;
}
