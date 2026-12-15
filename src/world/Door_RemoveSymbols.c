/*
 * Project I.G.I. (2000) - decompiled function 00447BE0
 *
 * Name      : Door_RemoveSymbols
 * Module    : world
 * Signature : uint32_t Door_RemoveSymbols(int32_t data)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_RemoveSymbols(int32_t data)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(data + 0x19e) != '\0') {
    Task_GetName(stackBytes_c0,data);
    *(uint8_t *)(data + 0x19e) = 0;
    Game_DataSymbolLoad(stackBytes_80,string_s_isLocked_0053c7d0,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isOpen_0053c7c4,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isClosed_0053c7b8,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastClosed_0053c7a8,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastOpen_0053c798,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isPicked_0053c78c,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_nDoorOpenTicks_0053c778,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    *(uint8_t *)(data + 0x19e) = 0;
  }
  return 0;
}
