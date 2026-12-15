/*
 * Project I.G.I. (2000) - decompiled function 004449C0
 *
 * Name      : Cabinet_AddSymbols
 * Module    : world
 * Signature : void Cabinet_AddSymbols(int32_t parameter1)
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

void Cabinet_AddSymbols(int32_t parameter1)
{
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  if (*(char *)(parameter1 + 0x129) == '\0') {
    *(uint8_t *)(parameter1 + 0x129) = 1;
    Task_GetName(stackArray_c0,parameter1);
    Game_DataSymbolLoad(stackArray_80,string_s_isInUse_0053c4f4,stackArray_c0);
    SymbolRegister_Bool8(stackArray_80,parameter1 + 0x11f);
    Game_DataSymbolLoad(stackArray_80,string_s_isLastInUse_0053c4e4,stackArray_c0);
    SymbolRegister_Bool8(stackArray_80,parameter1 + 0x120);
    Game_DataSymbolLoad(stackArray_80,string_s_isSearched_0053c6dc,stackArray_c0);
    SymbolRegister_Bool8(stackArray_80,parameter1 + 0x128);
  }
  return;
}
