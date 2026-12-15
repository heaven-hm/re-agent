/*
 * Project I.G.I. (2000) - decompiled function 00444A70
 *
 * Name      : Cabinet_RemoveSymbols
 * Module    : world
 * Signature : uint32_t Cabinet_RemoveSymbols(int32_t count)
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

uint32_t Cabinet_RemoveSymbols(int32_t count)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(count + 0x129) != '\0') {
    Task_GetName(stackBytes_c0,count);
    *(uint8_t *)(count + 0x129) = 0;
    Game_DataSymbolLoad(stackBytes_80,string_s_isInUse_0053c4f4,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastInUse_0053c4e4,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isSearched_0053c6dc,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
  }
  return 0;
}
