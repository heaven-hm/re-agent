/*
 * Project I.G.I. (2000) - decompiled function 00447A90
 *
 * Name      : Door_AddSymbols
 * Module    : world
 * Signature : void Door_AddSymbols(Door * door)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_AddSymbols(Door * door)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(door));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(data + 0x19e) == '\0') {
    *(uint8_t *)(data + 0x19e) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(data));
    Game_DataSymbolLoad(stackBytes_80,string_s_isLocked_0053c7d0,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(data + 0x198));
    Game_DataSymbolLoad(stackBytes_80,string_s_isOpen_0053c7c4,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(data + 0x199));
    Game_DataSymbolLoad(stackBytes_80,string_s_isClosed_0053c7b8,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(data + 0x19a));
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastClosed_0053c7a8,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(data + 0x19c));
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastOpen_0053c798,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(data + 0x19b));
    Game_DataSymbolLoad(stackBytes_80,string_s_isPicked_0053c78c,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(data + 0x19d));
    Game_DataSymbolLoad(stackBytes_80,string_s_nDoorOpenTicks_0053c778,stackBytes_c0);
    Script_RegisterInt2((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(data + 0x298));
  }
  return;

}
