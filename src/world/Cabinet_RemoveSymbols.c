/*
 * Project I.G.I. (2000) - decompiled function 00444A70
 *
 * Name      : Cabinet_RemoveSymbols
 * Module    : world
 * Signature : uint32_t Cabinet_RemoveSymbols(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Cabinet_RemoveSymbols(int32_t arg1)
{
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x129) != '\0') {
    Task_GetName(stackArr_c0,arg1);
    *(uint8_t *)(arg1 + 0x129) = 0;
    Game_DataSymbolLoad(stackArr_80,string_s_isInUse_0053c4f4,stackArr_c0);
    Script_RemoveSymbol(stackArr_80);
    Game_DataSymbolLoad(stackArr_80,string_s_isLastInUse_0053c4e4,stackArr_c0);
    Script_RemoveSymbol(stackArr_80);
    Game_DataSymbolLoad(stackArr_80,string_s_isSearched_0053c6dc,stackArr_c0);
    Script_RemoveSymbol(stackArr_80);
  }
  return;
}
