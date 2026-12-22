/*
 * Project I.G.I. (2000) - decompiled function 004449C0
 *
 * Name      : Cabinet_AddSymbols
 * Module    : world
 * Signature : void Cabinet_AddSymbols(Cabinet * cabinet)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Cabinet_AddSymbols(Cabinet * cabinet)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cabinet));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(count + 0x129) == '\0') {
    *(uint8_t *)(count + 0x129) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(count));
    Game_DataSymbolLoad(stackBytes_80,string_s_isInUse_0053c4f4,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(count + 0x11f));
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastInUse_0053c4e4,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(count + 0x120));
    Game_DataSymbolLoad(stackBytes_80,string_s_isSearched_0053c6dc,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(count + 0x128));
  }
  return;

}
