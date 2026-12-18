/*
 * Project I.G.I. (2000) - decompiled function 004254A0
 *
 * Name      : ConditionalSound_Deactivate
 * Module    : sound
 * Signature : void ConditionalSound_Deactivate(ConditionalSound * conditionalSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalSound_Deactivate(ConditionalSound * conditionalSound)
{
  int32_t section = (int32_t)igi_guest_addr((const void *)(conditionalSound));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(section + 0xb4) != '\0') {
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(section));
    *(uint8_t *)(section + 0xb4) = 0;
    Game_DataSymbolLoad(stackBytes_80,string_s_isRun_0053ba44,stackBytes_c0);
    Script_RemoveSymbol((const char *)(uintptr_t)(stackBytes_80));
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastRun_0053ba34,stackBytes_c0);
    Script_RemoveSymbol((const char *)(uintptr_t)(stackBytes_80));
    Game_DataSymbolLoad(stackBytes_80,string_s_isPlaying_0053ba24,stackBytes_c0);
    Script_RemoveSymbol((const char *)(uintptr_t)(stackBytes_80));
    Game_DataSymbolLoad(stackBytes_80,string_s_nPlayTick_0053ba14,stackBytes_c0);
    Script_RemoveSymbol((const char *)(uintptr_t)(stackBytes_80));
  }
  return;

}
