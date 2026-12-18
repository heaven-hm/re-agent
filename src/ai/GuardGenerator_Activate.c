/*
 * Project I.G.I. (2000) - decompiled function 00488430
 *
 * Name      : GuardGenerator_Activate
 * Module    : ai
 * Signature : void GuardGenerator_Activate(GuardGenerator * guardGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardGenerator_Activate(GuardGenerator * guardGenerator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(guardGenerator));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(group + 0x71) == '\0') {
    *(uint8_t *)(group + 0x71) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(group));
    Game_DataSymbolLoad(stackBytes_80,string_s_isOn_0053b68c,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(group + 0x70));
    Game_DataSymbolLoad(stackBytes_80,string_s_isSpawned_005410b4,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(group + 0x72));
    Game_DataSymbolLoad(stackBytes_80,string_s_nSpawns_005410a8,stackBytes_c0);
    Script_RegisterInt2((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(group + 0x74));
  }
  return;

}
