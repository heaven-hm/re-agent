/*
 * Project I.G.I. (2000) - decompiled function 00485770
 *
 * Name      : StatusMessage_Activate
 * Module    : menu
 * Signature : void StatusMessage_Activate(StatusMessage * statusMessage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessage_Activate(StatusMessage * statusMessage)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(statusMessage));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(matrix + 0x1d5) == '\0') {
    *(uint8_t *)(matrix + 0x1d5) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(matrix));
    Game_DataSymbolLoad(stackBytes_80,string_s_isSendt_00540afc,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(matrix + 0x1d4));
    Game_DataSymbolLoad(stackBytes_80,string_s_nTickSendt_00540aec,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(matrix + 0x1c8));
    Game_DataSymbolLoad(stackBytes_80,string_s_isFinishedDisplay_00540ad4,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(matrix + 0x1d6));
    Game_DataSymbolLoad(stackBytes_80,string_s_nFinishedDisplay_00540ac0,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(matrix + 0x1cc));
    Game_DataSymbolLoad(stackBytes_80,string_s_nTicksSinceFinishedDisplay_00540aa0,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(matrix + 0x1d0));
  }
  return;

}
