/*
 * Project I.G.I. (2000) - decompiled function 00447A90
 *
 * Name      : Door_AddSymbols
 * Module    : world
 * Signature : uint32_t Door_AddSymbols(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_AddSymbols(int32_t arg1)
{
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x19e) == '\0') {
    *(uint8_t *)(arg1 + 0x19e) = 1;
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_isLocked_0053c7d0,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x198);
    Game_DataSymbolLoad(stackArr_80,string_s_isOpen_0053c7c4,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x199);
    Game_DataSymbolLoad(stackArr_80,string_s_isClosed_0053c7b8,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x19a);
    Game_DataSymbolLoad(stackArr_80,string_s_isLastClosed_0053c7a8,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x19c);
    Game_DataSymbolLoad(stackArr_80,string_s_isLastOpen_0053c798,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x19b);
    Game_DataSymbolLoad(stackArr_80,string_s_isPicked_0053c78c,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x19d);
    Game_DataSymbolLoad(stackArr_80,string_s_nDoorOpenTicks_0053c778,stackArr_c0);
    Script_RegisterInt2(stackArr_80,arg1 + 0x298);
  }
  return;
}
